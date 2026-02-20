#include <iostream>
using namespace std;
int main()
{
    int n=5;
    int stars=1;
    int spaces=1;
    for(int i=1;i<=2*n;i++){
        if(i>2*n/2){
            stars*=2*(i-n);
        }
        else{
            stars*=2*(n-i+1);
        }
       spaces *= 2*n-stars;
        int count = 1;
        for(int j=1;j<=2*n;j++){
            if(j>stars/2 && count<=spaces){
                cout<<" ";
                count++;
            }
            else{
            cout<<"*";
            }
        }
        stars=spaces=1;
        cout<<endl;
    }
    return 0;
}
