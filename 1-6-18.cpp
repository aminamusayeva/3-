#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
using namespace std;
struct student
{
string surname,name;
int id,dq;
};
int main(void)
{
ifstream fin("input.txt");
vector<student> v;
student temp;

while (fin>>temp.surname>>temp.name>>temp.id>>temp.dq)
{
    v.push_back(temp);
}
sort(v.begin(), v.end(), [](student a,student b) { return a.surname<b.surname || (a.surname==b.surname && a.id<b.id);});
for (auto &x:v)
{
    if (x.dq>=1000)
    {
        cout<<x.surname<<" "<<x.id<<endl;
    }
}
return 0;
}
