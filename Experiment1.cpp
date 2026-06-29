#include <iostream>
#include <string>
using namespace std;
void numericConstant();
void operatorDetection();
void commentDetection();
void identifierDetection();
void ArrayAvg();
void minMaxArray();
void concatenateName();



void numericConstant()
{
    string x;
    cout << "Enter an input: ";
    cin >> x;

    bool numeric = true;
    for(int i=0;i<x.length();i++)
    {if(x[i]<'0' || x[i]>'9')
        {
            numeric = false;
            break;
        }}

    if(numeric)
        cout << "The given input is a Numeric Constant" << endl;
    else
        cout << "The given input is not a Numeric Constant" << endl;
}

void operatorDetection()
{
    string x;
    cout << "Enter an operator: ";
    cin >> x;

    if(x=="+"||x=="-"||x=="*"||x=="/"||x=="%"||x=="=")
        cout << "The given input is an Operator" << endl;
    else
        cout << "The given input is not an Operator" << endl;
}

void commentDetection()
{
    cin.ignore();

    string line;
    cout << "Enter a line: ";
    getline(cin,line);

    if(line.size()>=2 && line[0]=='/' && line[1]=='/')
        cout<<"It is a singleline comment"<<endl;
    else if(line.size()>=4 && line[0]=='/' && line[1]=='*' &&
            line[line.size()-2]=='*' && line[line.size()-1]=='/')
        cout<<"It is a multiline comment"<<endl;
    else
        cout<<"It is not a comment"<<endl;
}

void identifierDetection()
{
    string x;
    cout<<"Enter an Identifier: ";
    cin>>x;

    bool valid=true;

    if(!((x[0]>='A'&&x[0]<='Z')||(x[0]>='a'&&x[0]<='z')||x[0]=='_'))
        valid=false;
    else
    {
        for(int i=1;i<x.length();i++)
        {
            if(!((x[i]>='A'&&x[i]<='Z')||
                 (x[i]>='a'&&x[i]<='z')||
                 (x[i]>='0'&&x[i]<='9')||
                 x[i]=='_'))
            {
                valid=false;
                break;
            }
        }
    }

    if(valid)
        cout<<"The given input is an Identifier"<<endl;
    else
        cout<<"The given input is not an Identifier"<<endl;
}

void ArrayAvg()
{
    int arr[5]={2,5,8,6,4};
    int sum=0;

    for(int i=0;i<5;i++)
        sum+=arr[i];

    float average=(float)sum/5;

    cout<<"Average = "<<average<<endl;
}

void minMaxArray()
{
    int arr[5]={12,4,56,1,23};

    int min=arr[0];
    int max=arr[0];

    for(int i=1;i<5;i++)
    {
        if(arr[i]<min)
            min=arr[i];

        if(arr[i]>max)
            max=arr[i];
    }

    cout<<"Minimum = "<<min<<endl;
    cout<<"Maximum = "<<max<<endl;
}

void concatenateName()
{
    string name1="Sharjil";
    string name2="Ahmed";
    string full=name1+" "+name2;

    cout<<"Full Name = "<<full<<endl;
}


int main()
{
    int choice;

    cout << " Enter a Choice For Output "<<endl;
    cout << "1 Numeric Constant Detection"<<endl;
    cout << "2 Operator Detection"<<endl;
    cout << "3 Comment Detection"<<endl;
    cout << "4 Identifier Detection"<<endl;
    cout << "5 Average of Array"<<endl;
    cout << "6 Minimum and Maximum of Array"<<endl;
    cout << "7 String Concatenation or connect 2 strings"<<endl;
    cout << "Enter your choice: "<<endl;
    cin >> choice;

    switch(choice)
    {
        case 1: numericConstant(); break;
        case 2: operatorDetection(); break;
        case 3: commentDetection(); break;
        case 4: identifierDetection(); break;
        case 5: ArrayAvg(); break;
        case 6: minMaxArray(); break;
        case 7: concatenateName(); break;
        default: cout << "!!!Invalid Choice!!!" << endl;
    }

    return 0;
}

