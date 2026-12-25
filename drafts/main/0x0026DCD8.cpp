//! 0x0026DCD8 sub_main_0026DCD8
#include "types.h"
#include "Unk_main_vtable_005D7924.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DF63C.h"
#include "glob/Unk_data_00669D68.h"
extern "C" Unk_data_00669D68 data_00669D68;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00165300(void);
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_002E279C(...);
extern "C" int sub_main_002E324C(...);
extern "C" int sub_main_002E4B4C(...);
extern code * data_00612658;
extern "C" undefined4 sub_main_0026DCD8(Unk_main_vtable_005D7924 *param_1,Unk_main_vtable_005DF63C *param_2, Unk_main_vtable_005D79E8 *param_3,uint *param_4,int *param_5)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  Unk_main_vtable_005DAC48 *pUVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint uVar7;
  longlong lVar8;
  int ist_ffffffbc;
  uint uStack_3c;
  Unk_main_vtable_005D7924 *pUStack_34;
  Unk_main_vtable_005DF63C *pUStack_30;
  Unk_main_vtable_005D79E8 *pUStack_2c;
  uint *puStack_28;
  
  pUStack_34 = param_1;
  pUStack_30 = param_2;
  pUStack_2c = param_3;
  puStack_28 = param_4;
  if ((short)param_4[1] == 0) {
    undefined4 uStack_40;
    data_00669D68.m_50 = data_00669D68.m_50 + 1;
    iVar1 = (int)param_1->m_8 + 4;
    uStack_3c = 1;
    sub_main_0017E9BC(iVar1);
    pvVar5 = param_1->m_8;
    pUVar4 = *(Unk_main_vtable_005DAC48 **)((int)pvVar5 + 0x34);
    if ((int)pUVar4 < 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)pUVar4 & 1;
      if (uVar3 == 1) {
        lVar8 = ((int)(*(uint *)((int)pvVar5 + 0x128)) % (int)(pUVar4));
        iVar2 = (int)((ulonglong)lVar8 >> 0x20);
        uVar6 = *(undefined4 *)((int)pvVar5 + iVar2 * 8 + 0x3c);
        *(undefined4 *)((int)pvVar5 + 0xb0) = *(undefined4 *)((int)pvVar5 + iVar2 * 8 + 0x38);
        *(undefined4 *)((int)pvVar5 + 0xb4) = uVar6;
      }
    }
    if ((int)uVar3 < *(int *)((int)pvVar5 + 0x34)) {
      do {
        lVar8 = ((int)(*(int *)((int)pvVar5 + 0x128) + uVar3) % (int)(*(Unk_main_vtable_005DAC48 **)((int)pvVar5 + 0x34)));

        iVar2 = (int)((ulonglong)lVar8 >> 0x20);
        uVar6 = *(undefined4 *)((int)pvVar5 + iVar2 * 8 + 0x3c);
        *(undefined4 *)((int)pvVar5 + uVar3 * 8 + 0xb0) =
             *(undefined4 *)((int)pvVar5 + iVar2 * 8 + 0x38);
        *(undefined4 *)((int)pvVar5 + uVar3 * 8 + 0xb4) = uVar6;
        lVar8 = ((int)(*(int *)((int)pvVar5 + 0x128) + uVar3 + 1) % (int)(*(Unk_main_vtable_005DAC48 **)((int)pvVar5 + 0x34)));

        iVar2 = (int)((ulonglong)lVar8 >> 0x20);
        uVar7 = uVar3 + 2;
        uVar6 = *(undefined4 *)((int)pvVar5 + iVar2 * 8 + 0x3c);
        *(undefined4 *)((int)pvVar5 + uVar3 * 8 + 0xb8) =
             *(undefined4 *)((int)pvVar5 + iVar2 * 8 + 0x38);
        *(undefined4 *)((int)pvVar5 + uVar3 * 8 + 0xbc) = uVar6;
        uVar3 = uVar7;
      } while ((int)uVar7 < *(int *)((int)pvVar5 + 0x34));
    }
    *(int *)((int)pvVar5 + 0x128) = *(int *)((int)pvVar5 + 0x128) + 1;
    iVar2 = sub_main_002E324C(&uStack_40,param_1->m_4,pUStack_30,param_3,0,(int)param_1->m_8 + 0xb0,
                              8,*(int *)((int)param_1->m_8 + 0x34) << 3);
    ist_ffffffbc = uStack_40;
    if (iVar2 < 0) {
      ist_ffffffbc = sub_main_00165300();
    }
    if ((char)uStack_3c != '\0') {
      sub_main_0017EA10(iVar1);
    }
  }
  else {
    undefined4 uStack_40;
    data_00669D68.m_4c = data_00669D68.m_4c + 1;
    uVar3 = *param_4;
    uStack_3c = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
    uStack_40 = ((u32)((ushort)param_4[1] << 8 | (ushort)param_4[1] >> 8) << 16 | (u32)(u16)(0x208));
    if (param_3 < (Unk_main_vtable_005D79E8 *)0x2001) {
      int sk_ffffffbc;
      iVar1 = sub_main_002E279C(&sk_ffffffbc,param_1->m_4,param_2,param_3,0,
                                (undefined1 *)&uStack_40,8);
    }
    else {
      int sk_ffffffbc;
      iVar1 = sub_main_002E4B4C(&sk_ffffffbc,param_1->m_4,param_2,param_3,0,
                                (undefined1 *)&uStack_40,8);
    }
    if (iVar1 < 0) {
      ist_ffffffbc = sub_main_00165300();
    }
  }
  if (ist_ffffffbc < 0) {
    if (ist_ffffffbc == -6) {
      uVar6 = 2;
    }
    else {
      uVar6 = 1;
    }
  }
  else {
    if (param_5 != (int *)0x0) {
      *param_5 = ist_ffffffbc;
    }
    uVar6 = 0;
  }
  (*data_00612658)(uVar6,pUStack_30,param_3,param_4,param_5);
  return uVar6;
}

