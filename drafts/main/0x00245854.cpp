//! 0x00245854 sub_main_00245854
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00598E78[];
extern undefined4 data_005D52E4[];
extern u8 data_0060EF28[];
extern u8 data_00669B30[];
extern u8 data_0066AB78[];
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int * sub_main_00163BB8(...);
extern "C" undefined4 sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" int sub_main_001797E4(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" void sub_main_00244DEC(...);
extern "C" void sub_main_0024539C(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" undefined4 sub_main_002B28D0(...);
extern "C" int sub_main_0056CD10(...);
static void sub_main_00245854_body(u8 *param_1, u8 *param_2, s32 k0, s32 k1) {
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint uStack_40;
  uint uStack_3c;
  s32 auStack_38[6];
  undefined1 auStack_20 [8];
  
  if (*(char *)(param_2 + 0x21) != '\0') {
    uStack_3c = *(uint *)(data_00669B30 + 4);
    puVar2 = (undefined4 *)sub_main_002A1348(auStack_38,&uStack_3c);
    *(undefined4 * *)puVar2 = data_005D52E4;
    iVar3 = sub_main_0056CD10(auStack_38);
    if (iVar3 != 0) {
      iVar4 = sub_main_0056CD10(auStack_38);
      if (iVar4 != 0) {
        iVar3 = auStack_38[1];
      } else {
        iVar3 = k0;
      }
      if (*(char *)(iVar3 + 0x87) != '\x03') {
        uVar5 = sub_main_00171F48();
        sub_main_001712AC(((int)data_0066AB78),k1,uVar5);
        uVar7 = *(uint *)(param_1 + 0x58);
        if ((uVar7 & 0x3fffff) == 0) {
          sub_main_001788F4(((int)data_00598E78),0xd8,((int)0xA000001D),k0);
          uVar7 = k0;
        }
        iVar3 = sub_main_0018490C(0x40);
        if (iVar3 == 0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)sub_main_00163BB8();
        }
        auStack_20[0] = k1;
        uStack_3c = uStack_3c & 0xffffff00;
        sub_main_001797E4(piVar6,&uStack_3c,1);
        sub_main_001797E4(piVar6,auStack_20,1);
        uStack_40 = uVar7;
        sub_main_001797E4(piVar6,&uStack_40,k1);
        if (uVar7 >> 0x16 < 100) {
          uVar1 = 1;
        }
        else {
          uVar1 = 2;
        }
        *(undefined1 *)((int)piVar6 + 0x39) = uVar1;
        sub_main_0024539C(param_1,param_1 + 0x34,piVar6,1);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))(piVar6);
        }
      }
    }
    while (*(int *)(param_1 + 0x4c) != 0) {
      uStack_3c = *(uint *)(*(int *)(*(int *)(param_1 + 0x48) + 8) + 0x10);
      sub_main_002B28D0(param_1 + 0x34,&uStack_3c);
    }
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_38);
  }
  *(ushort *)(param_1 + 0x30) = *(ushort *)(param_1 + 0x30) & 0xfffe;
  sub_main_00244DEC(param_1,k0);
  if ((*(uint *)(param_1 + 0x58) >> 0x16 == *(uint *)(data_0060EF28 + 0x28)) &&
     (*(int *)(param_1 + 0x1c) != 0)) {
    sub_main_00244DEC(*(int *)(param_1 + 0x1c),*(char *)(param_1 + 0x24) != '\0');
    *(undefined4 *)(param_1 + 0x1c) = k0;
  }
  return;
}

extern "C" void sub_main_00245854(u8 *param_1,u8 *param_2) {
    sub_main_00245854_body(param_1, param_2, 0, 4);
}

