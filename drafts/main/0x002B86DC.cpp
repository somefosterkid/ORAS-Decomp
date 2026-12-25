//@flags: O2
//! 0x002B86DC sub_main_002B86DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00123FA8(...);
extern "C" void sub_main_00125140(...);
extern "C" int sub_main_00132C40(...);
extern "C" int sub_main_0013E878(...);
extern "C" int sub_main_001F451C(...);
extern u32 * data_002B85E4;
extern int data_005D4970;
extern "C" undefined4 sub_main_002B86DC(void)
{
  s8 uVar1;
  int iVar2;
  int aiStack_38 [7];
  undefined4 uStack_1c[3];
  int iStack_18;
  s8 iStack_14;
  u8 uStack_1c_s;
  
  aiStack_38[1] = 0;
  aiStack_38[0] = *data_002B85E4;
  *(int *)((int)aiStack_38 + *(int *)(aiStack_38[0] + -0x30)) = data_002B85E4[3];
  aiStack_38[4] = 0;
  aiStack_38[5] = 0;
  aiStack_38[2] = 0;
  aiStack_38[3] = 0;
  iVar2 = sub_main_00123FA8(aiStack_38 + 1,&data_005D4970,1);
  if (-1 < iVar2) {
    iVar2 = sub_main_0013E878(aiStack_38 + 1,&iStack_18, 0);
    if (iVar2 < 0) {
      sub_main_00125140(iVar2,0x2b8568, 0);
    }
    if (iStack_14 == 0 && iStack_18 == 4) {
      uStack_1c[0] = 0;
      iVar2 = sub_main_00132C40(aiStack_38 + 1,aiStack_38 + 6,&uStack_1c[0],4);
      if (iVar2 < 0) {
        sub_main_00125140(iVar2, 0x2b85a0);
      }
      uVar1 = uStack_1c_s;
      if (aiStack_38[6] == 4) {
        sub_main_001F451C(aiStack_38,0);
        return uVar1;
      }
    }
  }
  sub_main_001F451C(aiStack_38,0);
  return 0;
}

