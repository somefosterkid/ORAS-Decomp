//! DllBox:0x0000DB60 sub_DllBox_0000DB60
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBox_00010FFC(int, undefined4 *, int, int);
extern "C" void sub_DllBox_00011928(...);
extern "C" void sub_DllBox_000132B4(...);
extern "C" undefined4 sub_DllBox_0000DB60(void)
{
  undefined4 *ua_r4;
  int ua_r5;
  int ua_r6;
  
  sub_DllBox_00010FFC(*ua_r4,ua_r4 + 2,*(undefined1 *)(ua_r6 + 0x1e),0);
  sub_DllBox_000132B4((Unk_main_vtable_005DE89C *)(*(int *)(ua_r5 + 0x50) + 0x504),
                      *(undefined4 **)(*(int *)(ua_r5 + 0x50) + 0x520),
                      (int)*(short *)(ua_r6 + 0x20),(uint)*(byte *)(ua_r6 + 0x1e));
  sub_DllBox_00011928(*ua_r4,ua_r4 + 2,ua_r4[0x148],*(undefined1 *)(ua_r6 + 0x1e));
  *(undefined4 *)(ua_r5 + 0x40) = 0x48;
  *(undefined4 *)(*(int *)(ua_r5 + 0x50) + 0x558) = 0;
  return 0xc;
}

