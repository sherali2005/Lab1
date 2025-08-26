//
//  main.cpp
//  Lab1
//
//  Created by Sherali Jabborqulov on 8/26/25.
//

#include <iostream>
using namespace std;
int main(int argc, const char * argv[]) {
    int number;
    cin>>number;
    int sum=0;
    int r;
    while(number>0){
        r=number%10;
        sum+=r;
        number/=10;
    }
    cout<<sum<<endl;;
    return 0;
}


