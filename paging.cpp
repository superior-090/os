#include<bits/stdc++.h>
using namespace std;


int main()
{
    int np,nf,pageSize,la,pagenum,offset,framenum,pa;
    cout<<"Enter number of pages: ";
    cin>>np;
    int pageTable[np];
    cout<<endl<<"Enter number of frames: ";
    cin>>nf;
    cout<<endl<<"Enter page size: ";
    cin>>pageSize;
    cout<<endl<<"Enter logical address in decimal: ";
    cin>>la;
    cout<<endl<<"Enter Page table:- ";

    for(int i = 0; i < np; i++)
    {
        cout<<endl<<"Enter frame number for page "<< i <<": ";
        cin>>pageTable[i];
    }

    pagenum = la/pageSize;
    offset = la%pageSize;
    framenum = pageTable[pagenum];
    pa = framenum*pageSize + offset;


    cout<<endl<<"Page size = "<<pageSize;
    cout<<endl<<"Page number = "<<pagenum;
    cout<<endl<<"Frame number = "<<framenum;
    cout<<endl<<"Logical address = "<<la;
    cout<<endl<<"Page offset = "<<offset;
    cout<<endl<<"Physical address = "<<pa;


    return 0;

}