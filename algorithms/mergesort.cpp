#include "pzhelp"
#include <iostream>
using namespace std;

void merge(int a[], int first, int mid, int last){
  int b[last-first+1];
  int i = first, j = mid+1, k = 0;
  while (i <= mid AND j <= last)
    if (a[i] < a[j]) b[k++] = a[i++];
    else b[k++] = a[j++];
  while (i <= mid) b[k++] = a[i++];
  while (j <= last) b[k++] = a[j++];
  FOR (i, 0 TO k-1) a[first+i] = b[i];
}

void  mergesort (int a[], int first, int last){
  int mid;
  if (first >= last) return;
  mid = (first + last) / 2;
  mergesort(a, first, mid);
  mergesort(a, mid+1, last);
  merge(a, first, mid, last);
}