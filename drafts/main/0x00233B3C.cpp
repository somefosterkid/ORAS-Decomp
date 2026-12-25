//@flags: fpreg
//! 0x00233B3C sub_main_00233B3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(...);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_001739EC(int, int *, int);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int *sub_main_0028B678(int, u8 *, u8 *, int, int);
extern "C" int sub_main_0029F664(int *, int);
extern "C" void sub_main_00233B3C(undefined4 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, int param_5,undefined4 param_6,undefined4 param_7)
{
  undefined4 param_3_c = param_3;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  bool bVar7;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iVar1 = sub_main_0018490C(0x2c0);
  if (iVar1 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    iStack_44 = param_5;
    uStack_3c = param_7;
    uStack_40 = param_6;
    piVar6 = (int *)sub_main_0028B678(iVar1,param_2,param_2 + 8,param_3_c,param_4);
  }
  piVar3 = piVar6 + 1;
  do {
    bVar7 = (bool)((void)(piVar3), 1);
  } while (!bVar7);
  *piVar3 = *piVar3 + 1;
  iVar1 = sub_main_0017F058();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
  sub_main_001739EC(uVar2,piVar6,0);
  if (!(param_5 != 0)) {
    uStack_34 = ((undefined4)0x80050001);
    sub_main_00173464(&uStack_40,&uStack_34);
    sub_main_0029F664(piVar6,param_7);
    if (*(char *)((int)piVar6 + 0x22) == '\x05') {
      iStack_30 = piVar6[0x8a];
      iStack_2c = piVar6[0x8b];
      iStack_28 = piVar6[0x8c];
      sub_main_00163EB4(&uStack_40,&iStack_30);
    }
    else {
      iStack_44 = ((int)0x80050008);
      uVar2 = sub_main_00173464(&iStack_30,&iStack_44);
      sub_main_00163EB4(&uStack_40,uVar2);
    }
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
    *param_1 = uStack_40;
    param_1[1] = uStack_3c;
    param_1[2] = uStack_38;
    return;
  }
  else {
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
    uStack_40 = ((undefined4)0x10001);
    sub_main_00173464(param_1,&uStack_40);
    return;
  }
}

