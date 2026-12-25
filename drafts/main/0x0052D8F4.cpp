//! 0x0052D8F4 sub_main_0052D8F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017F3C8(undefined4 *param_1);
extern "C" int sub_main_0018627C(void* obj);
extern "C" int sub_main_0018BEE4(...);
extern "C" undefined4 sub_main_00219568(u8 *, undefined1 *);
extern "C" int sub_main_0052B818(u8 *, uint *param_2);
extern "C" undefined4 * sub_main_0056F35C(int *param_1, undefined4 *param_2, undefined4 *);
extern int data_0052DAD0;
extern undefined4 data_005D8BC0;
extern undefined4 data_005D6EE8;
extern "C" void sub_main_0052D8F4(u8 *param_1,undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uStack_38;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [8];
  uint uStack_24;
  
  iVar4 = data_0052DAD0;
  puVar7 = (undefined4 *)param_2[1];
  puVar8 = (undefined4 *)*param_2;
  puVar5 = puVar8;
  if (puVar8 != puVar7) {
    do {
      (**(code **)*puVar5)(puVar5);
      puVar5 = puVar5 + 5;
    } while (puVar5 != puVar7);
    iVar3 = (int)((ulonglong)((longlong)iVar4 * (longlong)((int)puVar7 - (int)puVar8)) >> 0x20);
    param_2[1] = param_2[1] + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * -0x14;
  }
  iVar3 = sub_main_0052B818(param_1,&uStack_24);
  uVar2 = data_005D6EE8;
  uVar1 = data_005D8BC0;
  if (iVar3 != 0) {
    for (uVar6 = 0; uVar6 < uStack_24; uVar6 = uVar6 + 1) {
      if (*(char *)(param_1 + 4) != '\0') {
        return;
      }
      uStack_38 = uVar2;
      iVar3 = sub_main_0017F3C8((undefined4 *)auStack_34);
      iVar3 = sub_main_0017F3C8((undefined4 *)(iVar3 + 8));
      *(undefined4 *)(iVar3 + -0xc) = uVar1;
      sub_main_00219568(param_1,auStack_34);
      sub_main_00219568(param_1,auStack_2c);
      if (*(char *)(param_1 + 4) != '\0') {
        puVar7 = (undefined4 *)*param_2;
        puVar8 = (undefined4 *)param_2[1];
        puVar5 = puVar7;
        if (puVar7 != puVar8) {
          do {
            (**(code **)*puVar5)(puVar5);
            puVar5 = puVar5 + 5;
          } while (puVar5 != puVar8);
          iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)((int)puVar8 - (int)puVar7)) >> 0x20
                       );
          param_2[1] = param_2[1] + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * -0x14;
        }
        uStack_38 = uVar2;
        iVar4 = sub_main_0018627C(auStack_2c);
        sub_main_0018627C((void *)(iVar4 + -8));
        return;
      }
      puVar5 = (undefined4 *)param_2[1];
      if (puVar5 == (undefined4 *)param_2[2]) {
        sub_main_0056F35C((int *)param_2,puVar5,&uStack_38);
      }
      else {
        ((undefined4 * *)param_2)[1] = puVar5 + 5;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = uVar2;
          iVar3 = sub_main_0018BEE4(puVar5 + 1,auStack_34);
          iVar3 = sub_main_0018BEE4(iVar3 + 8,auStack_2c);
          *(undefined4 *)(iVar3 + -0xc) = uVar1;
        }
      }
      uStack_38 = uVar2;
      iVar3 = sub_main_0018627C(auStack_2c);
      sub_main_0018627C((void *)(iVar3 + -8));
    }
  }
  return;
}

