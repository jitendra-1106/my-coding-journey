#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the value : ";
    cin>>n;

// square pattern-------------------------------------->
    // for (int i = 0; i < n; i++){
    //     for (int j = 0; j < n; j++){
    //         // cout<<"*";
    //         // cout<<j+1;
    //     }
    //     cout<<endl;  
    // }

    // for (int i = 0; i < n; i++){ //kitni lines --> outer loop
    //     char ch = 'A';
    //     for (int j = 0; j < n; j++){ //lines mein kya and line shuru --> inner loop
    //         // cout<<ch + j; //ASCII values
    //         cout<<ch;
    //         ch+=1; 
    //     }
    //     cout<<endl;  
    // }

//------------------------------------------------------------------>
    // int m = 1;
    // for (int i = 0; i < n; i++){ 
    //     for (int j = 0; j < n; j++){ 
    //         cout<<m;
    //         m++;
    //     }
    //     cout<<endl;  
    // }

//Triangle pattern----------------------------------->
    // int num = 1;
    // char chh = 'A';
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j <= i; j++)
    //     {
    //         // cout<<"*";
    //         // cout<<j+1;

    //         // cout<<num;
    //         // cout<<chh;

    //         cout<<(i+1);
    //     }
    //     // num++;
    //     // chh++;
    //     cout<<endl;
    // }

    // for (int i = 0; i < n; i++)
    // {
    //     char chh = 'A';
    //     for (int j = 0; j <= i; j++)
    //     {
    //         // cout<<"*";
    //         // cout<<j+1;

    //         // cout<<num;
    //         cout<<chh;
    //         chh++;
    //     }
    //     cout<<endl; 
    // }
    
// Reverse triangle pattern-------------------------------------------->
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = i+1; j > 0; j--)
    //     {
    //         // cout<<j;
    //         cout << char('A' + j - 1);
    //     }
    //     cout<<endl;
    // }
    
// Floyd's triangle pattern---------------------------------->
    // int num = 1;
    // char cH = 'A';
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < i+1; j++)
    //     {
    //         // cout<<num;
    //         // num++;

    //         cout<<cH;
    //         cH++;
    //     }
    //     cout<<endl;
    // }

//Inverted triangle pattern----------------------------------->
    // // char CH = 'A';
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < i; j++)
    //     {
    //         cout<<" ";       
    //     }
    //     for (int j = 0; j < n-i; j++)
    //     {
    //         cout<<"*";
    //         // cout<<i+1;
    //         // cout<<CH;
    //     }
    //     // CH++;
    //     cout<<endl;
    // }
    
//Pyramid pattern ---------------------------------------------------->
    // for (int i = 0; i < n; i++)
    // {
    //     //spaces
    //     for (int j = 0; j < n-i-1; j++)
    //     {
    //         cout<<" ";
    //     }
    //     //1st set of num
    //     for (int j = 0; j <= i; j++)
    //     {
    //         cout<<j+1;
    //     }
    //     //2nd set of num
    //     // for (int j = 0; j < i; j++)
    //     // {
    //     //     cout<<i-j;
    //     // }
    //     //or
    //     for (int j = i; j > 0; j--)
    //     {
    //         cout<<j;
    //     }
    //     cout<<endl; 
    // }
    
//Hollow diamond pattern-------------------------------------------->
    // //top:    
    // for (int i = 0; i < n; i++)
    //     {
    //         //spaces
    //         for (int j = 0; j < n-i-1; j++)
    //         {
    //             cout<<" ";
    //         }
    //         cout<<"*";

    //         if(i != 0){
    //             //spaces
    //             for (int j = 0; j < 2*i-1; j++)
    //             {
    //                 cout<<" ";
    //             }
    //             cout<<"*";
                
    //         }
    //         cout<<endl;
            
    //     }

    //     //bottom:
    //     for (int i = 0; i < n-1; i++)
    //     {
    //         //spaces
    //         for (int j = 0; j < i+1; j++)
    //         {
    //             cout<<" ";
    //         }
    //         cout<<"*";

    //         if(i != n-2){
    //             //spaces
    //             for (int j = 0; j < 2*(n-i)-5; j++)
    //             {
    //                 cout<<" ";
    //             }
    //             cout<<"*";  
    //         }
    //         cout<<endl;

    //     }
    
//Butterfly pattern---------------------------------------------------------------->
    // //top:
    // for (int i = 0; i < n; i++)
    // {
    //     //star
    //     for (int j = i; j >=0 ; j--)
    //     {
    //         cout<<"*";
    //     }

    //     //spaces
    //     for (int j = 0; j < 2*(n-i)-2; j++)
    //     {
    //         cout<<" ";
    //     }
        
    //     //star
    //     for (int j = i; j >=0; j--)
    //     {
    //         cout<<"*";
    //     }
    //     cout<<endl;

    // }
    // //bottom:
    // for (int i = 0; i < n; i++)
    // {
    //     //star
    //     for (int j = 0; j < n-i; j++)
    //     {
    //         cout<<"*";
    //     }

    //     if(i !=0 ){
    //         //spaces
    //         for (int j = 0; j <2*i; j++)
    //         {
    //             cout<<" ";
    //         }
    //     }
        
    //     //star
    //     for (int j = 0; j < n-i; j++)
    //     {
    //         cout<<"*";
    //     }
        
    //     cout<<endl;
    // }
    
//Hourglass pattern----------------------------------------------------------------->
    //top:
    for (int i = 0; i < n; i++)
    {
        //spaces
        for (int j = 0; j < i; j++)
        {
            cout<<" ";
        }
        //star
        for (int j = 0; j < n-i; j++)
        {
            cout<<"*";
        }
        //star
        for (int j = 0; j < n-i-1; j++)
        {
            cout<<"*";
        }
        
        cout<<endl;

    }

    //bottom:
    for (int i = 0; i < n-1; i++)
    {
        //spaces
        for (int j = 0; j < n-i-2; j++)
        {
           cout<<" ";
        }
        //star
        for (int j = 0; j < i+2; j++)
        {
            cout<<"*";
        }
        //star
        for (int j = 0; j < i+1; j++)
        {
            cout<<"*";
        }

        cout<<endl;
            
    }
    
    return 0;
}