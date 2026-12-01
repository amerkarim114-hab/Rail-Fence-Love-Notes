// Rail Fence Love Notes. Author: Amer Karim
function rail(i, r) {
  if ((r == 1)) {
    return 0;
  }
  let p = (i%((2 * r) - 2));
  if ((p < r)) {
    return p;
  }
  return (((2 * r) - 2) - p);
}
function enc(t, r) {
  let o = "";
  for (let k = 0; k < r; k++) {
    for (let i = 0; i < t.length; i++) {
      if ((rail(i, r) == k)) {
        o = (o + String.fromCharCode(t.charCodeAt(i)));
      }
    }
  }
  return o;
}
function dec(t, r) {
  let n = t.length;
  let a = new Array(n).fill(0);
  let j = 0;
  for (let k = 0; k < r; k++) {
    for (let i = 0; i < n; i++) {
      if ((rail(i, r) == k)) {
        a[i] = t.charCodeAt(j);
        j = (j + 1);
      }
    }
  }
  let o = "";
  for (let i = 0; i < n; i++) {
    o = (o + String.fromCharCode(a[i]));
  }
  return o;
}
function main() {
  let m = "I LOVE YOU TO THE MOON AND BACK";
  let e = enc(m, 3);
  console.log(e);
  console.log(dec(e, 3));
}
main();
