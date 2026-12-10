#include<iostream>
using namespace std;

int main(){
    int q;
    float p,VAT,T,S;
    cout<<"nhap q: ";
    cin>>q;
    cout<<"nhap p: ";
    cin>>p;
    S = q*p;
    VAT = 0.08*S;
    T = S+VAT;
    cout<<"S la:"<<S<<endl;
    cout<<"VAT la:"<<VAT<<endl;
    cout<<"T la:"<<T<<endl;
}