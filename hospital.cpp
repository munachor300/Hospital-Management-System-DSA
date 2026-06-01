/*
-----------------------------------------
Project Title:
Hospital Management System

Course:
CS-410 Data Structures & Algorithms

Student:
Hafiz Muhammad Ahmad

Concepts Used:
1. Array
2. Structure
3. Linear Search
4. Bubble Sort
5. Queue (FIFO)

-----------------------------------------
*/
#include<iostream>
#include<string>
using namespace std;

struct Patient
{
    int id;
    string name;
    int age;
    string disease;
};

Patient patients[100];

int countPatient = 0;

string patientQueue[100];

int front = -1;
int rear = -1;

// Add Patient Function
void addPatient()
{
    cout<<"\n===== Add Patient =====\n";

    cout<<"Enter Patient ID: ";
    cin>>patients[countPatient].id;

    cin.ignore();

    cout<<"Enter Patient Name: ";
    getline(cin, patients[countPatient].name);

    cout<<"Enter Patient Age: ";
    cin>>patients[countPatient].age;

    cin.ignore();

    cout<<"Enter Disease: ";
    getline(cin, patients[countPatient].disease);

    countPatient++;

    cout<<"\nPatient Added Successfully!\n";
}

// Display Patients Function
void displayPatients()
{
    cout<<"\n===== Patient Records =====\n";

    if(countPatient==0)
    {
        cout<<"No Patient Found!\n";
        return;
    }

    for(int i=0;i<countPatient;i++)
    {
        cout<<"\nPatient "<<i+1<<endl;

        cout<<"ID: "
            <<patients[i].id<<endl;

        cout<<"Name: "
            <<patients[i].name<<endl;

        cout<<"Age: "
            <<patients[i].age<<endl;

        cout<<"Disease: "
            <<patients[i].disease<<endl;

        cout<<"----------------------"<<endl;
    }
}

// Search Patient Function (Linear Search)
void searchPatient()
{
    int searchID;
    bool found = false;

    cout<<"\nEnter Patient ID to Search: ";
    cin>>searchID;

    for(int i=0;i<countPatient;i++)
    {
        if(patients[i].id == searchID)
        {
            cout<<"\nPatient Found!\n";

            cout<<"ID: "<<patients[i].id<<endl;
            cout<<"Name: "<<patients[i].name<<endl;
            cout<<"Age: "<<patients[i].age<<endl;
            cout<<"Disease: "<<patients[i].disease<<endl;

            found = true;
            break;
        }
    }

    if(!found)
    {
        cout<<"\nPatient Not Found!\n";
    }
}

// Sort Patients by ID (Bubble Sort)
void sortPatients()
{
    for(int i=0;i<countPatient-1;i++)
    {
        for(int j=0;j<countPatient-1-i;j++)
        {
            if(patients[j].id > patients[j+1].id)
            {
                Patient temp = patients[j];
                patients[j] = patients[j+1];
                patients[j+1] = temp;
            }
        }
    }

    cout<<"\nPatients Sorted Successfully!\n";
}

// Add Patient to Queue
void addToQueue()
{
    string patientName;

    cin.ignore();

    cout<<"\nEnter Patient Name for Queue: ";
    getline(cin, patientName);

    if(rear == 99)
    {
        cout<<"\nQueue Overflow!\n";
        return;
    }

    if(front == -1)
    {
        front = 0;
    }

    rear++;

    patientQueue[rear] = patientName;

    cout<<"\nPatient Added to Queue Successfully!\n";
}

// Serve Patient from Queue
void servePatient()
{
    if(front == -1 || front > rear)
    {
        cout<<"\nQueue Empty!\n";
        return;
    }

    cout<<"\nServing Patient: "
        << patientQueue[front]
        << endl;

    front++;
}

// Display Queue
void displayQueue()
{
    if(front == -1 || front > rear)
    {
        cout<<"\nQueue Empty!\n";
        return;
    }

    cout<<"\n===== Patient Queue =====\n";

    for(int i=front;i<=rear;i++)
    {
        cout<<i-front+1
            <<". "
            <<patientQueue[i]
            <<endl;
    }
}

int main()
{
    int choice;

    do
    {
        cout<<"\n========================";
        cout<<"\n HOSPITAL MANAGEMENT ";
        cout<<"\n========================";

        cout<<"\n1. Add Patient";
        cout<<"\n2. Display Patients";
        cout<<"\n3. Search Patient";
        cout<<"\n4. Sort Patients";
        cout<<"\n5. Add Patient To Queue";
        cout<<"\n6. Serve Patient";
        cout<<"\n7. Display Queue";
        cout<<"\n0. Exit";

        cout<<"\n\nEnter Choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                addPatient();
                break;

            case 2:
                displayPatients();
                break;

            case 3:
                searchPatient();
                break;

            case 4:
                sortPatients();
                break;

            case 5:
                addToQueue();
                break;

            case 6:
                servePatient();
                break;

            case 7:
                displayQueue();
                break;    

            case 0:
                cout<<"\nProgram Closed.";
                break;

            default:
                cout<<"\nInvalid Choice!";
        }

    }while(choice!=0);

    return 0;
}