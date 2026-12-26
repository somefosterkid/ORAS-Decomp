//@flags: fpreg
//! 0x002B7038 sub_main_002B7038
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN12Unk_RingBodyC1Ev(...);
extern "C" int *sub_main_002B829C(int, int);
extern "C" int sub_main_0053FE48(int *, int, int);
//! 0x002B7038 sub_main_002B7038
extern "C" undefined4 sub_main_002B7038(int * param_2, undefined4 * param_1) {
  undefined4 * param_1_l = param_1;
  int *param_2_s = param_2;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar3_c;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  for (uVar6 = 0; uVar6 < (uint)param_1_l[4]; uVar6 = uVar6 + 1) {
      if (*(char *)(*(int *)(*param_2 + 0x24) + uVar6) != '\0') {
        iVar1 = *(int *)(param_1_l[5] + uVar6 * 4);
        for (iVar5 = *(int *)(iVar1 + 0xc); iVar1 + 8 != iVar5; iVar5 = *(int *)(iVar5 + 4)) {
          if (*(char *)(iVar5 + 0xc) != '\x01') {
            piVar4 = (int *)(*param_2_s + 0x14);
            piVar2 = (int *)sub_main_002B829C(*(undefined4 *)(*param_2_s + 0x1c),2);
            if (piVar2 == (int *)0x0) {
              return 0;
            }
            if (piVar2 != (int *)0xfffffff8) {
              _ZN12Unk_RingBodyC1Ev();
            }
            *piVar2 = *piVar4;
            piVar2[1] = (int)piVar4;
            *piVar4 = (int)piVar2;
            *(int **)(*piVar2 + 4) = piVar2;
            iVar3 = sub_main_0053FE48(piVar2 + 2,iVar5 + 8,*param_1_l);
            iVar3_c = iVar3;
            if (iVar3_c == 0) {
              return 0;
            }
          }
        }
      }
  }
  return 1;
}

