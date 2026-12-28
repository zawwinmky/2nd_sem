#include <iostream>
#include <vector>
#include <cstdio>

using namespace std;


int main(){
    size_t count{};
    cout << "Enter the number count: ";
    cin >> count;
    cin.ignore();
    vector<int> numbers(count);
    
    for (size_t i = 0; i < count; i++){
        cout << i+1 << " Enter the number: ";
        if (!(cin >> numbers[i])){
            cout << "Invalid number!" << endl;
            return 1;
        }
    }
    float mini{static_cast<float>(numbers[0])};
    float maxi{mini};
    float sum{0};

    for (size_t i = 0; i < count; i++){
       mini = min(mini, static_cast<float>(numbers[i]));
       maxi = max(maxi, static_cast<float>(numbers[i]));
       sum += numbers[i];
    }

    float range{maxi - mini};
    float mean{sum / count};
    printf("Mean: %.2f\n", mean);
    printf("Max: %.2f\n", maxi);
    printf("Min: %.2f\n", mini);
    printf("Range: %.2f\n", range);
    return 0;
}
