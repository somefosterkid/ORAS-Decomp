//! 0x0010FAAC sub_main_0010FAAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011A068(int, int);
extern "C" int sub_main_0011A148(...);
extern "C" int sub_main_0011A198(undefined4 *);
extern "C" uint sub_main_0011A1CC(undefined4 *);
extern "C" int sub_main_0011A200(int, int);
//! 0x0010FAAC sub_main_0010FAAC
extern "C" void sub_main_0010FAAC(u8 *param_1)
{
  s8 iVar2;
  uint uVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iVar2_s;
  
  uVar1 = sub_main_0011A1CC(&uStack_c);
  if (!(*(char *)(param_1 + 8) == '\0')) { if (0 <= (int)(uVar1 & 0x80000000)) {
    uStack_10 = *(undefined4 *)(param_1 + 0xc);
    s16 k64 = 0x80000000;
    sub_main_0011A148(uStack_c,uVar1 & k64,*(undefined4 *)(param_1 + 0x18),
                      *(undefined4 *)(param_1 + 0x1c));
  } } else {
    if (0 <= (int)uVar1) {
      sub_main_0011A068(uStack_c,*(undefined4 *)(param_1 + 0xc));
      return;
    }
    iVar2_s = sub_main_0011A198(&uStack_10);
    if (0 <= iVar2_s) {
      sub_main_0011A200(uStack_10,*(undefined4 *)(param_1 + 0xc));
      return;
    }
  }
  return;
}

