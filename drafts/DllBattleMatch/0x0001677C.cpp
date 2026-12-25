//! DllBattleMatch:0x0001677C sub_DllBattleMatch_0001677C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattleMatch_000173A4();
extern "C" int _ZdlPv(...);
extern "C" int sub_DllBattleMatch_00000414(int, int, int);
extern "C" int sub_DllBattleMatch_0000057C(int);
extern "C" int sub_DllBattleMatch_000005BC(...);
extern "C" int sub_DllBattleMatch_0000076C(...);
extern "C" int *sub_DllBattleMatch_00000BDC(int, int);
extern "C" int sub_DllBattleMatch_00000BE4(int *, int);
extern "C" uint sub_DllBattleMatch_00000BEC(int *, int, int, int);
extern "C" void sub_DllBattleMatch_0000ED6C(int, int, int);
extern "C" undefined4 sub_DllBattleMatch_0001677C(u8 *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  
  piVar6 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if ((iVar1 = sub_DllBattleMatch_0000076C(((int *)&sub_DllBattleMatch_000173A4) + *piVar6,0)) == 0) {
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x58),0x1d,1);
    return 0;
  }
  iVar2 = sub_DllBattleMatch_00000414(0xa0,*(undefined4 *)(param_1 + 0xc),1);
  if (iVar2 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)sub_DllBattleMatch_00000BDC(iVar2,*(undefined4 *)(param_1 + 0xc));
  }
  sub_DllBattleMatch_00000BE4(piVar7,iVar1);
  iVar1 = sub_DllBattleMatch_000005BC(*piVar6 + 0x3994,*(undefined4 *)(param_1 + 0xc));
  uVar3 = sub_DllBattleMatch_00000BEC(piVar7,iVar1,0, 0);
  if (iVar1 != 0) {
    sub_DllBattleMatch_0000057C(iVar1);
    _ZdlPv();
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))(piVar7);
  }
  if (uVar3 != 0) {
    if ((uVar3 & 0x200) == 0) {
      if ((((int)0xE3A02001) & uVar3) == 0) {
        if ((uVar3 & 0x100) == 0) {
          if ((uVar3 & 0x80) == 0) {
            if ((uVar3 & 1) == 0) {
              if ((uVar3 & 2) == 0) {
                if ((uVar3 & 0x20) == 0) {
                  if ((uVar3 & 0x40) == 0) {
                    if ((uVar3 & 0x400) == 0) {
                      if ((uVar3 & 4) == 0) {
                        return 0;
                      }
                      uVar4 = *(undefined4 *)(param_1 + 0x58);
                      uVar5 = 0x48;
                    }
                    else {
                      uVar4 = *(undefined4 *)(param_1 + 0x58);
                      uVar5 = 0x47;
                    }
                  }
                  else {
                    uVar4 = *(undefined4 *)(param_1 + 0x58);
                    uVar5 = 0x46;
                  }
                }
                else {
                  uVar4 = *(undefined4 *)(param_1 + 0x58);
                  uVar5 = 0x45;
                }
              }
              else {
                uVar4 = *(undefined4 *)(param_1 + 0x58);
                uVar5 = 0x44;
              }
            }
            else {
              uVar4 = *(undefined4 *)(param_1 + 0x58);
              uVar5 = 0x43;
            }
          }
          else {
            uVar4 = *(undefined4 *)(param_1 + 0x58);
            uVar5 = 0x42;
          }
        }
        else {
          uVar4 = *(undefined4 *)(param_1 + 0x58);
          uVar5 = 0x41;
        }
      }
      else {
        uVar4 = *(undefined4 *)(param_1 + 0x58);
        uVar5 = 0x40;
      }
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0x58);
      uVar5 = 0x3f;
    }
    sub_DllBattleMatch_0000ED6C(uVar4,uVar5,1);
    return 0;
  }
  return 1;
}

