#include<stdio.h> 
void sort(int arr[],int n) 
{
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(arr[j]>arr[j+i]){
				int temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
}
int binarySearch(int arr[], int n, int target){
	int left=0;
	int right=n-1;
	while(left<=right){
		int mid=left+(right-left)/2;
		if(arr[mid]==target){
            return mid; 
        }else if(arr[mid]<target){
            left=mid+1; 
        }else{
            right=mid-1; 
        }
    }
    return -1; 
}

int main(){
    int arr[] = {-12, 0, 6, 16, 23, 36, 6, 10, 22, 51, 75};
    int n = sizeof(arr) / sizeof(arr[0]);
    sort(arr,n);
    int targets[] = {6,100};
    for (int i=0; i<2;i++) {
        int res=binarySearch(arr,n,targets[i]);
        if (res!=-1) {
            printf("查找 %d：已找到\n", targets[i]);
        } else {
            printf("查找 %d：未找到\n", targets[i]);
        }
    }
    return 0;
}
