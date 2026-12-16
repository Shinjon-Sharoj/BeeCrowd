#include <iostream>
using namespace std;
 
int main() {
    
    int x;
    cin>>x;
    int years=x/365;
    x=x%365;
    int months=x/30;
    int days=x%30;
    cout<<years<<" ano(s)"<<endl<<months<<" mes(es)"<<endl<<days<<" dia(s)"<<endl;
 
    return 0;
}