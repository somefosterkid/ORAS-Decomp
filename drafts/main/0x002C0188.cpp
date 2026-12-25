//! 0x002C0188 sub_main_002C0188
#include "types.h"
#include "Unk_main_vtable_005DAFCC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002BBF4C(void);
extern "C" void sub_main_002BDE90(int, int);
extern "C" void sub_main_002C1830(Unk_main_vtable_005DAFCC *);
extern "C" uint sub_main_002C2054(u8 *);
extern "C" int sub_main_002C0188(u8 *param_1)
{
  uint xo_r0;
  uint uVar1;
  
  sub_main_002BBF4C();
  if ((int)xo_r0 < 0) {
    return xo_r0;
  }
  uVar1 = xo_r0;
  if ((*(char *)(param_1 + 0x1196) != '\0') &&
     (uVar1 = sub_main_002C2054(param_1 + 0x1188), (int)uVar1 < 0)) {
    return uVar1;
  }
  *(undefined2 *)(param_1 + 0x1150) = 0;
  sub_main_002BDE90(*(undefined4 *)(param_1 + 0x1184),0);
  sub_main_002C1830((Unk_main_vtable_005DAFCC *)param_1);
  return uVar1;
}

