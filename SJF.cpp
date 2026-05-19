#include<bits/stdc++.h>
using namespace std;


class process
{

    public:

    int pid;
    int at;
    int bt;
    int st;
    int ct;
    int tat;
    int wt;
    int rt;


    void init(int pid,int at,int bt)
    {
        this->pid = pid;
        this->at = at;
        this->bt = bt;
    }
};


int main()
{

    int n = 0;
    cout << "Enter number of processes: ";
    cin >> n;
    int cat = 0;
    int curr = 0;
    process ps[n];
    int pid = 0;
    int at = 0;
    int bt = 0;



    for(int i = 0; i < n; i++)
    {
        cout<<endl<< "Enter process id for process " << i+1<< ": ";
        cin >> pid;
        cout<<endl<< "Enter arrival time for process:  " << i+1<<": ";
        cin >> at;
        cout<<endl<< "Enter burst time for process  " << i+1<<": ";
        cin >> bt;

        ps[i].init(pid,at,bt);
        
    }


    int atat = 0;
    int awt = 0;
    float throughput = n;
    cat = ps[0].at;
    curr = ps[0].at;

    int pidx = 0;
    for(int i = 0; i < n; i++)
    {
        pidx = i;
        for(int j = i; j < n; j++)
        {
            if(curr >= ps[j].at && ps[j].bt < ps[pidx].bt)
            {
                pidx = j;
            }
        }

        if(ps[pidx].at > curr)
        {
            curr = ps[pidx].at;
        }
        curr+= ps[pidx].bt;
        ps[pidx].ct = curr;
        ps[pidx].tat = ps[pidx].ct-ps[pidx].at;
        ps[pidx].wt = ps[pidx].tat-ps[pidx].bt;
        ps[pidx].rt = ps[pidx].wt;

    }

   

    throughput = 1.0 * throughput/(ps[n-1].ct-ps[0].at);
    awt = awt/n;
    atat = atat/n;


    cout<< endl<<"Pid "<<"AT " << "BT " << "CT "<< "TAT " << "WT " <<"RT ";   
    for(int i = 0; i < n; i++)
    {
        cout<<endl<<ps[i].pid<<"   "<<ps[i].at<<"  "<<ps[i].bt<<"  "<<ps[i].ct<<"  "
        <<ps[i].tat<<"   "<<ps[i].wt<<"  "<<ps[i].rt;
    }

    cout<<endl<<endl<<"ATAT = "<<atat;
    cout<<endl<<"AWT = "<<awt; 
    cout<<endl<<"Throughput = "<<throughput; 


    return 0;
}