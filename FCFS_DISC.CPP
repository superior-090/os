#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout <<"Enter number of tracks in request queue: ";
    cin >> n;
    int t;
    cout<<endl<<"Enter time needed to move track: ";
    cin >> t;

    vector<int>rq(n);
    int initial_pos,seektime = 0,thm = 0;
    cout<<endl<<"Enter initial position: ";
    cin >> initial_pos;

    cout<<endl<<"Enter request queue:-"<<endl;
    for(int i = 0; i < n; i++)
    {
        cin>>rq[i];
    }



    for(int i = 0; i < n; i++)
    {
        thm = thm + abs(initial_pos-rq[i]);
        initial_pos = rq[i];
    }

    seektime = thm*t;


    cout<<endl<< "Seek time = "<<seektime;
    cout<<endl<< "Total head movement = "<<thm;



    return 0;
}