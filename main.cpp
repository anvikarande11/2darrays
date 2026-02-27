#include <iostream>

using namespace std;
bool ispresent(int arr[][4], int target, int row, int col){
   for(int row=0;row<3;row++){
    for(int col=0;col<4;col++){
        if(arr[row][col]==target){
            return 1;
        }
    }

   }
   return 0;
}
int main()
{
    //CREATE 2D ARRAY
    int arr[3][4];

   // int arr[3][4]={{1,11,111,1111},{2,22,222,2222},{3,33,333,3333}};
  cout<<"Printing Row wise->"<<endl;
   //TAKING INPUT ROW WISE
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cin>>arr[i][j];
        }
    }
  /*  cout<<"Printing Column wise->"<<endl;
    //TAKING INPUT COLUMN WISE
    for(int i=0;i<4;i++){
        for(int j=0;j<3;j++){
            cin>>arr[j][i];
        }
    }
*/

    //PRINTING
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<"Enter a element to search: "<<endl;
    int target;
    cin>>target;
    if(ispresent(arr, target, 3 ,4)){
        cout<<"Element is found."<<endl;
    }
    else{
     cout<<"Not found"<<endl;
    }

    return 0;
}
