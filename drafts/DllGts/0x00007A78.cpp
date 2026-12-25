//! DllGts:0x00007A78 sub_DllGts_00007A78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003CC(int, int);
extern "C" int sub_DllGts_000003E4(...);
extern "C" int sub_DllGts_0000F030(void);
extern "C" void sub_DllGts_0000F178(void);
extern int data_0001E480;
extern int data_0001E484;
extern "C" void sub_DllGts_00007A78(void)
{
  int iVar1;
  int ua_r4;
  undefined1 ua_r5;
  undefined4 ua_r6;
  
  if ((*(short *)(*(int *)(ua_r4 + 0x20) + 0x724) == 0) &&
     (iVar1 = sub_DllGts_000003E4(*(undefined4 *)(*(int *)(ua_r4 + 0xc) + 0x22c)), iVar1 == 0)) {
    *(undefined4 *)(ua_r4 + 0x4c) = 0x5a;
    *(undefined4 *)(ua_r4 + 0x14) = ua_r6;
  }
  else {
    if ((iVar1 = sub_DllGts_000003E4(*(undefined4 *)(*(int *)(ua_r4 + 0xc) + 0x22c))) == 0) {
      iVar1 = sub_DllGts_0000F030();
      if (iVar1 == 0) {
        sub_DllGts_000003CC(*(undefined4 *)(ua_r4 + 0x20),1);
        return;
      }
      sub_DllGts_0000F178();
      *(undefined4 *)(ua_r4 + 0x14) = data_0001E480;
      *(undefined4 *)(ua_r4 + 0x18) = data_0001E484;
    }
    else {
      *(undefined4 *)(ua_r4 + 0x4c) = 0xf;
      *(undefined4 *)(ua_r4 + 0x14) = ua_r6;
    }
  }
  *(undefined1 *)(ua_r4 + 0x3d) = ua_r5;
  return;
}

