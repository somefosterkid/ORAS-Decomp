//! DllTradelist:0x000058D0 sub_DllTradelist_000058D0
#include "types.h"
#include "Unk_main_vtable_005DCC40.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000198(int, int);
extern "C" int sub_DllTradelist_000002F0(void);
extern "C" int sub_DllTradelist_00000320(...);
extern "C" int sub_DllTradelist_00000470(int, int);
extern "C" int sub_DllTradelist_00000670(void);
extern "C" int sub_DllTradelist_00000678(int, int, int, int, int, int);
extern "C" int sub_DllTradelist_00000680(int, int);
extern "C" int sub_DllTradelist_00000688(int);
extern "C" int sub_DllTradelist_00000690(int, int);
extern "C" void sub_DllTradelist_00006B58(int, u8 *, Unk_main_vtable_005DE89C *);
extern "C" void sub_DllTradelist_000058D0(Unk_main_vtable_005DCC40 *param_1,u8 *param_2)
{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int xo_r1;
  undefined4 xo_r1_00;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 auStack_80 [19];
  
  auStack_80[0] = 0xc2a00000;
  auStack_80[1] = 0xc1a00000;
  auStack_80[2] = 0xc38c0000;
  auStack_80[3] = 0x42a00000;
  auStack_80[4] = 0xc1a00000;
  auStack_80[5] = 0xc38c0000;
  auStack_80[6] = 0xc2c80000;
  auStack_80[7] = 0xc1a00000;
  auStack_80[8] = 0xc3be0000;
  auStack_80[9] = 0x42c80000;
  auStack_80[10] = 0xc1a00000;
  auStack_80[0xb] = 0xc3be0000;
  auStack_80[0xc] = 0xc3160000;
  auStack_80[0xd] = 0xc2a00000;
  auStack_80[0xe] = 0xc4110000;
  auStack_80[0xf] = 0x43160000;
  auStack_80[0x10] = 0xc2a00000;
  auStack_80[0x11] = 0xc4110000;
  iVar2 = *(int *)(param_1[0x25].m_unk14 + param_2 * 4 + 0xc);
  if (iVar2 == 0) goto LAB_00005b18;
  switch(*(undefined4 *)(param_1[0x25].m_unk14 + param_2 * 4 + 0x14)) {
  case 1:
    iVar2 = sub_DllTradelist_000002F0();
    if (iVar2 != 0) {
      uVar4 = 2;
      goto code_r0x00005a74;
    }
    break;
  case 2:
    uVar4 = *(undefined4 *)(*(int *)(param_1[0x19].m_unk14 + 4) + 0x38);
    puVar6 = auStack_80 + (uint)param_1[0x25].m_unk14[param_2 + 0x1c] * 6 + param_2 * 3;
    sub_DllTradelist_00000670();
    if (param_2 == 0) {
      sub_DllTradelist_00000678(*(undefined4 *)(param_1[0x25].m_unk14 + 0xc),uVar4,0,0,0xffffffff,0)
      ;
    }
    else {
      sub_DllTradelist_00000678
                (*(undefined4 *)(param_1[0x25].m_unk14 + param_2 * 4 + 0xc),uVar4,0,4,0xffffffff,0);
    }
    iVar2 = *(int *)(param_1[0x25].m_unk14 + param_2 * 4 + 0xc);
    uVar4 = puVar6[1];
    uVar5 = puVar6[2];
    *(undefined4 *)(iVar2 + 0x228) = *puVar6;
    *(undefined4 *)(iVar2 + 0x22c) = uVar4;
    *(undefined4 *)(iVar2 + 0x230) = uVar5;
    *(undefined1 *)(iVar2 + 0x337) = 1;
    sub_DllTradelist_00000680(*(undefined4 *)(param_1[0x25].m_unk14 + param_2 * 4 + 0xc),0);
    sub_DllTradelist_00000688(*(undefined4 *)(param_1[0x25].m_unk14 + param_2 * 4 + 0xc));
    sub_DllTradelist_00000470
              ((int)param_1 + param_2 * 0x94 + 0x1100,
               *(undefined4 *)(param_1[0x25].m_unk14 + param_2 * 4 + 0xc));
    uVar4 = 3;
    goto code_r0x00005a74;
  case 3:
    if (param_2 != 1) {
      return;
    }
    if (*(int *)(param_1[0x29].m_unk14 + 0x20) == 0) {
      return;
    }
    uVar4 = *(undefined4 *)(param_1[0x29].m_unk14 + 0x18);
    iVar2 = *(int *)(param_1[0x29].m_unk14 + 0x1c);
    sub_DllTradelist_00000198(iVar2,uVar4);
    iVar3 = *(int *)(param_1[0x29].m_unk14 + 0x14);
    sub_DllTradelist_00000198(iVar2 + 1,uVar4);
    iVar2 = *(int *)(param_1[0x29].m_unk14 + 0x20);
    *(undefined4 *)(param_1[0x29].m_unk14 + 0x1c) = xo_r1_00;
    *(int *)(param_1[0x29].m_unk14 + 0x20) = iVar2 + -1;
    *(undefined4 *)(param_1[0x25].m_unk14 + 0x18) = *(undefined4 *)(iVar3 + xo_r1 * 4);
    sub_DllTradelist_00000320
              (*(undefined4 *)(param_1[0x25].m_unk14 + 0x10),
               *(undefined4 *)(*(int *)(param_1[0x19].m_unk14 + 4) + 0x38));
    break;
  case 4:
    uVar4 = 5;
    goto code_r0x00005a74;
  case 5:
    sub_DllTradelist_00000690(*(undefined4 *)(param_1[0x25].m_unk14 + 8),iVar2);
    pbVar1 = param_1[0x25].m_unk14 + param_2 * 4 + 0xc;
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    sub_DllTradelist_00000470((int)param_1 + param_2 * 0x94 + 0x1100,0);
    pbVar1 = param_1[0x25].m_unk14 + param_2 * 4 + 0x14;
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    return;
  case 6:
    uVar4 = 7;
code_r0x00005a74:
    *(undefined4 *)(param_1[0x25].m_unk14 + param_2 * 4 + 0x14) = uVar4;
    return;
  case 7:
    sub_DllTradelist_00000690(*(undefined4 *)(param_1[0x25].m_unk14 + 8),iVar2);
    pbVar1 = param_1[0x25].m_unk14 + param_2 * 4 + 0xc;
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    sub_DllTradelist_00000470((int)param_1 + param_2 * 0x94 + 0x1100,0);
    pbVar1 = param_1[0x25].m_unk14 + param_2 * 4 + 0x14;
    pbVar1[0] = 8;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    return;
  }
LAB_00005b18:
  if (*(int *)(param_1[0x25].m_unk14 + param_2 * 4 + 0x14) != 8) {
    return;
  }
  sub_DllTradelist_00006B58
            ((int)param_1,param_2,
             *(Unk_main_vtable_005DE89C **)(param_1[0x25].m_unk14 + param_2 * 4 + 0x20));
  pbVar1 = param_1[0x25].m_unk14 + param_2 * 4 + 0x14;
  pbVar1[0] = 1;
  pbVar1[1] = 0;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  return;
}

