// Rail Fence Love Notes. Author: Amer Karim
#include <iostream>
#include <string>
#include <vector>

long long rail(long long i, long long r) {
  if ((r == 1)) {
    return 0;
  }
  long long p = (i%((2 * r) - 2));
  if ((p < r)) {
    return p;
  }
  return (((2 * r) - 2) - p);
}
std::string enc(std::string t, long long r) {
  std::string o = "";
  for (long long k = 0; k < r; k++) {
    for (long long i = 0; i < (long long)t.size(); i++) {
      if ((rail(i, r) == k)) {
        o = (o + std::string(1,(char)((long long)(unsigned char)t[i])));
      }
    }
  }
  return o;
}
std::string dec(std::string t, long long r) {
  long long n = (long long)t.size();
  std::vector<long long> a = std::vector<long long>((size_t)(n),0);
  long long j = 0;
  for (long long k = 0; k < r; k++) {
    for (long long i = 0; i < n; i++) {
      if ((rail(i, r) == k)) {
        a[i] = (long long)(unsigned char)t[j];
        j = (j + 1);
      }
    }
  }
  std::string o = "";
  for (long long i = 0; i < n; i++) {
    o = (o + std::string(1,(char)(a[i])));
  }
  return o;
}
int main() {
  std::string m = "I LOVE YOU TO THE MOON AND BACK";
  std::string e = enc(m, 3);
  std::cout << e << "\n";
  std::cout << dec(e, 3) << "\n";
  return 0;
}
