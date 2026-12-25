//! DllField:0x000A5604 sub_DllField_000A5604
#include "types.h"
#include "DllField/Unk_f_DllField_0008DBE4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00001F88(int, Unk_f_DllField_0008DBE4_Arg0 *);
extern "C" int sub_DllField_00002180(...);
extern "C" void sub_DllField_000776F4(void);
extern "C" int sub_DllField_0008DBE4(Unk_f_DllField_0008DBE4_Arg0 *);
extern "C" void sub_DllField_000A5604(void)
{
  Unk_f_DllField_0008DBE4_Arg0 *ua_r4;
  char *ua_r5;
  byte ua_r6;
  byte ua_r7;
  byte ua_r8;
  
  if (*ua_r5 == '\t') {
    sub_DllField_00000330(0, 0, 0);
    ua_r4->pad_0[0x14] = ua_r6;
    return;
  }
  sub_DllField_0008DBE4(ua_r4);
  if (ua_r4->pad_38[0x5e] != 9) {
    if ((ua_r4[1].pad_0[0xc] & 0xf) == 0) {
      sub_DllField_00001F88(*(undefined4 *)(ua_r4->pad_0 + 0xc),ua_r4 + 1);
    }
    ua_r4->pad_38[0x5e] = ua_r7;
    ua_r4->pad_38[0x5f] = ua_r7;
  }
  sub_DllField_00002180
            (*(undefined4 *)(ua_r5 + 0x34),*(undefined4 *)(ua_r4->pad_0 + 0xc),ua_r5 + 8,
             ua_r5 + 0x24);
  sub_DllField_000776F4();
  ua_r4->field_0x9e = 3;
  ua_r4[1].pad_0[0xc] = ua_r4[1].pad_0[0xc] & 0xf;
  ua_r4->pad_0[0x14] = ua_r8;
  return;
}

