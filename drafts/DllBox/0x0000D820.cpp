//! DllBox:0x0000D820 sub_DllBox_0000D820
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBox_000001B8(void *, int, int, int);
extern "C" int sub_DllBox_000001D0(...);
extern "C" void sub_DllBox_0000FFF0(int, int, int, int);
extern "C" void sub_DllBox_00010FFC(int, int *, int, int);
extern "C" void sub_DllBox_00011A14(...);
extern "C" int sub_DllBox_00012CCC(...);
extern int data_0000DA5C;
extern "C" void sub_DllBox_0000D820(void)
{
  int iVar1;
  int ua_r4;
  int *ua_r5;
  int ua_r6;
  int ua_r7;
  int iVar2;
  undefined4 ua_r8;
  int ua_r9;
  
  sub_DllBox_00010FFC(*ua_r5,ua_r5 + 2,*(undefined1 *)(ua_r4 + 0x1e),0);
  iVar1 = sub_DllBox_00012CCC(ua_r5 + 0x141,
                              ua_r7 << (*(byte *)(ua_r4 + 0x1e) - 0x1e & 0xff));
  if (iVar1 != 0) {
    *(undefined4 *)(ua_r6 + 0x40) = 0x25;
    *(undefined4 *)(*(int *)(ua_r6 + 0x50) + 0x558) = ua_r8;
    return;
  }
  iVar2 = *ua_r5;
  sub_DllBox_000001D0(data_0000DA5C,0,0xffffffff);
  iVar1 = 0;
  do {
    sub_DllBox_000001B8(*(void **)(iVar2 + 4),2,*(undefined4 *)(ua_r9 + iVar1 * 0xc),0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  sub_DllBox_0000FFF0(*ua_r5,0,0,0xffffffff);
  sub_DllBox_00011A14(*ua_r5,0x13,ua_r6 + 0x54,ua_r5[0x148]);
  *(undefined4 *)(ua_r6 + 0x40) = 0x20;
  return;
}

