//! 0x0051AB2C sub_main_0051AB2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CA078(...);
extern "C" int sub_main_001CA1C8(...);
extern "C" int sub_main_001CACAC(...);
extern "C" int sub_main_001CAE9C(...);
extern "C" int sub_main_001CD3EC(...);
extern "C" int sub_main_0051AB2C(u8 *param_1, undefined4 *param_2, uint param_3)
{
  undefined4 *param_2_c = param_2;
  int iVar1;
  
  {
    undefined4 auStack_38 [2];
    uint uStack_3c;
    int auStack_30 [7];
    auStack_38[0] = 0;
    if (((param_3 & 3) != 0) && ((param_3 & 0xff000) == 0x4000)) {
      iVar1 = sub_main_001CA1C8(auStack_38,*(undefined4 *)(param_1 + 8));
      if ((iVar1 == 0) &&
         ((iVar1 = sub_main_001CACAC(auStack_30,param_2_c[3],param_2_c[4],auStack_38[0],param_2_c[5]),
          iVar1 == 0 &&
          (iVar1 = (**(code **)**(undefined4 **)(param_1 + 4))
                             (*(undefined4 **)(param_1 + 4),auStack_30,param_3 & 0xffffbfff | 0x10000)
          , iVar1 == 0)))) {
        iVar1 = sub_main_001CD3EC(auStack_30[2]);
        uStack_3c = (int)(iVar1 + 7 + ((uint)(iVar1 + 7 >> 0x1f) >> 0x1d)) >> 3;
        if ((uint)param_2_c[1] < uStack_3c) {
          iVar1 = 0x271b;
        }
        else {
          *(uint *)param_2_c[2] = uStack_3c;
          iVar1 = sub_main_001CAE9C(&uStack_3c,*param_2_c,uStack_3c,auStack_30[2],auStack_38[0]);
        }
      }
      sub_main_001CA078(auStack_38[0],0);
      return iVar1;
    }
  }
  return 0x2725;
}

