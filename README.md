#include <iostream>
#include <cmath>
#include<vector>
using namespace std;
int main() {
    vector<int> height = {1,8,6,2,5,4,8,3,7};
    
    int m=0,n=0,o=0,t=0;
     for(int i=0;i<height.size();i++){
        for(int j=i+1;j<height.size();j++){
            m = min(height[i],height[j]);
            t = j-i;
            n = m * t;
            o = max(o,n);
        }
     } 
    cout<<o;
}
