//! 0x00117474 sub_main_00117474
#include "types.h"
#include "Unk_VfObj7.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_0012BCA4j(...);
extern "C" int _Znaj(...);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" undefined1 sub_main_00123074(void);
extern "C" undefined4 sub_main_0012BB4C(void);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" void sub_main_00117474(int *param_1,Unk_main_vtable_005E1930 *param_2)
{
  undefined1 uVar1;
  int xo_r0;
  undefined4 uVar2;
  Unk_main_vtable_005E1930 *xo_r1;
  int ua_r4;
  Unk_VfObj7 *ua_r6;
  int ua_r7;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    *param_1 = 0x10;
    param_1[1] = ua_r7;
    _Znaj((void *)0x2);
    param_1[1] = xo_r0;
    if (xo_r0 == 0) {
      sub_main_0011F074(0, 0, 0);
    }
    param_2 = xo_r1;
    sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)param_1[1],
                      (Unk_main_vtable_005D66D0 *)(*param_1 + 7U >> 3));
  }
  *(int **)(ua_r4 + 0x10) = param_1;
  _Z12sub_0012BCA4j(0xf8,param_2);
  uVar2 = sub_main_0012BB4C();
  *(undefined4 *)(ua_r4 + 8) = uVar2;
  uVar1 = sub_main_00123074();
  *(undefined1 *)(ua_r4 + 5) = uVar1;
  return;
}

