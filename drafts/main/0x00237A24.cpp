//! 0x00237A24 sub_main_00237A24
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(...);
extern int data_00687CD8;
extern int data_00687CD8;
//! 0x00237A24 sub_main_00237A24
template <class P> static inline int ihvc_8(P p) { return (**(code **)(*p + 8))(p); }
extern "C" void sub_main_00237A24(s32 unused)
{
  int iVar1;
  int* p_data_00687CE065;
  
  int* piVar2;
  
  p_data_00687CE065 = &data_00687CD8;
  
  iVar1 = sub_main_00171F48();
  piVar2 = (iVar1 == 0) ? (int *)&data_00687CD8 : (int *)((*p_data_00687CE065) + iVar1 * 4);
  piVar2 = (int *)*piVar2; if (piVar2 != (int *)0x0) do {
    iVar1 = piVar2[1];
    piVar2[1] = iVar1 + 1;
    if (iVar1 + 1 == 1) {
      ihvc_8(piVar2);
    } piVar2 = (int *)piVar2[3]; } while (piVar2 != (int *)0x0);
  return;
}

