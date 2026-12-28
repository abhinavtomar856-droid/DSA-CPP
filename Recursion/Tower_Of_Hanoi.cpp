//Time complexity = O(2^n);
//Space complexity = O(N);
#include <iostream>
using namespace std;

void towerofhanoi(int n, string source, string helper, string destination)
{
    //Base Case
    if (n == 1)
    {
        cout << "Disk " << n << " moves from " << source << " to " << destination << endl;
        return;
    }
    towerofhanoi(n-1, source, destination, helper);
    cout << "Disk " << n << " moves from " << source << " to " << destination << endl;
    towerofhanoi(n-1, helper, source, destination);
}

int main()
{
    int a;
    cout << "Enter the value of n: ";
    cin >> a;
    towerofhanoi(a, "Source", "Helper", "Destination");
    return 0;
}