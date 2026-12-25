//! 0x0021C1D4 sub_main_0021C1D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(undefined4 *);
extern "C" void sub_main_0017E9BC(void);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(void);
extern "C" undefined4 *sub_main_003016E0(u8 *, int);
extern int data_0021C080;
extern "C" void sub_main_0021C1D4(u8 *param_1)
{
  u8 *param_1_c = param_1;
  int iVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = 0;
  if (!(*(char *)(data_0021C080 + 0x11) == '\0')) {
    iVar1 = sub_main_0017F058();
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    iVar2 = iVar2 + 0x88;
  } else {
    iVar1 = sub_main_0017F058();
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    iVar2 = iVar2 + 0x58;
  }
  sub_main_0017E9BC();
  sub_main_003016E0(param_1_c + 0x280,0xbc);
  *(undefined4 *)(param_1_c + 0xC0) = 0xffffffff;
  sub_main_00178848(&uStack_20);
  *(undefined4 *)(param_1_c + 0x278) = uStack_20;
  *(undefined4 *)(param_1_c + 0x27c) = uStack_1c;
  sub_main_0017EA10(iVar2);
  return;
}

