#include <iostream>
using namespace std;

int main() {
    int n, target;
    cin >> n;
    cin >> target ;

    long long int array[n];
    for(int i=0; i<n; i++){
        cin >> array[i];
    }

    long long int sum=0, left=0;
    int count = 0;
    
    for(int right=0; right<n; right++){
        sum += array[right];

        while(sum>target){
            sum -= array[left++] ;
        }

        if(sum==target) count++ ;
    }
    

    cout << count << '\n';
}