//@flags: O2
//! DllConfig:0x00003798 sub_DllConfig_00003798
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllConfig_00000590(...);
extern "C" u32 * sub_DllConfig_00000598(...);
extern u8 data_00004650[];
extern u32 data_DllConfig_00004000[];
extern "C" u32 *sub_DllConfig_00003798(void)
{
  int iVar1;
  u32 *p;

  iVar1 = sub_DllConfig_00000590();
  p = sub_DllConfig_00000598(iVar1 + 0x20);
  u32 sum = (u32)data_00004650 + 0x2c;
  u32 vt = (u32)data_00004650;
  *p = sum;
  p -= 8;
  *p = vt;
  p[0xe] = 0;
  p[0x10] = 0;
  p[0x18] = 0;
  p[0x19] = 0;
  *((u8 *)p + 0x68) = 0;
  u32 a = data_DllConfig_00004000[0x16];
  u32 b = data_DllConfig_00004000[0x17];
  p[0x1d] = 0;
  p[0x1b] = a;
  p[0x1c] = b;
    return p;
}
