//@flags: fpregO2
//! 0x00230C08 sub_main_00230C08
#include "types.h"
struct Unk_Stream;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005D5754[];
extern u8 data_005DA7C0[];
extern "C" int sub_main_00173214(int *, int, int);
extern "C" void sub_main_00173464(undefined4 *, undefined4 *);
extern "C" int *sub_main_001792E0(int);
extern "C" int sub_main_00179A88(Unk_Stream *s);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int sub_main_002048A0(int, int);
extern "C" uint sub_main_0026BEC4(void);
extern "C" int sub_main_002A239C(void* a);
extern "C" void sub_main_00230C08(undefined4 *param_1,undefined4 param_2,int *param_3,u8 *param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  bool bVar9;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  
  iVar1 = ((int)data_005DA7C0);
  piVar8 = (int *)0x0;
  if (*(char *)(param_4 + 0x3a) != '\0') {
    iVar2 = sub_main_00179A88((Unk_Stream *)param_4);
    uVar3 = sub_main_0026BEC4();
    if ((uint)(*(int *)(iVar2 + 0x10) + *(int *)(iVar2 + 0x18)) <= uVar3) {
      iVar2 = sub_main_002048A0(0x20,0);
      if (iVar2 == 0) {
LAB_00230adc:
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))(piVar8);
        }
        uStack_50 = ((undefined4)0x8005001F);
        sub_main_00173464(param_1,&uStack_50);
        return;
      }
      iVar4 = sub_main_00179A88((Unk_Stream *)param_4);
      iVar6 = *(int *)(iVar4 + 0x10);
      iVar4 = *(int *)(iVar4 + 0x18);
      uStack_50 = 4;
      piVar8 = (int *)sub_main_001792E0(iVar2);
      *piVar8 = iVar1;
      sub_main_00173214(piVar8,iVar6 + iVar4,uStack_50);
      *(int * *)piVar8 = data_005D5754;
      if (piVar8[3] == 0) goto LAB_00230adc;
      goto LAB_00230b5c;
    }
  }
  iVar2 = sub_main_0018490C(0x20);
  piVar8 = (int *)0x0;
  if (iVar2 != 0) {
    iVar4 = sub_main_00179A88((Unk_Stream *)param_4);
    iVar6 = *(int *)(iVar4 + 0x10);
    iVar4 = *(int *)(iVar4 + 0x18);
    piVar8 = (int *)sub_main_001792E0(iVar2);
    *piVar8 = iVar1;
    sub_main_00173214(piVar8,iVar6 + iVar4,0);
  }
LAB_00230b5c:
  uVar5 = sub_main_00179A88((Unk_Stream *)param_4);
  sub_main_002A239C(piVar8);
  uStack_4c = (uint)*(byte *)(param_4 + 0x38);
  uStack_50 = 0;
  uStack_48 = 0;
  (**(code **)(*param_3 + 0x74))(&uStack_44,param_3,piVar8,param_5);
  puVar7 = (uint *)(piVar8 + 1);
  do {
    uVar3 = *puVar7 - 1;
    bVar9 = (bool)((void)(puVar7), 1);
  } while (!bVar9);
  *puVar7 = uVar3;
  bVar9 = uVar3 == 0;
  if (bVar9) {
    uVar3 = (uint)*(byte *)(piVar8 + 2);
  }
  if (bVar9 && uVar3 == 0) {
    *(undefined1 *)(piVar8 + 2) = 1;
    (**(code **)(*piVar8 + 4))(piVar8);
  }
  *param_1 = (int)uStack_44;
  param_1[1] = (int)((ulonglong)uStack_44 >> 0x20);
  param_1[2] = uStack_3c;
  return;
}

