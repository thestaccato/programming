#include <bits/stdc++.h>
using namespace std;

int main(){
  int t;
  cin >> t;
  vector<int> v(t);
  if(t<1 || t>1e4){
    cout << "Enter the value between the range 1<=t<=10^4";
    return 1;
  }else {
    for (int i=0; i < t; i++) {
      cin >> v[i];
      if (-5000>v[i] || v[i]>5000) return 1;
    }
  }
  for(int j=0; j<v.size(); j++){
    if(v[j]<=1399){
      cout<<"Division 4"<<endl;
    }else if (1400<=v[j] && v[j]<=1599) {
      cout<<"Division 3"<<endl;
    }else if (1600<=v[j] && v[j]<=1899) {
      cout<<"Division 2"<<endl;
    }else{
      cout<<"Division 1"<<endl;
    }
  }
  return 0;
}
