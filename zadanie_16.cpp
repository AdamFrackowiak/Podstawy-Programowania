//https://www.codewars.com/kata/59a96d71dbe3b06c0200009c
#include <string>
using namespace std;
std::string generate_shape(unsigned n)
{
  string tmp;
  if(n!=1){
  for(int i=0; i<n; i++)
    {
    
    for(int j=0; j<n; j++)
      {
      tmp+="+";
    }
    if(!(i==n-1)) tmp+="\n";
  }}
  else tmp="+";
  return tmp;
}
