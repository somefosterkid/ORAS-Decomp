//@flags: fpreg
//! DllSparring:0x0000FAA4 sub_DllSparring_0000FAA4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" int sub_DllSparring_000001D0(...);
extern "C" int sub_DllSparring_00000410(...);
extern "C" int sub_DllSparring_00000760(...);
extern "C" undefined4 sub_DllSparring_000007E0(...);
extern "C" int sub_DllSparring_000007E8(...);
extern "C" void sub_DllSparring_0000FAA4(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)
{
  int *param_1_c = param_1;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iStack_28;
  
  iStack_28 = param_4;
  if (!((*(char *)(param_1_c[9] + 0x32) == '\0') || (*(char *)(param_1_c[9] + 0x34) != '\0'))) {
    piVar3 = (int *)*param_1_c;
    iVar1 = piVar3[2];
    if (iVar1 != piVar3[3]) {
      if (iVar1 == piVar3[4]) {
        iVar1 = 0;
      }
      sub_DllSparring_00000760(&iStack_28,*piVar3 + iVar1,4);
      while( true ) {
        iStack_28 = iStack_28 + 4;
        piVar3 = (int *)*param_1_c;
        iVar1 = piVar3[2];
        if (iVar1 != piVar3[3]) {
          if (iVar1 == piVar3[4]) {
            iVar1 = 0;
          }
          sub_DllSparring_00000760((int)param_1_c + 0x5fa,*piVar3 + iVar1);
        }
        iVar1 = sub_DllSparring_000007E8
                          (*(undefined4 *)(param_1_c[9] + 0x10),(int)param_1_c + 0x5fa,iStack_28);
        if (iVar1 == 0) break;
        iVar1 = *param_1_c;
        if (*(int *)(iVar1 + 8) == *(int *)(iVar1 + 0x10)) {
          *(undefined4 *)(iVar1 + 8) = 0;
          *(undefined4 *)(iVar1 + 0x10) = 0;
        }
        *(int *)(iVar1 + 8) = iStack_28 + *(int *)(iVar1 + 8);
        piVar3 = (int *)*param_1_c;
        iVar1 = piVar3[2];
        if (iVar1 == piVar3[3]) {
          return;
        }
        if (iVar1 == piVar3[4]) {
          iVar1 = 0;
        }
        sub_DllSparring_00000760(&iStack_28,*piVar3 + iVar1,4);
      }
    }
  } else {
    while( true ) {
      piVar3 = (int *)*param_1_c;
      iVar1 = piVar3[2];
      if (iVar1 == piVar3[3]) break;
      iVar4 = piVar3[4];
      if (iVar1 == iVar4) {
        iVar4 = 0;
        iVar1 = iVar4;
      }
      sub_DllSparring_00000760(&iStack_28,*piVar3 + iVar1,4);
      piVar3[2] = iVar1 + 4;
      piVar3[4] = iVar4;
      iVar1 = (**(code **)(*(int *)param_1_c[2] + 0x1c))((int *)param_1_c[2]);
      uVar2 = sub_DllSparring_000007E0(param_1_c[2],iStack_28,-iVar1);
      iVar4 = iStack_28;
      piVar3 = (int *)*param_1_c;
      iVar1 = piVar3[2];
      if (iVar1 != piVar3[3]) {
        iVar5 = piVar3[4];
        if (iVar1 == iVar5) {
          iVar5 = 0;
          iVar1 = iVar5;
        }
        sub_DllSparring_00000760(uVar2,*piVar3 + iVar1,iStack_28);
        piVar3[2] = iVar1 + iVar4;
        piVar3[4] = iVar5;
      }
      iVar1 = iStack_28;
      piVar3 = (int *)param_1_c[1];
      if (piVar3[1] <= iStack_28) {
        sub_DllSparring_000001D0(0,0);
      }
      if (piVar3[1] <= piVar3[3] + iVar1) {
        piVar3[4] = piVar3[3];
        piVar3[3] = 0;
      }
      sub_DllSparring_00000760(*piVar3 + piVar3[3],uVar2,iVar1);
      iVar1 = piVar3[3] + iVar1;
      bVar6 = piVar3[4] != 0;
      piVar3[3] = iVar1;
      iVar4 = 0;
      iVar5 = 0;
      if (bVar6) {
        iVar5 = piVar3[2];
        iVar4 = iVar1 - iVar5;
      }
      if ((bVar6 && iVar1 != iVar5) && iVar4 < 0 == (bVar6 && SBORROW4(iVar1,iVar5))) {
        sub_DllSparring_000001D0();
      }
      sub_DllSparring_00000410(uVar2);
    }
  }
  return;
}

