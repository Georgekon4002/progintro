#include "pzhelp"
PROC hello () {
  WRITELN("hello world");
}
PROGRAM {
  int i;
  int N;
  N = READ_INT();
  if (N>0) FOR (i, 1 TO N) hello();
  else WRITELN("nothing today");
}