#include<stdio.h>
int main(){
int arr[]={10,3,5,6,8,9};
int even=0,odd=0;
int n=sizeof(arr)/sizeof(arr[0]);
for(int i=0;i<n;i++){
    if(arr[i]%2==0)
        even++;
    else
        odd++;


}
printf("Even:%d,odd:%d\n",even,odd);


return 0;
}
