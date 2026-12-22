//https://github.com/onesis777/cpp_macro/blob/main/template.cpp
#ifndef ONLINE_JUDGE
#define _GLIBCXX_DEBUG
#endif
#include <bits/stdc++.h>
//#include<atcoder/all>
using namespace std;
//using namespace atcoder;
using ll=long long;
using str=string;
using ld=long double;
ll INF=2e18;
template<typename T> using vec=vector<T>;
#define endl '\n'
#define pb push_back
#define rep(i,n) for(ll i=0;i<(ll)(n);i++)
#define rrep(i,n,m) for(ll i=(ll)(n);i>=(ll)(m);i--)
#define FOR(i,n,m) for(ll i=(ll)(n);i<(ll)(m);i++)
#define efor(x,a) for(auto &x:(a))
template<typename T>T sum(const vec<T>& a){
    T ret=0;
    efor(x,a)ret+=x;
    return ret;
}
template<typename T>bool chmax(T &a,const T& b){
    if(a<b){
        a=b;
        return true;
    }
    return false;
}
template<typename T>bool chmin(T &a,const T& b){
    if(a>b){
        a=b;
        return true;
    }
    return false;
}
template<typename T>T vmin(const vec<T>& a){
    if(a.empty())return 0;
    T ret=a[0];
    efor(x,a)ret=min(ret,x);
    return ret;
}
template<typename T>T vmax(const vec<T>& a){
    if(a.empty())return 0;
    T ret=a[0];
    efor(x,a)ret=max(ret,x);
    return ret;
}

int main(){
    
}
