#include<iostream>
using namespace std;

string arr1[20],arr2[20],arr3[20],arr4[20],arr5[20];
int total = 0;

void enter(){
    int choice;
    cout<<"How many students do you want to enter: ";
    cin>>choice;
    if(total==0)
    {
        total = total + choice;
    
    for(int i=0;i<choice;i++)
    {
        cout<<"\n Enter data of student "<<i+1<<endl<<endl;
        cout<<"Enter name: "<<endl;
        cin>>arr1[i];
        cout<<"Enter roll no. :"<<endl;
        cin>>arr2[i];
        cout<<"Enter Course: "<<endl;
        cin>>arr3[i];
        cout<<"Enter Class: "<<endl;
        cin>>arr4[i];
        cout<<"Enter contact number: "<<endl;
        cin>>arr5[i];
    }
    }
    else{
        for(int i=total;i<total+choice;i++)
        {
            cout<<"\n Enter data of student "<<i+1<<endl<<endl;
            cout<<"Enter name: "<<endl;
            cin>>arr1[i];
            cout<<"Enter roll no. :"<<endl;
            cin>>arr2[i];
            cout<<"Enter Course: "<<endl;
            cin>>arr3[i];
            cout<<"Enter Class: "<<endl;
            cin>>arr4[i];
            cout<<"Enter contact number: "<<endl;
            cin>>arr5[i];
        }
        total = total+choice;
    }
}





void show(){
    if(total=0){
        cout<<"No data is entered"<<endl;
    }
    else{
    for (int i = 0;i<total;i++){
        cout<<"Data of Student "<<i+1<<endl<<endl;
        cout<<"Name: "<<arr1[i]<<endl;;
        cout<<"Roll no. : "<<arr2[i]<<endl;
        cout<<"Course: "<<arr3[i]<<endl;
        cout<<"Class: "<<arr4[i]<<endl;
        cout<<"Contact number: "<<arr5[i]<<endl<<endl;

    }
     }

}

void search(){
    string rollno;
    cout<<"Enter rollno. of Student that you want to search: ";
    cin>>rollno;
    for(int i=0;i<total;i++)
    {
        if(rollno == arr2[i])
        {
            cout<<"Data of Student "<<i+1<<endl<<endl;
            cout<<"Name: "<<arr1[i]<<endl;;
            cout<<"Roll no. : "<<arr2[i]<<endl;
            cout<<"Course: "<<arr3[i]<<endl;
            cout<<"Class: "<<arr4[i]<<endl;
            cout<<"Contact number: "<<arr5[i]<<endl<<endl;


        }
    }

}
void update(){
    string rollno;
    cout<<"Enter rollno. of Student which you want to update: ";
    cin>>rollno;
    for(int i=0;i<total;i++)
    {
        if(rollno == arr2[i])
        {
            cout<<"Previous data: "<<endl<<endl;
            cout<<"Data of Student "<<i+1<<endl<<endl;
            cout<<"Name: "<<arr1[i]<<endl;;
            cout<<"Roll no. : "<<arr2[i]<<endl;
            cout<<"Course: "<<arr3[i]<<endl;
            cout<<"Class: "<<arr4[i]<<endl;
            cout<<"Contact number: "<<arr5[i]<<endl<<endl;

            cout<<"\n Enter new data"<<endl;
            cout<<"Enter name: ";
            cin>>arr1[i];
            cout<<"Enter rollno. :";
            cin>>arr2[i];
            cout<<"Enter course: ";
            cin>>arr3[i];
            cout<<"Enter class: ";
            cin>>arr4[i];
            cout<<"Enter contact number:";
            cin>>arr5[i];


        }
    }

}

void deleterecord()
{
    int a;
    cout<<"Press 1 to delete all record."<<endl;
    cout<<"Press 2 to delete specific record ."<<endl;
    cin>>a;
    if(a==1)
    {
        total = 0;
        cout<<"All records are deleted successfully."<<endl;
    }
    else if(a==2)
    {
        string rollno;
        cout<<"Enter rollno. of Student which record you want to delete: "<<endl;
        cin>>rollno;
        for(int i=0;i<total;i++)
        {
            {
                if(rollno == arr2[i])
                {
                    for(int j=i;j<total;j++)
                    {
                        arr1[j]=arr1[j+1];
                        arr2[j]=arr2[j+1];
                        arr3[j]=arr3[j+1];
                        arr4[j]=arr4[j+1];
                        arr5[j]=arr5[j+1];
                    }
                    total--;
                    cout<<"Your required record is deleted."<<endl<<endl;
                }
            }
        }

    }
}


int main()
{
    int value;
    while(true)
    {
        cout<<"Press 1 to enter data"<<endl;
        cout<<"Press 2 to show data"<<endl;
        cout<<"Press 3 to search data"<<endl;
        cout<<"Press 4 to update data"<<endl;
        cout<<"Press 5 to delete data"<<endl;
        cout<<"Press 6 to exit"<<endl;
        cin>>value;
        switch(value)
        {
            case 1:
                enter();
                break;
            case 2:
                show();
                break;
            case 3:
                search();
                break;
            case 4:
                update();
                break;
            case 5:
                deleterecord();
                break;
            case 6:
                exit(0);
                break;
            default:
                cout<<"Invalid Input. Please enter correct Input."<<endl;
                break;
                
        }


    }
}