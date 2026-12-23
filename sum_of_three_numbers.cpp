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

#                 حل اخر
int main(){
    int arrys[] = {1,2,3,4,5,6};
    int sum = 0;
    for (int age : arrys){
        sum += age;
    }
    cout<<"The Sum = "<<sum;

}

#                 حل اخر  
int main(){
    int sum = 0;
    int arrys[5];
    cout<<"Enter the numbers to arrys:" ;
    for (int i = 0; i < 5 ; i++){
        cin>>arrys[i] ;
    }

    for (int age : arrys){
        sum += age;
    }
    cout<<"The Sum = "<<sum;

}
