#include <iostream>
#include<fstream>
#include<string>
using namespace std;


char M[100][4];
char r[4],ir[4];
int ic,c;
int m;




void displayMemory()
{
    cout<<endl << "Memory :" <<endl;
    for(int i = 0; i < 100; i++)
    {
        cout << i << " ";
        for(int j = 0; j < 4; j++)
        {
            cout << M[i][j] << " ";
        }


        cout << endl;
    }
}


void init()
{
    ic = 0;
    c = 0;
    m = 0;
    cout << "Memory :" <<endl;
    for(int i = 0; i < 100; i++)
    {
        cout << i << " ";
        for(int j = 0; j < 4; j++)
        {
            M[i][j] = '*';
            cout << M[i][j] << " ";
        }


        cout << endl;
    }


    cout<< endl << "Resistor :" <<endl;


    for(int i = 0; i < 4; i++)
    {
        r[i] = '*';
        cout << r[i] << " ";
    }


    cout<< endl << "Instruction resistor :" <<endl;


    for(int i = 0; i < 4; i++)
    {
        ir[i] = '*';
        cout << ir[i] << " ";
    }


    cout<< endl << "Instruction counter: " << ic ;


    cout<< endl << "counter: " << c <<endl;


   




}


void load(ifstream &file)
{
    string line;


    getline(file,line);


    if(line.substr(0,4) == "$AMJ")
    {
        init();
    }




    while(getline(file,line) && line.substr(0,4) != "$DTA")
    {
        for(int i = 0; i < line.size(); i += 4)
        {
            if(line[i] == 'H')
            {
                M[m][0] = 'H';
                break;
            }


            for(int j = 0; j < 4; j++)
            {
                
                M[m][j] = line[i+j];
                
            }


            m++;
        }
    }


    displayMemory();


   

}





int main()
{


    ifstream input("input.txt");
   

    if(!input)
    {
        cout<<"input.txt not found !";
        return 1;
    }

    load(input);


    return 0;
}

