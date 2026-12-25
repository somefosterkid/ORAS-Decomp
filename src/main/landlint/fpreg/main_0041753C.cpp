//@flags: fpreg
//! 0x0041753C sub_main_0041753C
#include "types.h"
#include "main/sub_main_0041753C.h"
#include "Unk_ResNameSet_g6t1366.h"
static __forceinline char Up(int c) { if (c >= 'a' && c <= 'z') c -= 0x20; return c; }
extern "C" void sub_main_0041753C(void *a0, s32 a1, void *a2)
{
  char *ptr = static_cast<char *>(a0);
  const char *name = static_cast<const char *>(a2);
  u32 index;
  int i;
  char value;
  char *ptr2;
  bool flag;

  sub_main_002FF220(name);
  if (!((int)a1 <= 0)) {
    index = a1 & 1;
    for (i = 0; i < (int)index; i = i + 1) {
        int index2 = i;  // needed for the match
        value = name[index2];
        value = Up(value);
        ptr[i] = value;
        if (value == '\0') {
          return;
        }
    }
  } else {
    index = 0;
  }
  if ((int)index < (int)a1) {
    do {
      value = name[index];
      value = Up(value);
      ptr[index] = value;
      if (value == '\0') {
        return;
      }
      value = name[index + 1];
      value = Up(value);
      ptr2 = ptr + index;
      flag = value != '\0';
      i = 0;
      if (flag) {
        index = index + 2;
        i = a1 - index;
      }
      char *at_2 = ptr2 + 1; *at_2 = value;
        } while (value != '\0' && (int)a1 > (int)index);
  }
  return;
}
