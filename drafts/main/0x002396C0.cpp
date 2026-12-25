//! 0x002396C0 sub_main_002396C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 sub_main_00173464(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0017F378(...);
extern "C" int sub_main_0017F424(...);
extern "C" void sub_main_002398E8(...);
extern "C" void sub_main_0029F588(...);
extern "C" void sub_main_00573D84(...);
extern int data_00597540;
extern int data_005D66D0;
extern "C" void sub_main_002396C0(u8 *param_1)
{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iStack_38;
  undefined1 auStack_34 [4];
  int *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = sub_main_0017F058();
  iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  iStack_38 = ((int)0x80010004);
  if (iVar2 != 0) {
    if (*(char *)(param_1 + 0xb0) != '\x02') {
      puStack_30 = (int *)(*(undefined **)(param_1 + 0xd8));
      uStack_2c = *(undefined4 *)(param_1 + 0xdc);
      uStack_28 = *(undefined4 *)(param_1 + 0xe0);
      sub_main_0029F588(param_1,&puStack_30);
      return;
    }
    if (*(int *)(param_1 + 0x108) - 1U < data_00597540) {
      sub_main_002398E8(&puStack_24,param_1,param_1 + 0x10c);
      puStack_30 = puStack_24;
      uStack_2c = uStack_20;
      uStack_28 = uStack_1c;
      sub_main_0029F588(param_1,&puStack_30);
      return;
    }
    auStack_34[0] = 0;
    puVar4 = *(undefined1 **)(param_1 + 0x110);
    if (puVar4 == *(undefined1 **)(param_1 + 0x114)) {
      sub_main_00573D84(param_1 + 0x10c,puVar4,auStack_34);
    }
    else {
      *(undefined1 **)(param_1 + 0x110) = puVar4 + 1;
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = 0;
      }
    }
    puVar1 = ((undefined *)&data_005D66D0);
    iVar2 = ((int)&data_00597540);
    iStack_38 = data_005D66D0;
    if (*(char *)(param_1 + 0x118) == '\0') {
      iVar5 = *(int *)(param_1 + 0x108);
      iVar6 = data_005D66D0 + 0xe;
      if (iVar5 != ((int)0x19D)) {
        if (iVar5 < ((int)0x19D)) {
          if (iVar5 == 0x133) {
            iVar5 = sub_main_0017F378(*(undefined4 *)(param_1 + 0x120),((int *)""));
            if ((iVar5 == 0) && (*(uint *)(param_1 + 0x104) < 5)) {
              sub_main_0017F424(param_1 + 0x70,param_1 + 0x11c);
LAB_00239648:
              uStack_2c = *(undefined4 *)(iVar2 + 0x7c);
              uStack_28 = *(undefined4 *)(iVar2 + 0x80);
              puStack_24 = ((int *)"");
              puStack_30 = (int *)(puVar1);
              sub_main_00178FC0(param_1,&puStack_30);
              return;
            }
LAB_0023969c:
            iStack_38 = iVar6;
            uVar3 = sub_main_00173464(&uStack_20,&iStack_38);
            sub_main_0029F588(param_1,uVar3);
            return;
          }
          if (iVar5 == 400 || iVar5 == 0x193) goto LAB_00239618;
        }
        else {
          if (iVar5 - ((int)0x19D) == 0x57) {
            if (*(int *)(param_1 + 0x104) == 0) goto LAB_00239648;
            goto LAB_0023969c;
          }
          iStack_38 = ((int)0x8005001B);
          if (iVar5 - ((int)0x19D) == 0x5a) goto LAB_00239618;
        }
        iStack_38 = ((int)0x8005001A);
      }
    }
  }
LAB_00239618:
  uVar3 = sub_main_00173464(&puStack_30,&iStack_38);
  sub_main_0029F588(param_1,uVar3);
  return;
}

