// #include<iostream>

// using namespace std;

// int main(){
//     string pass;
//     cout << "Create a password: ";
//     cin >> pass;
//     int n = pass.size();
    
//     for(int i=0 ; i<n-2; ++i){
//         string a="";
//         a= a+pass[i]+pass[i+1]+pass[i+2];
//         if(a== "777"){
//             if(i!=n-2 and a+pass[i+3]== "7777"){
//                 cout << "Bad password.";
//                 return 0;
//             }
//             else{ 
//                 cout << "Good password.";
//                 return 0;
//             }
//         } 
        
//     }
   
//     cout << "Bad password.";

//   return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main() {
    string pass;
    cout << "Create a password: ";
    cin >> pass;
    cout << (regex_search(pass, regex("(^|[^7])777([^7]|$)")) ? "Good" : "Bad") << " password.\n";
    return 0;
}