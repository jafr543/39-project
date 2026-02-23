#include <iostream>
#include <string>
using namespace std;
void readarry(int arai[100],int&length)
{ cout << "pleas enter how many number you need\n";
cin >> length;
 for (int i;i<=length-1;i++){cout << "pleas enter number " << i+1 <<endl;
cin >> arai[i]; }  }
 void printarry(int arai[100],int length)
 { cout << "\n\narray data\n\n";
  for (int i;i<=length-1;i++)
{cout << "number[" << i+1 << "]:" << arai[i] << endl;}}
  int arrysum(int arai[100],int length) {
int sum=0;
for (int i=0;i <=length-1;i++) {sum+=arai[i];}return sum; }
float arryavg(int arai[100],int length) {
return (float)arrysum(arai,length)/length; }
int main (){
int arai[100],length=0;
readarry(arai,length);
printarry(arai,length);
cout << "the sum is: " << arrysum(arai,length) << endl;
cout << "the avg is: " << arryavg(arai,length) << endl; }
