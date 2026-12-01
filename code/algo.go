// Rail Fence Love Notes. Author: Amer Karim
package main

import (
	"fmt"
	"strconv"
)

func fill(a []int, v int) []int {
	for i := range a {
		a[i] = v
	}
	return a
}

func rail(i int, r int) int {
  if (r == 1) {
    return 0
  }
  p := (i%((2 * r) - 2))
  if (p < r) {
    return p
  }
  return (((2 * r) - 2) - p)
}
func enc(t string, r int) string {
  o := ""
  for k := 0; k < r; k++ {
    for i := 0; i < len(t); i++ {
      if (rail(i, r) == k) {
        o = (o + string(rune(int(t[i]))))
      }
    }
  }
  return o
}
func dec(t string, r int) string {
  n := len(t)
  a := fill(make([]int, n), 0)
  j := 0
  for k := 0; k < r; k++ {
    for i := 0; i < n; i++ {
      if (rail(i, r) == k) {
        a[i] = int(t[j])
        j = (j + 1)
      }
    }
  }
  o := ""
  for i := 0; i < n; i++ {
    o = (o + string(rune(a[i])))
  }
  return o
}
func main() {
  m := "I LOVE YOU TO THE MOON AND BACK"
  e := enc(m, 3)
  fmt.Println(e)
  fmt.Println(dec(e, 3))
}

var _ = strconv.Itoa
