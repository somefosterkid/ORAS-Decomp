//! 0x002DCD70 sub_main_002DCD70
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" void sub_main_002DCD70(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 8) = 65000;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)((int)param_1 + 0x26),0x66);
  param_1[0x23] = 0;
  sub_main_003016E0(param_1 + 0x24,0x82);
  *(undefined1 *)((int)param_1 + 0x112) = 0;
  *(undefined1 *)((int)param_1 + 0x113) = 1;
  *(undefined1 *)(param_1 + 0x45) = 0;
  *(undefined1 *)((int)param_1 + 0x115) = 1;
  *(undefined1 *)((int)param_1 + 0x116) = 0;
  *(undefined1 *)((int)param_1 + 0x117) = 1;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined1 *)((int)param_1 + 0x119) = 0;
  *(undefined1 *)((int)param_1 + 0x11a) = 0;
  *(undefined1 *)((int)param_1 + 0x11b) = 0;
  *(undefined1 *)(param_1 + 0x47) = 1;
  *(undefined1 *)((int)param_1 + 0x11d) = 0;
  *(undefined1 *)(param_1 + 0xd5) = 0;
  param_1[0x48] = 0xffffffff;
  param_1[0x49] = 0xffffffff;
  param_1[0x4a] = 0xffffffff;
  param_1[0x4b] = 0xffffffff;
  param_1[0x4c] = 0;
  *(undefined2 *)(param_1 + 0x4d) = 0;
  param_1[0x4e] = 0xffffffff;
  param_1[0x4f] = 0xffffffff;
  param_1[0x50] = 0xffffffff;
  param_1[0x51] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x52) = 0;
  param_1[0x53] = 0;
  sub_main_003016E0(param_1 + 0x54,0x202);
  return;
}

