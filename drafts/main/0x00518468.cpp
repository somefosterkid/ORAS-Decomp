//! 0x00518468 sub_main_00518468
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00100218PKvS0_j(...);
extern "C" int sub_main_001CE498(int, int, int, int, undefined4 *);
extern "C" void sub_main_001CF630(...);
extern "C" int sub_main_001CF648(...);
extern "C" int sub_main_00518064(...);
extern "C" int sub_main_00518468(u8 *param_1,undefined4 *param_2,uint param_3)
{
  undefined4 *param_2_c = param_2;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_44 [7];
  int *piStack_3c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar5 = 0;
  iStack_28 = 0;
  iStack_44[0] = 0;
  if (((param_3 & 0x20) == 0) || ((param_3 & 0xff000) != 0x6000)) {
    iVar1 = 0x2725;
  }
  else if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = 0x2716;
  }
  else {
    iVar1 = sub_main_001CE498(*(int *)(param_1 + 0xc),0,3,0,&uStack_1c);
    if (iVar1 == 0) {
      iVar1 = sub_main_001CF648(iStack_44,param_2_c[1],*(undefined4 *)(param_1 + 8),0);
      if (iVar1 == 0) {
        iStack_44[1] = param_2_c[1];
        piStack_3c = &iStack_24;
        iStack_44[3] = *param_2_c;
        iStack_44[4] = param_2_c[1];
        iStack_44[5] = param_2_c[5];
        iStack_44[6] = 0;
        iVar1 = (**(code **)**(undefined4 **)(param_1 + 4))
                          (*(undefined4 **)(param_1 + 4),iStack_44,0x4002);
        if ((iVar1 == 0) &&
           (iVar1 = sub_main_001CF648(&iStack_28,param_2_c[1],*(undefined4 *)(param_1 + 8),0),
           iVar1 == 0)) {
          iVar4 = 2;
          do {
            uVar2 = 1;
            while( true ) {
              iVar1 = sub_main_00518064(&iStack_20,iStack_28,param_2_c[1],uStack_1c,param_2_c[2],
                                        param_2_c[3],uVar2);
              if (iVar1 != 0) goto LAB_005183e0;
              if ((iStack_24 == iStack_20) &&
                 (iVar3 = _Z12sub_00100218PKvS0_j(iStack_44[0],iStack_28), iVar3 == 0)) {
                uVar5 = 1;
                goto LAB_005183e0;
              }
              iVar4 = iVar4 + -1;
              if (iVar4 < 1) goto LAB_005183e0;
              if (iVar4 == 2) break;
              uVar2 = 2;
            }
          } while( true );
        }
      }
LAB_005183e0:
      if (iStack_44[0] != 0) {
        sub_main_001CF630(iStack_44[0],*(undefined4 *)(param_1 + 8));
      }
      if (iStack_28 != 0) {
        sub_main_001CF630(iStack_28,*(undefined4 *)(param_1 + 8));
      }
      if ((undefined4 *)param_2_c[4] != (undefined4 *)0x0) {
        *(undefined4 *)param_2_c[4] = uVar5;
      }
      return iVar1;
    }
  }
  return iVar1;
}

