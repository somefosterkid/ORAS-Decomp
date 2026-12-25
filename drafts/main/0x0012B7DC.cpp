//@flags: O2
//! 0x0012B7DC sub_main_0012B7DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005A55FC[];
extern u8 data_006173F0[];
extern "C" void sub_main_00125140(int, int);
extern "C" undefined4 sub_main_001287EC(...);
extern "C" uint * sub_main_0012BB30(...);
extern "C" uint sub_main_00132C40(int, int *, undefined4 *, int);
extern "C" void sub_main_001379E0(int, int, int);
static inline int ihget_ub_main_0012B7DC_0_c(u8 * p) { return *(int *)(p + 8); }
static inline uint ihget_ub_main_0012B7DC_1_c(int p) { return *(uint *)(p + 100); }
static inline char ihget_ub_main_0012B7DC_2_c(u8 * p) { return *(char *)(p + 0xc); }
static inline undefined4 ihget_ub_main_0012B7DC_3_c(u8 * p) { return *(undefined4 *)(p + 0x10); }
static inline int ihget_ub_main_0012B7DC_4_c(u8 * p) { return *(int *)(p + 0x18); }
static inline int ihget_ub_main_0012B7DC_5_c(u8 * p) { return *(int *)(p + 0x14); }
static inline undefined4 ihget_ub_main_0012B7DC_6_c(u8 * p) { return *(undefined4 *)(p + 0x1c); }
static inline int ihget_ub_main_0012B7DC_7_c(int p) { return *(int *)(p + 8); }
extern "C" uint sub_main_0012B7DC(u8 *param_1,undefined4 param_2,int *param_3)
{
  int sk_ffffffe8;
  uint uVar1;
  undefined4 uVar2; uint *uVar2_p;
  uint *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  iVar6 = ((int)data_006173F0);
  iVar7 = ihget_ub_main_0012B7DC_0_c(param_1);
  if (iVar7 == 0) {
    do {
      do {
        pcVar4 = *(code **)(iVar6 + 0x6c);
      } while (pcVar4 == (code *)0x0);
      (*pcVar4)(((int)data_005A55FC));
    } while( true );
  }
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x26) = 0;
  sub_main_001379E0(iVar7,param_2,0);
  sub_main_001287EC(iVar7,0xc,&uStack_30);
  uVar1 = uStack_30 & 0xffff;
  uVar2 = (**(code **)(*param_3 + 0x1c))(param_3);
  puVar3 = (uint *)sub_main_0012BB30(param_3,uVar1 * 4 + 0xc,uVar2,1);
  if (puVar3 != (uint *)0x0) {
    *puVar3 = uStack_30;
    puVar3[1] = uStack_2c;
    puVar3[2] = uStack_28;
    sub_main_001287EC(iVar7,(uint)*puVar3 << 2,puVar3 + 3);
  }
  *(uint **)(param_1 + 0x18) = puVar3;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  uVar1 = ihget_ub_main_0012B7DC_1_c(iVar6);
  if ((ushort)*puVar3 <= uVar1) {
    uVar1 = 0;
  }
  *(uint *)(param_1 + 0x14) = uVar1;
  if (ihget_ub_main_0012B7DC_2_c(param_1) == '\0') {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else {
    uVar1 = puVar3[1];
    uVar2 = (**(code **)(*param_3 + 0x1c))(param_3);
    uVar2_p = sub_main_0012BB30(param_3,uVar1,uVar2);
    *(uint * *)(param_1 + 0x1c) = uVar2_p;
    iVar6 = ihget_ub_main_0012B7DC_0_c(param_1);
    uVar2 = ihget_ub_main_0012B7DC_3_c(param_1);
    iVar7 = *(int *)(ihget_ub_main_0012B7DC_4_c(param_1) + ihget_ub_main_0012B7DC_5_c(param_1) * 4 + 0xc);
    if (iVar6 != 0) {
      sub_main_001379E0(iVar6,uVar2,iVar7);
      sub_main_001287EC(iVar6,4,ihget_ub_main_0012B7DC_6_c(param_1));
      sub_main_001379E0(iVar6,uVar2,iVar7);
      puVar5 = *(undefined4 **)(param_1 + 0x1c);
      uVar2 = *puVar5;
      iVar7 = (**(code **)(ihget_ub_main_0012B7DC_7_c(iVar6) + 0x28))(iVar6 + 8);
      if (((iVar7 != 0) &&
          (uVar1 = sub_main_00132C40(iVar6 + 0x18,&sk_ffffffe8,puVar5,uVar2),
          (uVar1 & 0x80000000) != 0)) && ((int)uVar1 < 0)) {
        sub_main_00125140(uVar1,0x1286bc);
      }
      return 0;
    }
    uVar1 = ihget_ub_main_0012B7DC_4_c(param_1) + iVar7;
    *(uint *)(param_1 + 0x1c) = uVar1;
  }
  return uVar1;
}

