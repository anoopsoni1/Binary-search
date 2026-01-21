#include<bits/stdc++.h>
using namespace std;


void merge(vector<int>& arr, int left, int mid, int right) {
    vector<int> temp;
    int i = left, j = mid + 1;
    
    while(i <= mid && j <= right) {
        if(arr[i] <= arr[j]) {
            temp.push_back(arr[i++]);
        } else {
            temp.push_back(arr[j++]);
        }
    }
    
    while(i <= mid) temp.push_back(arr[i++]);
    while(j <= right) temp.push_back(arr[j++]);
    
    for(int i = 0; i < temp.size(); i++) {
        arr[left + i] = temp[i];
    }
}

void mergeSort(vector<int>& arr, int left, int right) {
    if(left < right) {
        int mid = left + (right - left) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}


int partition(vector<int>& arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    
    for(int j = low; j < high; j++) {
        if(arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(vector<int>& arr, int low, int high) {
    if(low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}


int binarySearch(vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
    
    while(left <= right) {
        int mid = left + (right - left) / 2;
        if(arr[mid] == target) return mid;
        else if(arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

long long mergeAndCount(vector<int>& arr, int left, int mid, int right) {
    vector<int> temp;
    int i = left, j = mid + 1;
    long long invCount = 0;
    
    while(i <= mid && j <= right) {
        if(arr[i] <= arr[j]) {
            temp.push_back(arr[i++]);
        } else {
            temp.push_back(arr[j++]);
            invCount += (mid - i + 1);
        }
    }
    
    while(i <= mid) temp.push_back(arr[i++]);
    while(j <= right) temp.push_back(arr[j++]);
    
    for(int i = 0; i < temp.size(); i++) {
        arr[left + i] = temp[i];
    }
    
    return invCount;
}

long long mergeSortAndCount(vector<int>& arr, int left, int right) {
    long long invCount = 0;
    if(left < right) {
        int mid = left + (right - left) / 2;
        invCount += mergeSortAndCount(arr, left, mid);
        invCount += mergeSortAndCount(arr, mid + 1, right);
        invCount += mergeAndCount(arr, left, mid, right);
    }
    return invCount;
}


int findPeak(vector<int>& arr, int left, int right) {
    if(left == right) return left;
    
    int mid = left + (right - left) / 2;
    
    if(mid > 0 && arr[mid - 1] > arr[mid]) {
        return findPeak(arr, left, mid - 1);
    } else if(mid < arr.size() - 1 && arr[mid + 1] > arr[mid]) {
        return findPeak(arr, mid + 1, right);
    }
    
    return mid;
}


double power(double x, int n) {
    if(n == 0) return 1.0;
    
    double half = power(x, n / 2);
    
    if(n % 2 == 0) {
        return half * half;
    } else {
        return half * half * x;
    }
}


void printArray(vector<int>& arr) {
    for(int num : arr) {
        cout << num << " ";
    }
    cout << "\n";
}

int main() {
 
    vector<int> arr1 = {64, 34, 25, 12, 22, 11, 90};
    cout << "Original Array: ";
    printArray(arr1);
    mergeSort(arr1, 0, arr1.size() - 1);
    cout << "Merge Sort: ";
    printArray(arr1);
    
    vector<int> arr2 = {64, 34, 25, 12, 22, 11, 90};
    cout << "\nOriginal Array: ";
    printArray(arr2);
    quickSort(arr2, 0, arr2.size() - 1);
    cout << "Quick Sort: ";
    printArray(arr2);
    
   
    vector<int> arr3 = {2, 5, 8, 12, 16, 23, 38, 45, 56};
    cout << "\nBinary Search in: ";
    printArray(arr3);
    cout << "Search 23: Index " << binarySearch(arr3, 23) << "\n";
    cout << "Search 100: Index " << binarySearch(arr3, 100) << "\n";
    
   
    vector<int> arr4 = {5, 3, 8, 2, 1, 4};
    cout << "\nArray: ";
    printArray(arr4);
    cout << "Inversion Count: " << mergeSortAndCount(arr4, 0, arr4.size() - 1) << "\n";
    
   
    vector<int> arr5 = {1, 3, 20, 4, 1, 0};
    cout << "\nArray: ";
    printArray(arr5);
    cout << "Peak Element at index: " << findPeak(arr5, 0, arr5.size() - 1) << "\n";
 
    cout << "\n2^10 = " << power(2, 10) << "\n";
    cout << "2^5 = " << power(2, 5) << "\n";
    cout << "3^4 = " << power(3, 4) << "\n";
    
    return 0;
}
