// Rail Fence Love Notes. Author: Amer Karim
public class Main {
static long[] fillj(long[] a, long v) { java.util.Arrays.fill(a, v); return a; }
static long rail(long i, long r) {
  if ((r == 1L)) {
    return 0L;
  }
  long p = (i%((2L * r) - 2L));
  if ((p < r)) {
    return p;
  }
  return (((2L * r) - 2L) - p);
}
static String enc(String t, long r) {
  String o = "";
  for (long k = 0; k < r; k++) {
    for (long i = 0; i < t.length(); i++) {
      if ((rail(i, r) == k)) {
        o = (o + String.valueOf((char)((long)t.charAt((int)(i)))));
      }
    }
  }
  return o;
}
static String dec(String t, long r) {
  long n = t.length();
  long[] a = fillj(new long[(int)(n)], 0L);
  long j = 0L;
  for (long k = 0; k < r; k++) {
    for (long i = 0; i < n; i++) {
      if ((rail(i, r) == k)) {
        a[(int)(i)] = (long)t.charAt((int)(j));
        j = (j + 1L);
      }
    }
  }
  String o = "";
  for (long i = 0; i < n; i++) {
    o = (o + String.valueOf((char)(a[(int)(i)])));
  }
  return o;
}
public static void main(String[] args) {
  String m = "I LOVE YOU TO THE MOON AND BACK";
  String e = enc(m, 3L);
  System.out.println(e);
  System.out.println(dec(e, 3L));
}
}
