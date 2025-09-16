#include <iostream>
using   namespace  std;

int main() {
  int arr[] = {4,7,11,20,5,9};
    int n= sizeof(arr)/ sizeof(arr[0]);
int  temp[n];
    int mid=n/2;
  int j=0;

    for(int i=0;i<mid;i++){
   temp[j++]=arr[i];
       temp[j++]=arr[mid+i];
   }

for(int i=0;i<n;i++){
     arr[i]=temp[i];
    }

cout<<"interleaved array: ";
  for(int i=0; i<n; i++){
     cout<<arr[i]<<" ";
  }
   cout<<endl;

return  0;
}
