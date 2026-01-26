#include<iostream>
using namespace std;
                     
int main(){
//ios::sync_with_stdio(false);
//→ Disables that sync, making cin/cout faster.
//cin.tie(0);
//→ “Unties” cin from cout. Normally, every cin flushes the cout buffer first — disabling it avoids unnecessary waiting.
   ios::sync_with_stdio(false);
   cin.tie(0);
   return 0;
}