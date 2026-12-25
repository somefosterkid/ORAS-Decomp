//! 0x002426E8 sub_main_002426E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_0017660C(...);
extern "C" int sub_main_00216AA8(...);
extern "C" void sub_main_00217158(...);
extern "C" int sub_main_003031FE(...);
extern int data_00242860;
extern u8 data_005988E4[];
extern int data_0060EFD4;
extern int data_0060EF28;
extern undefined4 data_0066956C;
extern int data_00242874;
extern int data_0066AB78;
extern "C" void sub_main_002426E8(undefined4 *param_1,int *param_2,int *param_3)
{
  int *param_3_c = param_3;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  undefined4 uStack_28;
  undefined4 auStack_24 [4];
  
  iVar2 = (**(code **)(*param_3_c + 8))(param_3_c);
  iVar1 = data_00242860;
  if (iVar2 == 1) {
    iVar2 = *(int *)(data_00242860 + 0x34);
    param_2[1] = *(int *)(data_00242860 + 0x30);
    param_2[2] = iVar2;
    uVar7 = *(undefined4 *)(iVar1 + 0x38);
    uVar4 = *(undefined4 *)(iVar1 + 0x3c);
  }
  else {
    uVar3 = (**(code **)(*param_3_c + 8))(param_3_c);
    if (3 < uVar3) {
      (**(code **)(*param_2 + 0x34))(param_2,*(code **)(*param_2 + 0x34),1,0);
      if (((*(uint *)(data_005988E4 + 0xac) & 1) == 0) &&
         (iVar2 = sub_main_003031FE(data_0060EFD4), iVar2 != 0)) {
        sub_main_00216AA8(data_0060EF28);
      }
      sub_main_00217158(param_2,data_0060EF28,*(undefined4 *)(iVar1 + 0x40),
                        *(undefined4 *)(iVar1 + 0x44));
      uVar7 = data_0066956C;
      uStack_28 = data_0066956C;
      sub_main_00173464(auStack_34,&uStack_28);
      uVar4 = sub_main_00171F48();
      iVar2 = sub_main_001712AC(data_00242874,4,uVar4);
      uStack_28 = uVar7;
      puVar5 = (undefined4 *)sub_main_00173464(auStack_34,&uStack_28);
      uStack_40 = *puVar5;
      uStack_3c = puVar5[1];
      iVar2 = *(int *)(iVar2 + 8);
      uStack_38 = puVar5[2];
      if (iVar2 != 0) {
        sub_main_001736A0(auStack_24,iVar2 + 4);
        auStack_48[0] = 1;
        iVar6 = sub_main_0017660C(iVar2 + 0x34,auStack_48);
        if (iVar6 != 0) {
          sub_main_00163EB4(iVar2 + 0x34,&uStack_40);
        }
        auStack_24[0] = data_0066AB78;
        sub_main_0017363C(auStack_24);
      }
    }
    uVar7 = *(undefined4 *)(iVar1 + 0x28);
    uVar4 = *(undefined4 *)(iVar1 + 0x2c);
  }
  *param_1 = uVar7;
  param_1[1] = uVar4;
  return;
}

