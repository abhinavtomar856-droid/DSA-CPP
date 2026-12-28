//Traversing in an array 
//Time complexity = O(N);
#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr[5] = {1,2,3,4,5};
    int size = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<size;i++){
        cout << arr[i] << endl;
    }
    return 0;
}

//Insertion in an array;
//Time complexity = O(N)

#include <bits/stdc++.h>
using namespace std;
int main() {
    int arr[10] = {10,20,30,40,50};
    int val = 25;
    int pos = 2;
    int n = 5;

    for(int i = n-1;i>=pos;i--){
        arr[i+1] = arr[i];
    }

    arr[pos] = val;
    n++;

    for(int i=0;i<n;i++){
        cout << arr[i] << endl;
    }
    return 0;
}

//Deletion in an array
//Time complexity = O(N);

#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr[5] = {10,20,30,40,50};
    int pos = 2;
    int n = 5;
    for(int i=pos;i<n;i++){
        arr[i] = arr[i+1];
    }
    n--;

    for(int i=0;i<n;i++){
        cout << arr[i] << endl;
    }
    return 0;
}