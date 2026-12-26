//@flags: fpregO2
//! 0x0030D328 sub_main_0030D328
#include "types.h"
#include "Unk_RelPtrCalls.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016C00C(...);
extern "C" void sub_main_0030D83C(...);
extern "C" void sub_main_00310210(...);
extern "C" int sub_main_00312680(...);
extern "C" int sub_main_003126C0(...);
//! 0x0030D328 sub_main_0030D328
static inline int ihget_ub_main_0030D328_0_c(int p) { return *(int *)(p + 0x2c); }
static inline int ihget_ub_main_0030D328_1_c(int p) { return *(int *)(p + 0x18); }
static inline int ihget_ub_main_0030D328_2_c(int p) { return *(int *)(p + 0x14); }
static int sub_main_0030D328_body(int *param_1, undefined4 param_2, uint *param_3, undefined4 param_4, s32 k0) {
  int k65 = k0;
  undefined4 param_4_c = param_4;
  int k74 = 0x2c;
  undefined4 param_2_c = param_2;
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *puStack_40;
  char cStack_3c;
  uint *apuStack_38 [2];
  undefined1 auStack_30 [8];
  int *piStack_28;
  undefined4 uStack_24;
  uint *puStack_20[2];
  
  
  apuStack_38[0] = (uint *)0x0;
  if (param_3 == (uint *)0x0) {
    return 0;
  }
  puVar5 = param_3;
  if ((~*param_3 & 0x80000001) != 0) {
    puVar5 = (uint *)0x0;
  }
  iVar8 = 0;
  puVar1 = param_3;
  piStack_28 = param_1;
  uStack_24 = param_2_c;
  puStack_20[0] = param_3;
  *(undefined4 *)((u8 *)puStack_20 + 4) = param_4;
  if (puVar5 != (uint *)0x0) {
    uVar6 = puVar5[7];
    iVar2 = (uVar6 == 0) ? 0 : (int)puVar5 + uVar6 + 0x1c;
    if (iVar2 == 0) {
      int k1 = 0x0;
      puStack_40 = (uint *)k1;
      cStack_3c = '\0';
      sub_main_00310210(auStack_30,puVar5,param_4);
      sub_main_0016C00C(&puStack_40,auStack_30);
      if (cStack_3c == '\0') {
        iVar2 = -0x7ffffffe;
        goto LAB_0030d1cc;
      }
      apuStack_38[0] = puStack_40;
      puVar1 = apuStack_38[0];
    }
    else if (uVar6 == 0) {
      puVar1 = (uint *)k65;
    }
    else {
      puVar1 = (uint *)((int)puVar5 + uVar6 + 0x1c);
    }
  }
  apuStack_38[0] = puVar1;
  iVar2 = sub_main_003126C0(apuStack_38,param_2_c,param_4);
LAB_0030d1cc:
  if ((puStack_20[0] != (uint *)0x0) && (0 <= iVar2)) {
    *(uint *)(*param_1 + 0x18) = *(uint *)(*param_1 + 0x18) | 0x80;
    iVar3 = sub_main_00312680(&puStack_20[0]);
    iVar7 = ihget_ub_main_0030D328_0_c(iVar3);
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = iVar3 + k74 + iVar7;
    }
    piVar4 = (int *)(iVar7 + *(int *)(*param_1 + 0x28c) * 4);
    iVar3 = (int)((Unk_RelPtr *)(piVar4))->Get();
    if (ihget_ub_main_0030D328_1_c(iVar3) != 0) {
      iVar8 = ihget_ub_main_0030D328_1_c(iVar3) + iVar3 + 0x18;
    }
    sub_main_0030D83C(param_1,iVar8,iVar8 + ihget_ub_main_0030D328_2_c(iVar3) * 4);
  }
  return iVar2;
}

extern "C" int sub_main_0030D328(uint * param_3, int * param_1, undefined4 param_2, undefined4 param_4) {
    return sub_main_0030D328_body(param_1, param_2, param_3, param_4, 0);
}

