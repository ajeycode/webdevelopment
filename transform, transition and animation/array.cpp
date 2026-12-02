// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter the number";
//     cin>>n;
//     int arr[n];
//     for (int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     int size= sizeof(arr)/sizeof(int);
//     for(int i=0; i<size; i++){
//         cout<<arr[i]<<",";
//     }
//     cout<<endl;

//     return 0;
// }
// #include <iostream>
// using namespace std; 
// int main(){
//     int n;

//     cout<<"Enter the size of the array- ";

//     cin>>n;

//     int arr[n];



//     for (int i=0; i<n; i++){
//         cin >> arr[i];
//     }
//          int max = arr[0];
   
//     for (int i=1; i<n; i++){

//         if(arr[i]> max){
//         max = arr[i];
//         }
       
//     }
//     cout<<"The maximum number is "<<max<<endl;
//      cout <<endl;
    

//     return 0;
// }

#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the length of the array";
    cin>>n;
    int arr[n];
    for (int i=0; i<n; i++){
        cin>>arr[i];
    }
    int max= arr[0];
    for (int i=1; i<n; i++){
        if( arr[i]> max){
            max=arr[i];
            cout<<"assuming the value "<<arr[05]<<" "<<max<<"to this "<<" ";
        }

        }
        cout<<max<<endl;
    

    return 0;
}