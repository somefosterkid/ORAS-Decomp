//! 0x005398B8 sub_main_005398B8
#include "types.h"
extern "C" int sub_00170DAC(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_00170D2C(u8 *);
extern "C" undefined4 *sub_main_00173464(undefined4 *, undefined4 *);
extern "C" int sub_main_001739EC(int, int *, int);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int *sub_main_00536FC0(void);
extern "C" int sub_main_0056D2C0(u8 *, u8 *);
extern undefined4 data_00539A34;
extern "C" undefined4 sub_main_005398B8(u8 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5, undefined8 param_6)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  bool bVar7;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [32];
  
  iVar1 = sub_main_00170D2C(param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = sub_main_0056D2C0(param_1,param_2);
    if (iVar1 == 0) {
      uStack_5c = data_00539A34;
      puVar3 = (undefined4 *)sub_main_00173464(&uStack_68,&uStack_5c);
      sub_00170DAC(param_2,*puVar3,puVar3[1],puVar3[2]);
      return 0;
    }
    iVar1 = sub_main_0018490C(0x188);
    if (iVar1 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)sub_main_00536FC0();
    }
    uStack_48 = (undefined4)param_5;
    uStack_44 = (undefined4)((ulonglong)param_5 >> 0x20);
    uStack_40 = (undefined4)param_6;
    uStack_3c = (undefined4)((ulonglong)param_6 >> 0x20);
    uStack_58 = *(undefined4 *)(param_1 + 0x68);
    uStack_54 = *(undefined4 *)(param_1 + 0x6c);
    uStack_4c = *(undefined4 *)(param_1 + 0x70);
    uStack_5c = *(undefined4 *)(param_1 + 0x74);
    iStack_60 = (int)*(char *)(param_1 + 100);
    uStack_64 = *(undefined4 *)(param_1 + 0x60);
    uStack_68 = param_3;
    uStack_50 = param_4;
    (**(code **)(*piVar6 + 0x34))(auStack_38,piVar6,*(undefined4 *)(param_2 + 0x44),param_1 + 0x10);
    iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(auStack_38);
    if (iVar1 == 0) {
      puVar5 = (uint *)(piVar6 + 1);
      do {
        uVar4 = *puVar5 - 1;
        bVar7 = (bool)((void)(puVar5), 1);
      } while (!bVar7);
      *puVar5 = uVar4;
      bVar7 = uVar4 == 0;
      if (bVar7) {
        uVar4 = (uint)*(byte *)(piVar6 + 2);
      }
      if (bVar7 && uVar4 == 0) {
        *(undefined1 *)(piVar6 + 2) = 1;
        (**(code **)(*piVar6 + 4))(piVar6);
      }
      uVar2 = _ZNK2nn3nex7qResult9IsSuccessEv(auStack_38);
      return uVar2;
    }
    iVar1 = sub_main_0017F058();
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0xc);
    }
    sub_main_001739EC(uVar2,piVar6,0);
    uVar2 = 1;
  }
  return uVar2;
}

