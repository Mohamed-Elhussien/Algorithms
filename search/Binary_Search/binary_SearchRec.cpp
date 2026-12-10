int binarySearchRec(int arr[], int low, int high, int target) {
    if (low > high) {
        return -1; // Base Case: الرقم مش موجود
    }
    
    int mid = low + (high - low) / 2;
    
    if (arr[mid] == target) {
        return mid;
    }
    else if (arr[mid] < target) {
        return binarySearchRec(arr, mid + 1, high, target);
    }
    else {
        return binarySearchRec(arr, low, mid - 1, target);
    }
}