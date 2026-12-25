//@flags: fpreg
//! 0x002940D4 sub_main_002940D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_005D9270[];
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_00170D2C(u8 *);
extern "C" void sub_main_00173464(...);
extern "C" int sub_main_001739EC(int, int *, int);
extern "C" undefined4 *sub_main_00179000(int, int, undefined4 *);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_0017F3C8(undefined4 *);
extern "C" int sub_main_0018490C(u32 size);
extern "C" void sub_main_0028C4C8(undefined4 *, int *, int, int);
extern "C" void sub_main_002940D4(undefined4 *param_1,undefined4 param_2,u8 *param_3,undefined4 param_4, undefined8 param_5,undefined4 param_6)
{
  int iVar1;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 auStack_30 [6];
  
  iVar1 = sub_main_00170D2C(param_3);
  if (iVar1 == 0) {
    uStack_58 = ((undefined4)0x8001000D);
    sub_main_00173464(param_1,&uStack_58);
    return;
  }
  iVar1 = sub_main_0018490C(0x80);
  uVar6 = 0;
  if (iVar1 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    undefined4 *puVar2;
    puVar2 = (undefined4 *)sub_main_00179000(iVar1,2,&uStack_54);
    *(undefined4 * *)puVar2 = data_005D9270;
    puVar2[0x1a] = 0;
    puVar2[0x1b] = 0;
    iVar1 = sub_main_0017F3C8(puVar2 + 0x1c);
    piVar5 = (int *)(iVar1 + -0x70);
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  uStack_58 = (undefined4)param_5;
  uStack_54 = (undefined4)((ulonglong)param_5 >> 0x20);
  uStack_50 = param_6;
  sub_main_0028C4C8(&uStack_3c,piVar5,*(undefined4 *)(param_3 + 0x44),param_4);
  uStack_48 = uStack_3c;
  uStack_44 = uStack_38;
  uStack_40 = uStack_34;
  iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_48);
  if (iVar1 == 0) {
    bool bVar7;
    uint *puVar4;
    uint uVar3;
    puVar4 = (uint *)(piVar5 + 1);
    do {
      uVar3 = *puVar4 - 1;
      bVar7 = (bool)((void)(puVar4), 1);
    } while (!bVar7);
    *puVar4 = uVar3;
    bVar7 = uVar3 == 0;
    if (bVar7) {
      uVar3 = (uint)*(byte *)(piVar5 + 2);
    }
    if (bVar7 && uVar3 == 0) {
      *(undefined1 *)(piVar5 + 2) = 1;
      (**(code **)(*piVar5 + 4))(piVar5);
    }
    *param_1 = uStack_48;
    param_1[1] = uStack_44;
    param_1[2] = uStack_40;
    return;
  }
  iVar1 = sub_main_0017F058();
  if (iVar1 != 0) {
    uVar6 = *(undefined4 *)(iVar1 + 0xc);
  }
  sub_main_001739EC(uVar6,piVar5,0);
  auStack_30[0] = ((int)0x10001);
  sub_main_00173464(param_1,auStack_30);
  return;
}

