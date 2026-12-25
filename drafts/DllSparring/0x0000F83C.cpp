//@flags: fpreg
//! DllSparring:0x0000F83C sub_DllSparring_0000F83C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" int sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" int sub_DllSparring_00000410(void* allocation);
extern "C" int sub_DllSparring_00000760(...);
extern "C" int sub_DllSparring_000007D8(...);
extern "C" void *sub_DllSparring_000007E0(int, int, int);
extern "C" void sub_DllSparring_0000F83C(u8 *param_1,undefined4 param_2)
{
  undefined4 param_2_c = param_2;
  int iVar1; u8 *iVar1_p;
  void *uVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  code *xo_r3;
  code *xo_r3_00;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  ushort *puStack_38;
  int iStack_34;
  ushort auStack_30 [2];
  int iStack_2c; u8 *iStack_2c_p;
  undefined4 uStack_28;
  
  iStack_2c_p = param_1;
  uStack_28 = param_2_c;
  if ((*(char *)(*(int *)(param_1 + 0x24) + 0x32) != '\0') &&
     (*(char *)(*(int *)(param_1 + 0x24) + 0x34) == '\0')) {
    iStack_34 = 0;
    do {
      while (puStack_38 = auStack_30,
            iVar1 = sub_DllSparring_000007D8
                              (*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10),iStack_34,
                               param_1 + 0x34,0x5c6), iVar1 != 0) {
        uVar7 = 0;
        if (auStack_30[0] != 0) {
          do {
            piVar6 = *(int **)(param_1 + 4);
            iVar1_p = param_1 + uVar7;
            iVar8 = *(int *)((u8 *)iVar1_p + 0x34);
            if (piVar6[1] <= iVar8) {
              sub_DllSparring_000001D0(0, 0, 0);
            }
            if (piVar6[1] <= piVar6[3] + iVar8) {
              piVar6[4] = piVar6[3];
              piVar6[3] = 0;
            }
            sub_DllSparring_00000760(*piVar6 + piVar6[3],(u8 *)iVar1_p + 0x38,iVar8);
            iVar8 = piVar6[3] + iVar8;
            bVar10 = piVar6[4] != 0;
            piVar6[3] = iVar8;
            iVar9 = 0;
            iVar4 = 0;
            if (bVar10) {
              iVar4 = piVar6[2];
              iVar9 = iVar8 - iVar4;
            }
            if ((bVar10 && iVar8 != iVar4) && iVar9 < 0 == (bVar10 && SBORROW4(iVar8,iVar4))) {
              sub_DllSparring_000001D0(0, 0, 0);
            }
            uVar7 = *(int *)((u8 *)iVar1_p + 0x34) + uVar7 + 4;
          } while (auStack_30[0] != uVar7);
        }
      }
      iStack_34 = iStack_34 + 1;
    } while (iStack_34 < 5);
  }
  while( true ) {
    piVar6 = *(int **)(param_1 + 4);
    iVar1 = piVar6[2];
    if (iVar1 == piVar6[3]) break;
    iVar8 = piVar6[4];
    if (iVar1 == iVar8) {
      iVar8 = 0;
      iVar1 = iVar8;
    }
    sub_DllSparring_00000760(&puStack_38,*piVar6 + iVar1,4);
    piVar6[2] = iVar1 + 4;
    piVar6[4] = iVar8;
    pcVar5 = (code *)((int)puStack_38 * 8 + 0x1e2e8);
    uVar7 = *(uint *)((int)puStack_38 * 8 + 0x1e2ec);
    bVar10 = (uVar7 & 1) == 0;
    if (bVar10) {
      pcVar5 = *(code **)pcVar5;
    }
    if (!bVar10) {
      pcVar5 = *(code **)(*(int *)(param_1 + ((int)uVar7 >> 1)) + *(int *)pcVar5);
    }
    iVar8 = (*pcVar5)();
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x1c))(*(int **)(param_1 + 8));
    uVar2 = sub_DllSparring_000007E0(*(undefined4 *)(param_1 + 8),iVar8,-iVar1);
    piVar6 = *(int **)(param_1 + 4);
    iVar1 = piVar6[2];
    pcVar5 = xo_r3;
    if (iVar1 != piVar6[3]) {
      iVar9 = piVar6[4];
      if (iVar1 == iVar9) {
        iVar9 = 0;
        iVar1 = iVar9;
      }
      sub_DllSparring_00000760(uVar2,*piVar6 + iVar1,iVar8);
      piVar6[2] = iVar1 + iVar8;
      piVar6[4] = iVar9;
      pcVar5 = xo_r3_00;
    }
    piVar6 = (int *)((int)puStack_38 * 8 + 0x1e200);
    uVar7 = *(uint *)((int)puStack_38 * 8 + 0x1e204);
    bVar10 = (uVar7 & 1) == 0;
    if (bVar10) {
      pcVar5 = (code *)*piVar6;
    }
    piVar3 = (int *)(param_1 + ((int)uVar7 >> 1));
    if (!bVar10) {
      pcVar5 = *(code **)(*piVar3 + *piVar6);
    }
    (*pcVar5)(piVar3,uStack_28,uVar2);
    sub_DllSparring_00000410(uVar2);
  }
  return;
}

