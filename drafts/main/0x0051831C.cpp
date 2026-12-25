//! 0x0051831C sub_main_0051831C
#include "types.h"
#include "main/Unk_main_flow_001CDF74_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CE498(...);
extern "C" int sub_main_00518064(...);
extern "C" int sub_main_0051831C(u8 *param_1,undefined4 *param_2,uint param_3)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  
  if (!(((param_3 & 0x10) == 0) || ((param_3 & 0xff000) != 0x4000))) {
    piVar2 = *(int **)(param_1 + 0xc);
    if (!(piVar2 == (int *)0x0)) {
      iVar1 = sub_main_001CE498(piVar2,(Unk_main_flow_001CDF74_A0 *)0x0,3,(uint *)0x0,&iStack_24);
      if ((iVar1 == 0) &&
         (iVar1 = sub_main_001CE498(piVar2,(Unk_main_flow_001CDF74_A0 *)0x0,5,&uStack_1c,(int *)0x0)
         , iVar1 == 0)) {
        if (param_2[4] != uStack_1c) {
          iVar1 = 0x271d;
        } else {
          iVar1 = sub_main_00518064(&uStack_20,*param_2,param_2[1],iStack_24,param_2[3],uStack_1c,1)
          ;
          if (iVar1 == 0) {
            uVar3 = param_2[3];
            uVar4 = param_2[4];
            param_2[4] = uStack_20;
            param_2[3] = *param_2;
            iVar1 = (**(code **)**(undefined4 **)(param_1 + 4))
                              (*(undefined4 **)(param_1 + 4),param_2,param_3);
            param_2[3] = uVar3;
            param_2[4] = uVar4;
            return iVar1;
          }
        }
      }
    } else {
      iVar1 = 0x2716;
    }
  } else {
    iVar1 = 0x2725;
  }
  return iVar1;
}

