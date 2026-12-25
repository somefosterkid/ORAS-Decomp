//! 0x0051BA88 sub_main_0051BA88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CDE94(int, int, undefined4 *, int);
extern "C" void sub_main_001CDF74(int, int);
extern "C" int sub_main_001CE188(...);
extern "C" void sub_main_001CE464(int);
extern "C" int sub_main_0051BFF0(void);
extern "C" int sub_main_0051BA88(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 *param_5)
{
  undefined4 param_4_c = param_4;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_18;
  
  puVar2 = *(undefined4 **)(param_1 + 0x30);
  uStack_18 = 0;
  if (puVar2[1] == 0) {
    return 0x271d;
  }
  sub_main_001CE464(*puVar2);
  iVar1 = sub_main_0051BFF0();
  if (iVar1 == 0) {
    sub_main_001CDE94(*puVar2,5,&uStack_18,0);
    iVar1 = sub_main_0051BFF0();
    if (iVar1 == 0) {
      sub_main_001CDF74(*puVar2,param_4_c);
      iVar1 = sub_main_0051BFF0();
      if (iVar1 != 0) {
        return iVar1;
      }
      sub_main_001CE188((byte *)*puVar2);
      iVar1 = sub_main_0051BFF0();
      if (iVar1 == 0) {
        if (param_5 == (undefined4 *)0x0) {
          return 0;
        }
        *param_5 = uStack_18;
        return 0;
      }
    }
  }
  return 1;
}

