//! 0x0022E7D8 sub_main_0022E7D8
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00205618(...);
extern "C" undefined4 sub_main_0017D6A0(...);
extern "C" undefined4 sub_main_00203680(...);
extern "C" int sub_main_002054D8(...);
extern "C" void sub_main_0022B2C8(...);
extern "C" void sub_main_0022BEB8(...);
extern "C" undefined4 sub_main_00234DBC(...);
extern "C" int * sub_main_002880CC(...);
extern "C" void sub_main_002AD0B4(...);
extern int data_0022E798;
extern "C" void sub_main_0022E7D8(u8 *param_1,u8 *param_2,char *param_3)
{
  u8 *param_2_c = param_2;
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 *puStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined1 auStack_274 [500];
  undefined1 auStack_80 [112];
  
  if (*(int *)(param_1 + 0x34) != 0) {
    uVar2 = sub_main_00205618();
    iVar3 = sub_main_001712AC(data_0022E798,4,uVar2);
    if (*(char *)(*(int *)(iVar3 + 0x18) + 0x78) == '\0') {
      if (*param_3 != '\x01') {
        if (*param_3 == '\x02') {
          sub_main_00203680(param_2_c,&puStack_280,0x100);
          iVar3 = sub_main_002054D8((Unk_main_vtable_005D50E0 *)auStack_80,&puStack_280);
          sub_main_0022B2C8(*(undefined4 *)(param_1 + 0x34),iVar3);
          sub_main_00205618(auStack_80);
        }
        iVar3 = *(int *)(param_2_c + 8);
        iVar6 = *(int *)(param_2_c + 0xc);
        if ((uint)(*(int *)(iVar3 + 0x10) - iVar6) < 4) {
          puStack_280 = (undefined4 *)0x0;
          *(undefined1 *)(param_2_c + 4) = 1;
        }
        else {
          puVar5 = (uint *)(*(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0xc) + iVar6);
          uVar7 = *puVar5;
          bVar1 = *(byte *)((int)puVar5 + 3);
          *(int *)(param_2_c + 0xc) = iVar6 + 4;
          puStack_280 = (undefined4 *)(uVar7 & 0xffffff | (uint)bVar1 << 0x18);
        }
        iVar3 = *(int *)(param_1 + 0x34);
        *(char *)(iVar3 + 0x85) = *param_3;
        sub_main_002AD0B4(iVar3 + 0x10c,&puStack_280);
        return;
      }
      auStack_274[0] = 0;
      sub_main_0017D6A0(param_2_c,auStack_274);
      sub_main_0022B2C8(param_2_c,&puStack_280);
      puVar8 = puStack_280;
      sub_main_0022B2C8(param_2_c,&puStack_280);
      uVar9 = ((ulonglong)(puStack_280) << 32 | (ulonglong)(u32)(puVar8));
      uVar2 = sub_main_00205618();
      iVar3 = sub_main_001712AC(data_0022E798,4,uVar2);
      sub_main_00234DBC(*(undefined4 *)(iVar3 + 0x1c),param_2_c);
      if ((*(uint *)(param_1 + 0x58) & 4) != 0) {
        piVar4 = (int *)sub_main_002880CC();
        (**(code **)(*piVar4 + 0xc))(piVar4,param_2_c);
      }
      puStack_280 = &uStack_278;
      uStack_27c = (undefined4)uVar9;
      uStack_278 = (undefined4)((ulonglong)uVar9 >> 0x20);
      sub_main_0022BEB8(*(undefined4 *)(param_1 + 0x34),param_2_c,*param_3);
    }
  }
  return;
}

