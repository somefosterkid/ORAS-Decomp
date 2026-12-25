//! 0x0020AAAC sub_main_0020AAAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern u32 data_0020AC18[];
extern "C" void sub_main_0020AAAC(int *param_1,u8 *param_2,int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int iStack_28;
  undefined1 auStack_24 [4];
  int *piStack_20;
  u8 *iStack_1c;
  int iStack_18;
  
  if (((*(int *)(param_2 + 0x10) == 0) && (*(int *)(param_2 + 0xc) == 0)) && (param_1[2] != (int)(param_2))
     ) {
    piVar5 = (int *)(param_2 + 4);
    do {
      bVar8 = (bool)((void)(piVar5), 1);
    } while (!bVar8);
    *piVar5 = *piVar5 + 1;
    if (param_1[2] == param_1[4]) {
      ((u8 * *)param_1)[2] = param_2;
    }
    else {
      *(u8 * *)(param_1[3] + 0xc) = param_2;
      *(int *)(param_2 + 0x10) = param_1[3];
    }
    ((u8 * *)param_1)[3] = param_2;
    param_1[5] = param_1[5] + 1;
    if (param_3 != 0) {
      uVar4 = data_0020AC18[1];
      *(undefined4 *)(param_2 + 0x108) = *data_0020AC18;
      *(undefined4 *)(param_2 + 0x10c) = uVar4;
      if (((param_1[6] != 0) && ((*(ushort *)(param_2 + 0x3c) & 0x20) == 0)) &&
         ((*(ushort *)(param_2 + 0x3c) & 0x800) != 0)) {
        iVar6 = param_1[2];
        iVar7 = *(int *)(param_2 + 0x108);
        piStack_20 = param_1;
        iStack_1c = param_2;
        iStack_18 = param_3;
        if (iVar6 != param_1[4]) {
          do {
            if (((*(ushort *)(iVar6 + 0x3c) & 0x20) == 0) &&
               ((*(ushort *)(iVar6 + 0x3c) & 0x800) != 0)) {
              iVar2 = param_1[6];
              iVar3 = iVar7 - *(int *)(iVar6 + 0x108);
              bVar8 = iVar2 != 0;
              iVar1 = 0;
              if (bVar8) {
                iVar1 = iVar3 - iVar2;
              }
              if ((bVar8 && iVar3 != iVar2) && iVar1 < 0 == (bVar8 && SBORROW4(iVar3,iVar2))) {
                iStack_28 = iVar6;
                (**(code **)(*param_1 + 0x14))(auStack_24,param_1,&iStack_28);
                param_1[7] = param_1[7] + 1;
              }
            }
            iVar6 = *(int *)(iVar6 + 0xc);
          } while (iVar6 != param_1[4]);
        }
      }
    }
  }
  return;
}

