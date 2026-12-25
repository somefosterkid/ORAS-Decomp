//@flags: fpreg
//! 0x003B001C sub_main_003B001C
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012BB30(...);
extern "C" void sub_main_00139DA4(void* allocation);
extern "C" int sub_main_00160890(...);
extern "C" void sub_main_00409D18(int);
extern "C" Unk_main_vtable_005DDC08 *sub_main_004109D8(int, int, int);
extern "C" void sub_main_003B001C(undefined4 param_1,uint param_2,Unk_main_vtable_005DDC08 *param_3)
{
  Unk_main_vtable_005DDC08 *pUVar1;
  int iVar2;
  int ua_r4;
  int ua_r6;
  undefined4 ua_r7;
  undefined1 ua_r8;
  int ua_r9;
  
  sub_main_00160890((void *)(ua_r6 + 4),param_2,(uint)param_3,0);
  *(undefined1 *)(ua_r4 + 0x2c) = ua_r8;
  sub_main_00409D18(*(undefined4 *)(ua_r4 + 8));
  if (ua_r9 == 0) {
    pUVar1 = (Unk_main_vtable_005DDC08 *)
             sub_main_004109D8(*(undefined4 *)(ua_r4 + 0x20),*(undefined4 *)(ua_r4 + 0x24),
                               *(undefined1 *)(ua_r4 + 0x1c));
    if (*(int *)(ua_r4 + 0x14) != 0) {
      sub_main_00139DA4(0);
      *(undefined4 *)(ua_r4 + 0x14) = ua_r7;
    }
    if (*(int *)(ua_r4 + 0x18) != 0) {
      sub_main_00139DA4(0);
      *(undefined4 *)(ua_r4 + 0x18) = ua_r7;
    }
    iVar2 = sub_main_0012BB30(*(Unk_main_vtable_005E1930 **)(ua_r4 + 0x10),pUVar1,
                              0x4,1);
    *(int *)(ua_r4 + 0x14) = iVar2;
    if (iVar2 != 0) {
      iVar2 = sub_main_0012BB30(*(Unk_main_vtable_005E1930 **)(ua_r4 + 0x10),pUVar1,
                                0x4,1);
      *(int *)(ua_r4 + 0x18) = iVar2;
    }
  }
  return;
}

