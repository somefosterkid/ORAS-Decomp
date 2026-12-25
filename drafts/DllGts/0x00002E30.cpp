//! DllGts:0x00002E30 sub_DllGts_00002E30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGts_0001D580[];
extern "C" int sub_DllGts_00000254(int, int, int, int);
extern "C" int sub_DllGts_0000027C(...);
extern "C" int sub_DllGts_000002CC(int);
extern "C" int sub_DllGts_000002D4(int, int, int, float *);
extern "C" undefined4 sub_DllGts_00002A30(...);
extern "C" void sub_DllGts_00011240(...);
extern "C" void sub_DllGts_00002E30(u8 *param_1)
{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  float fVar6;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  sVar1 = *(short *)(param_1 + 0x6c);
  piVar4 = *(int **)(param_1 + 0x1358);
  {
    float fStack_38;
    if (piVar4 != (int *)(param_1 + 0x1358)) {
      do {
        iVar3 = (int)(short)piVar4[-4] + (int)sVar1;
        if ((piVar4[-1] & 2U) == 0) {
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < 0xb9) {
            iVar3 = (int)*(short *)((int)piVar4 + -0xe);
            if (iVar3 < 0) {
              iVar3 = -iVar3;
            }
            if (iVar3 < 0x78) {
              sub_DllGts_00002A30(param_1,piVar4 + -6);
            }
          }
        }
        else {
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < 0xb9) {
            iVar3 = (int)*(short *)((int)piVar4 + -0xe);
            if (iVar3 < 0) {
              iVar3 = -iVar3;
            }
            if (iVar3 < 0x78) goto LAB_00002eec;
          }
          sub_DllGts_00011240(param_1,piVar4 + -6);
          *(undefined2 *)(piVar4 + -2) = 0;
          piVar4[-1] = piVar4[-1] & 0xfffffffd;
        }
  LAB_00002eec:
        if (((piVar4[-1] & 2U) != 0) && (uVar5 = (uint)*(ushort *)(piVar4 + -2), uVar5 < 10)) {
          iVar3 = uVar5 * 0x14;
          uStack_34 = (float)(int)((int)*(short *)((int)piVar4 + -0xe));
          fVar6 = (float)(int)((int)(short)piVar4[-4]);
          fStack_38 = (float)(int)((int)*(short *)(param_1 + 0x6c));
          fStack_38 = fStack_38 + fVar6;
          uStack_30 = 0;
          iVar2 = sub_DllGts_000002CC(*(undefined4 *)(param_1 + uVar5 * 4 + 0x3c));
          if (iVar2 == 0) {
            if ((piVar4[-1] & 4U) != 0) {
              *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
              piVar4[-1] = piVar4[-1] & 0xfffffffb;
              sub_DllGts_0000027C(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x68),
                                  *(int *)(param_1 + 0x78) + uVar5,0);
              sub_DllGts_00000254(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x68),
                                  *(undefined4 *)(iVar3 + 0x1d584),1);
              sub_DllGts_00000254(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x68),
                                  *(undefined4 *)(iVar3 + 0x1d58c),0);
            }
          }
          else {
            sub_DllGts_000002D4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x68),
                                *(undefined4 *)(iVar3 + 0x1d58c),&fStack_38);
          }
          sub_DllGts_000002D4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x68),
                              *(undefined4 *)(data_DllGts_0001D580 + (iVar3)),&fStack_38);
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)(param_1 + 0x1358));
    }
  }
  return;
}

