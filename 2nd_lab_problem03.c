#include<stdio.h>
int main(){
int arr[]={4,7,1,3};
int n=sizeof(arr)/sizeof(arr[0]);

int key=3,index=-1;

for(int i=0;i<n;i++){
    if(arr[i]==key){
        index=i;
        break;
    }
}

printf("%d\n",index);










return 0;
}
