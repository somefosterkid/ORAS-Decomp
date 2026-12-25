//@flags: O2
//! DllBattleMatch:0x0001404C sub_DllBattleMatch_0001404C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_00000414(int, int, int);
extern "C" int *sub_DllBattleMatch_00000BDC(int, int);
extern "C" int sub_DllBattleMatch_00000BE4(int *, int);
extern "C" uint sub_DllBattleMatch_00000BEC(int *, int, int, int);
extern "C" void sub_DllBattleMatch_0000ED6C(int, int, int);
extern "C" undefined4 sub_DllBattleMatch_0001404C(u8 *param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  
  iVar1 = sub_DllBattleMatch_00000414(0xa0,*(undefined4 *)(param_1 + 0xc),1);
  if (iVar1 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)sub_DllBattleMatch_00000BDC(iVar1,*(undefined4 *)(param_1 + 0xc));
  }
  sub_DllBattleMatch_00000BE4(piVar5,*(undefined4 *)(param_1 + 0x24));
  uVar2 = sub_DllBattleMatch_00000BEC(piVar5,*(undefined4 *)(param_1 + 0x20),0, 0);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))(piVar5);
  }
  if (uVar2 != 0) {
    if ((uVar2 & 0x200) == 0) {
      if ((((int)0xE3A02001) & uVar2) == 0) {
        if ((uVar2 & 0x100) == 0) {
          if ((uVar2 & 0x80) == 0) {
            if ((uVar2 & 1) == 0) {
              if ((uVar2 & 2) == 0) {
                if ((uVar2 & 0x20) == 0) {
                  if ((uVar2 & 0x40) == 0) {
                    if ((uVar2 & 0x400) == 0) {
                      if ((uVar2 & 4) == 0) {
                        return 0;
                      }
                      uVar3 = *(undefined4 *)(param_1 + 0x54);
                      uVar4 = 0x48;
                    }
                    else {
                      uVar3 = *(undefined4 *)(param_1 + 0x54);
                      uVar4 = 0x47;
                    }
                  }
                  else {
                    uVar3 = *(undefined4 *)(param_1 + 0x54);
                    uVar4 = 0x46;
                  }
                }
                else {
                  uVar3 = *(undefined4 *)(param_1 + 0x54);
                  uVar4 = 0x45;
                }
              }
              else {
                uVar3 = *(undefined4 *)(param_1 + 0x54);
                uVar4 = 0x44;
              }
            }
            else {
              uVar3 = *(undefined4 *)(param_1 + 0x54);
              uVar4 = 0x43;
            }
          }
          else {
            uVar3 = *(undefined4 *)(param_1 + 0x54);
            uVar4 = 0x42;
          }
        }
        else {
          uVar3 = *(undefined4 *)(param_1 + 0x54);
          uVar4 = 0x41;
        }
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x54);
        uVar4 = 0x40;
      }
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x54);
      uVar4 = 0x3f;
    }
    sub_DllBattleMatch_0000ED6C(uVar3,uVar4,1);
    return 0;
  }
  return 1;
}

