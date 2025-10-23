#include <iostream>
using namespace std;

void restrictedHanoi(int n, char from, char to, char aux) {
    // Base case
    if (n == 1) {
        cout << "Move disk 1 from " << from << " to " << aux << endl;
        cout << "Move disk 1 from " << aux << " to " << to << endl;
        return;
    }

    // Step 1: Move top n-1 disks from source to destination (through helper)
    restrictedHanoi(n - 1, from, to, aux);

    // Step 2: Move largest disk from source to auxiliary
    cout << "Move disk " << n << " from " << from << " to " << aux << endl;

    // Step 3: Move n-1 disks back from destination to source (to free the path)
    restrictedHanoi(n - 1, to, from, aux);

    // Step 4: Move largest disk from auxiliary to destination
    cout << "Move disk " << n << " from " << aux << " to " << to << endl;

    // Step 5: Move n-1 disks again from source to destination (through helper)
    restrictedHanoi(n - 1, from, to, aux);
}

int main() {
    int n;
    cout << "Enter number of disks: ";
    cin >> n;
    restrictedHanoi(n, 'A', 'C', 'B');
    return 0;
}
