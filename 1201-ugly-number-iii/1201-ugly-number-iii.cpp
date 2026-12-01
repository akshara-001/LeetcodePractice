class Solution {
public:
long long lcm(long long a ,  long long b ){
    return (a/gcd(a, b))*b;
}
long long count(long long mid , int a , int b , int c){
    long long ans = mid/a + mid/b + mid/c;
     ans  =  ans - mid/lcm(a,b);
     ans  =  ans - mid/lcm(b,c);
     ans  =  ans - mid/lcm(a,c);
     ans = ans + mid/lcm(lcm(a,b),c);
     return ans;
}
    int nthUglyNumber(int n, int a, int b, int c) {
        int l = 1;
        int u = 2e9;
        long long  ans = 0;
        int mid = l + (u - l)/2;
        while(l<=u){
          mid = l + (u - l)/2;
          if(count(mid , a , b, c) >= n){
            ans = mid;
            u = mid - 1;
          }
          else {
            l = mid + 1;
          }
        }
        return ans;
        
    }
};