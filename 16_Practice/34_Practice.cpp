//counting the frequency of element in an array
//||IMPORTANT||
#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> Collection = {1,0,0,4,5,0,8,6,0};
    vector<int> Check = {};
    int Number = Collection.size();
    for (auto nums : Collection) {
        // Skip if this number was already processed
        bool alreadySeen = false;
        for (int seen : Check) {
            if (seen == nums) {
                alreadySeen = true;
                break;
            }
        }
        if (alreadySeen) {
            continue;
        }

        Check.push_back(nums);

        int count = 0;
        for (int i = 0; i < Number; i++) {
            if (nums == Collection[i]) {
                count++;
            }
        }

        cout << nums << " Repeated " << count << " Times" << endl;
    }

    return 0;
}