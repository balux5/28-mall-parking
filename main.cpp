#include<iostream>
using namespace std;
int N, A, B, saatliq;
int main(){
    cin >> N >> A >> B;
    if((N>=1 && N<=20) ||(A>=1 && A<=100) && (B>=1 && B<=2000)){
        saatliq = N*A;
        cout <<min(saatliq, B)<<endl;

    }

    return 0;
}