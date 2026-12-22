#include <iostream>
using namespace std;

int main() {
    int num;
    int sum=0;
    cout<<"Enter the numbers you want to add:"<<endl;
    for (int i = 0 ; i < 3 ; i++){
        cin>>num;
        sum += num;
        
    }
    cout<<sum;
    return 0;
}
