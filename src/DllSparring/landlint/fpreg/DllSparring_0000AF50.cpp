//@flags: fpreg
//! DllSparring:0x0000AF50 sub_DllSparring_0000AF50
#include "types.h"
#include "DllSparring/Ent.h"
#include "DllSparring/Tbl.h"
extern "C" void sub_DllSparring_000001D0(int, int, int);
extern "C" int sub_DllSparring_0000AF50(Tbl *t, int a, int b)
{
  int i;
  for (i = 0; i < t->n; i++)
    if (t->e[i].a == a && t->e[i].b == b) break;
  if (i >= t->n) sub_DllSparring_000001D0(0, 0, 0);
  return t->e[i].v;
}
