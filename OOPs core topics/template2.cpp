#include<iostream>
using namespace std;
template <typename T, typename S>
    S add(T x, S y)
    {
        return x+y;
    }
int main()
{
    cout<<"Addition:"<<add<int, float>(5,9.6)<<endl;
}
