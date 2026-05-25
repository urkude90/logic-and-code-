#include<iostream>
#include<numeric>
#include<algorithm>
using namespace std;
using ll=long long ;

ll safe_lcm(ll x, ll y) {
    if (x == 0 || y == 0) return 0;
    
    ll gcd_val = __gcd(x, y); 
    ll y_div_gcd = y / gcd_val;
    
    if (x > 9223372036854775807LL / y_div_gcd) {
        return 9223372036854775807LL; 
    }
    
    return x * y_div_gcd;
}

void solve(){
    ll a,b,c,m;
    cin>>a>>b>>c>>m;
    ll abcn = safe_lcm(a, b);
    ll bccn = safe_lcm(b, c);
    ll accn = safe_lcm(a, c);
    ll lcn  = safe_lcm(abcn, c);
    
    ll tab = (abcn == 9223372036854775807LL) ? 0 : m/abcn;
    ll tbc = (bccn == 9223372036854775807LL) ? 0 : m/bccn;
    ll tac = (accn == 9223372036854775807LL) ? 0 : m/accn;
    ll tcn = (lcn == 9223372036854775807LL)  ? 0 : m/lcn;
    
    ll ta=m/a;
    ll tb=m/b;
    ll tc=m/c;
    ll a_count= (ta - tab - tac + tcn)*6 +(tab+tac -(2*tcn))*3 + tcn*2;
    ll b_count=(tb - tab - tbc + tcn)*6 +(tab+tbc -(2*tcn))*3 + tcn*2;
    ll c_count=(tc - tac - tbc + tcn)*6 +(tac+tbc -(2*tcn))*3 + tcn*2;
    cout<<a_count<<" "<<b_count<<" "<<c_count<<endl;
    
}
int main(){
    int t;
    cin>>t;
    while(t--) solve();
}