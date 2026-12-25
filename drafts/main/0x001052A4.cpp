//@flags: thumb5
//! 0x001052A4 sub_main_001052A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00103D58(...);
extern "C" int sub_main_00300754(...);
extern "C" int sub_main_00304774(...);
extern "C" undefined4 sub_main_0030490A(...);
extern "C" undefined4 sub_main_00304B70(...);
extern "C" int sub_main_00304C8C(...);
extern "C" int sub_main_00304CA6(...);
extern "C" int sub_main_00304DA8(...);
extern "C" int sub_main_00304DC6(...);
extern "C" int sub_main_00304E3C(...);
extern int data_00105358;
extern "C" int sub_main_001052A4(s32 unused, u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  s8 iVar4;
  u8 *iVar5;
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  int aiStack_30 [3];
  undefined1 auStack_24 [16];
  
  iVar3 = data_00105358;
  if (*(int *)(param_1 + 4) << 0x1d < 0) {
    iVar1 = sub_main_00304CA6(param_1);
    iVar5 = param_1 + 0x34;
    if (iVar1 != 0) {
      uVar2 = sub_main_0030490A(auStack_3c,iVar3);
      iVar1 = sub_main_00304774(iVar5,uVar2);
      if (iVar1 == 0) {
        iVar4 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18);
        sub_main_00304C8C(auStack_48,param_1,0,2);
        uVar2 = sub_main_0030490A(auStack_3c,iVar3);
        iVar3 = iVar4;
        iVar1 = sub_main_00304DA8(auStack_48,uVar2);
        if (iVar1 != 0) {
          sub_main_00304C8C(auStack_24,param_1,*(undefined4 *)(param_1 + 0x34),0);
          uVar2 = sub_main_00304B70(param_1 + 0x2c);
          iVar3 = sub_main_00304DC6();
          if (!(iVar3 == 0)) {
            sub_main_00304E3C(aiStack_30,auStack_48,iVar5);
          }
          else {
            uVar2 = sub_main_00103D58(uVar2);
            sub_main_00304E3C(aiStack_30,auStack_48,iVar5);
            aiStack_30[0] = sub_main_00300754(aiStack_30[0],uVar2);
          }
          iVar3 = aiStack_30[0] + iVar4;
        }
        if (iVar3 < 1) {
          iVar3 = 0;
        }
      }
    }
  }
  return iVar3;
}

