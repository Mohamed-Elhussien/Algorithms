int BinarySearch (int arr[],int n, int t){
    int low=0, high=n-1, mid;
    while(low <= high){
        mid = low + (high - low) / 2;
        if(arr[mid] == t){
            
            return mid;
        }
        else if(arr[mid] < t){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    return -1;
}