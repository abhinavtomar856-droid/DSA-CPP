// #include <iostream>
// using namespace std;

// int main() {

//     int arr[5] = {10, 20, 30, 40, 50};
//     int n = sizeof(arr) / sizeof(arr[0]);

//     int search = 300;
//     bool found = false;

//     for(int i = 0; i < n; i++) {

//         if(arr[i] == search) {
//             cout << "Element found at index: " << i << endl;
//             found = true;
//             break;
//         }
//     }

//     if(!found) {
//         cout << "Element not found" << endl;
//     }
//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> vec = {10,20,30,40,50};
    int search = 10;
    bool found = false;
    for(int i=0;i<vec.size();i++){
        if(vec[i] == search){
            found = true;
        }
    } 
    if(found == true){
        cout << "Element present in the vector" << endl;
    }else{
        cout << "Element not present in the vector" << endl;
    }
    return 0;
}