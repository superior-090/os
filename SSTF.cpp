#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout <<"Enter number of tracks in request queue: ";
    cin >> n;
    n = n+1;
    int t;
    cout<<endl<<"Enter time needed to move track: ";
    cin >> t;
    vector<int>rq;
    vector<int>seq;
    map<int,int> mpp;
    int current,seektime = 0,thm = 0;
    cout<<endl<<"Enter initial position: ";
    cin >> current;

    

    

    cout<<endl<<"Enter request queue:-"<<endl;
    for(int i = 0; i < n-1; i++)
    {
        int g;
        cin>>g;
        rq.push_back(g);
        mpp[rq[i]] = 0;
    }
    
    
    rq.push_back(current);
    seq.push_back(current);
    mpp[rq.back()]= 1;
    
    for(int cnt = 0 ; cnt < n-1; cnt++)
    {
        int min = INT_MAX;
        int idx = 0;

        for(int i = 0 ; i < n ; i++)
        {
            if(mpp[rq[i]] != 1)
            {
                if(abs(current - rq[i]) <= min)
                {
                    min = abs(current - rq[i]); 
                    idx = i; 
                }
            }
        }

        thm += abs(current - rq[idx]);
        mpp[rq[idx]] = 1;
        current  = rq[idx];
        seq.push_back(current);

    }

    seektime = thm * t;

    cout << "\nTotal head movement = " << thm;
    cout << "\nSeek time = " << seektime;

    cout << "\nSequence of tracks:\n";

    for(int x : seq)
    {
        cout << x << " -> ";
    }
    

    return 0;
    
    



}