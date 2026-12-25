//! 0x0024775C sub_main_0024775C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0060EF28[];
extern u8 data_006699D4[];
extern "C" void sub_main_00160F18(void* p);
extern "C" int sub_main_00171F48(void);
extern "C" uint * sub_main_00184910(...);
extern "C" void sub_main_00248524(...);
template <class P> static inline int ihvc_ub_main_0024775C_0xc_c(P p) { return (**(code **)(*p + 0xc))(p); }
template <class P, class A0> static inline int ihvc_ub_main_0024775C_0x40_c(P p, A0 a0) { return (**(code **)(*p + 0x40))(p, a0); }
template <class P, class A0, class A1, class A2> static inline int ihvc_ub_main_0024775C_0x60_c(P p, A0 a0, A1 a1, A2 a2) { return (**(code **)(*p + 0x60))(p, a0, a1, a2); }
extern "C" void sub_main_0024775C(int *param_1,undefined4 param_2,int param_3)
{
  int *param_1_c = param_1;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint auStack_38 [2];
  int *piStack_30;
  int iStack_28;
  
  iVar1 = ((int)data_0060EF28);
  uVar9 = 0;
  piStack_30 = param_1_c;
  iStack_28 = param_3;
  while( true ) {
    iVar3 = ((int)data_006699D4);
    iVar6 = sub_main_00171F48();
    iVar2 = ((int)data_006699D4);
    if (iVar6 == 0) {
      puVar7 = (undefined4 *)(iVar3 + 0xc);
    }
    else {
      puVar7 = (undefined4 *)(*(int *)(iVar3 + 8) + iVar6 * 4);
    }
    if (*(uint *)*puVar7 <= uVar9) break;
    iVar3 = sub_main_00171F48();
    if (iVar3 == 0) {
      piVar4 = (int *)(iVar2 + 0xc);
    }
    else {
      piVar4 = (int *)(*(int *)(iVar2 + 8) + iVar3 * 4);
    }
    piVar4 = *(int **)(*(int *)(*piVar4 + 4) + uVar9 * 4);
    if (piVar4 != (int *)0x0) {
      auStack_38[0] = 0;
      ihvc_ub_main_0024775C_0x60_c(piVar4, iStack_28, 0, auStack_38);
      uVar8 = auStack_38[0];
      if (auStack_38[0] != 0) {
        puVar5 = (uint *)sub_main_00184910(auStack_38[0] * 4 + 4);
        *puVar5 = uVar8;
        auStack_38[1] = 0;
        ihvc_ub_main_0024775C_0x60_c(piVar4, iStack_28, puVar5 + 1, auStack_38 + 1);
        uVar8 = 0;
        if (auStack_38[0] != 0) {
          do {
            if ((puVar5 + 1)[uVar8] == param_1_c[1]) {
              sub_main_00248524(param_1_c,param_2,piVar4[2],0);
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < auStack_38[0]);
        }
        sub_main_00160F18(puVar5);
      }
      iVar3 = ihvc_ub_main_0024775C_0x40_c(piVar4, *(undefined4 *)(iVar1 + 0x6c));
      if (((iVar3 != 0) && (iStack_28 == 4)) &&
         (iVar3 = ihvc_ub_main_0024775C_0xc_c(param_1_c), iVar3 != 0)) {
        sub_main_00248524(param_1_c,param_2,piVar4[2],0);
      }
    }
    uVar9 = uVar9 + 1;
  }
  return;
}

