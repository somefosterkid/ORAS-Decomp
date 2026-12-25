//! 0x002C8080 sub_main_002C8080
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00102980(...);
extern "C" undefined4 sub_main_00125918(...);
extern "C" void sub_main_002C8080(int *param_1,int *param_2)
{
  int iVar1;
  undefined4 uStack_20 [4];
  
  uStack_20[0] = 0;
  uStack_20[1] = 0;
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1,uStack_20);
  if ((0 <= iVar1) &&
     (iVar1 = (**(code **)(*param_1 + 0x18))(param_1,*(code **)(*param_1 + 0x18),0,0), 0 <= iVar1))
  {
    int iStack_24;
    undefined4 uStack_50 [11];
    uStack_50[0] = 0;
    uStack_50[1] = 0;
    uStack_50[2] = 0;
    uStack_50[3] = 0;
    uStack_50[4] = 0;
    uStack_50[5] = 0;
    uStack_50[6] = 0;
    uStack_50[7] = 0;
    uStack_50[8] = 0;
    uStack_50[9] = 0;
    uStack_50[10] = 0;
    iStack_24 = 0;
    iVar1 = (**(code **)(*param_1 + 0x28))(param_1,&iStack_24,uStack_50,0x2a);
    if (0 <= iVar1) {
      if (0x2A <= iStack_24) {
        uStack_50[0] = 0;
        uStack_50[1] = 0;
        uStack_50[2] = 0;
        uStack_50[3] = 0;
        uStack_50[4] = 0;
        uStack_50[5] = 0;
        uStack_50[6] = 0;
        uStack_50[7] = 0;
        uStack_50[8] = 0;
        uStack_50[9] = 0;
        uStack_50[10] = 0;
        iVar1 = (**(code **)(*param_1 + 0x28))(param_1,&iStack_24,uStack_50,10);
        if (iVar1 < 0) {
          return;
        }
        if (10 <= iStack_24) {
          char *apcStack_18 [2];
          iVar1 = sub_main_00102980(uStack_50,apcStack_18,10);
          *param_2 = iVar1;
          param_2[1] = 0;
          if ((iVar1 != 0) && (*apcStack_18[0] == '\0')) {
            (**(code **)(*param_1 + 0x18))(param_1,*(code **)(*param_1 + 0x18),uStack_20[0],uStack_20[1]);
            return;
          }
        }
      }
      sub_main_00125918(0xc4);
    }
  }
  return;
}

