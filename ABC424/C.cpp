#include<iostream>
#include<bits/stdc++.h>
using namespace std;


int main(){
  //taking inputs
  int n;
  cin >> n;
  vector<pair<int,int>>skills(n);
  for(int i=0;i<n;i++){
    int x,y;
    cin >> x>>y;
    skills[i] = {x,y};
  }
  sort(skills.begin(),skills.end());
  // making the vector that will track whether the skill has been learned or not
  int ans =0;
  vector<bool>learned(n,false);
  for(int i = 0;i<n;i++){
    auto p=skills[i];
    if(p.first ==0 && p.second ==0){
      learned[i] = true;
      ans++;
    }
    else if(learned[p.first -1] == true || learned[p.second - 1] == true){
      learned[i] = true;
      ans++;
    }
  }
  cout << ans ;
}