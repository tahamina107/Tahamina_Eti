#include<stdio.h>
int main(){
int arr[]={1,2,2,3,4,4,5};
int n=sizeof(arr)/sizeof(arr[0]);
int first=-2147483648,second=-2147483648;
for(int i=0;i<n;i++){
    if(arr[i]>first){
        second=first;
        first=arr[i];
    }
else if(arr[i]>second&&arr[i]!=first){
    second=arr[i];
}
}
 printf("%d\n",second);
return 0;
}

