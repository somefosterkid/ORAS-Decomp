//! DllBattleMatch:0x0000BFFC sub_DllBattleMatch_0000BFFC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_00000664(int *, int);
extern "C" int sub_DllBattleMatch_00000A8C(...);
extern "C" int sub_DllBattleMatch_0000C124(void);
extern "C" void sub_DllBattleMatch_0000BFFC(u8 *param_1,u8 *param_2)
{
  int iVar1; u8 *iVar1_p;
  int iVar2;
  u8 *iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
  *(undefined1 *)(param_1 + 0x70) = 0;
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x38) == 1) {
      sub_DllBattleMatch_0000C124();
      return;
    }
    if (*(int *)(param_1 + 0x38) == 3) {
      iVar1_p = param_1;
      if (param_2 != 0) {
        iVar1 = *(int *)(param_2 + 0x14);
      }
      if (param_2 != 0 && iVar1 != 0) {
        iVar1 = 0;
        for (piVar6 = (int *)**(int **)(param_2 + 0x10); piVar6 != (int *)*(int *)(param_2 + 0x10);
            piVar6 = (int *)*piVar6) {
          iVar2 = sub_DllBattleMatch_00000664(piVar6 + 2,0);
          uVar5 = 0;
          if (*(int *)(param_1 + 0x130) != 0) {
            do {
              iVar3 = param_1 + uVar5 * 4;
              if (*(int *)(iVar3 + 0xdc) == iVar2) {
                iVar1 = iVar1 + 1;
                *(int *)(iVar3 + 200) = piVar6[3];
                uVar4 = 0;
                do {
                  if (*(int *)(param_1 + uVar4 * 4 + 0x74) == iVar2) {
                    sub_DllBattleMatch_00000A8C
                              (*(undefined4 *)(param_1 + 0x18),uVar4 & 0xff,piVar6[3]);
                    break;
                  }
                  uVar4 = uVar4 + 1;
                } while (uVar4 < 5);
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < *(uint *)(param_1 + 0x130));
          }
        }
        if (*(int *)(param_1 + 0x130) == iVar1) {
          *(undefined4 *)(param_1 + 0x38) = 4;
          return;
        }
      }
      *(undefined4 *)(param_1 + 0x38) = 8;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x38) = 8;
  return;
}

