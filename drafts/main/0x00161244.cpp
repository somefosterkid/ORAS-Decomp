//! 0x00161244 sub_main_00161244
#include "types.h"
extern "C" int sub_00170DAC(...);
struct Unk_Stream;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_00163CD0(undefined1 *);
extern "C" int sub_main_00170E90(...);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" int sub_main_0017363C(undefined4 *);
extern "C" int sub_main_001736A0(undefined4 *, int);
extern "C" int *sub_main_0017657C(int, int);
extern "C" int sub_main_0017660C(undefined4 *, undefined1 *);
extern "C" void sub_main_00178584(...);
extern "C" undefined4 sub_main_00179A88(Unk_Stream *s);
extern "C" void sub_main_00179A9C(undefined1 *, int);
extern "C" undefined4 sub_main_0017D6A0(undefined1 *, uint *);
extern "C" int sub_main_0017F058(void);
extern undefined4 data_001613D4;
extern undefined4 data_001613D8;
extern int data_001718E8;
extern "C" undefined4 sub_main_00161244(u8 *param_1,u8 *param_2,Unk_Stream *param_3)
{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint auStack_78 [2];
  undefined1 auStack_70 [4];
  undefined1 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [16];
  undefined4 auStack_40 [3];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (param_2 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x34) != '\0') {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))
                      (*(int **)(param_1 + 0x28),*(undefined2 *)(param_1 + 0x20));
    if (uVar2 == 0) {
      auStack_78[0] = data_001718E8;
      puVar5 = (undefined4 *)sub_main_00173464(&uStack_24,auStack_78);
      sub_00170DAC(param_2,*puVar5,puVar5[1],puVar5[2]);
    }
    else {
      uVar3 = sub_main_00179A88(param_3);
      sub_main_00179A9C(auStack_70,uVar3);
      sub_main_0017D6A0(auStack_70,auStack_78);
      if ((auStack_78[0] & 0x7f) == 0x7f) {
        if ((uint)(*(int *)(iStack_68 + 0x10) - iStack_64) < 2) {
          uStack_6c = 1;
        }
        else {
          iStack_64 = iStack_64 + 2;
        }
      }
      auStack_78[1] = 0;
      auStack_78[0] = uVar2;
      (**(code **)(**(int **)(uVar2 + 0x28) + 0x30))
                (&uStack_30,*(int **)(uVar2 + 0x28),auStack_70,param_1);
      iVar4 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_30);
      if (iVar4 != 0) {
        sub_main_00163CD0(auStack_70);
        return 1;
      }
      if (*(char *)(param_2 + 0x10) == '\x01') {
        sub_00170DAC(param_2,uStack_30,uStack_2c,uStack_28);
      }
      sub_main_00163CD0(auStack_70);
    }
    return 0;
  }
  iVar4 = sub_main_0017F058();
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0xc);
  }
  sub_main_001736A0(auStack_40,iVar4 + 0x58);
  uVar3 = data_001613D4;
  iVar4 = *(int *)(param_2 + 0x74);
  if (iVar4 == 0) {
    piVar6 = *(int **)(param_1 + 0x24);
    if (piVar6 != (int *)0x0) goto LAB_00161364;
    iVar4 = *(int *)(param_1 + 0x40);
    if (iVar4 == 0) goto LAB_001613e8;
  }
  piVar6 = (int *)sub_main_0017657C(iVar4,*(undefined2 *)(param_1 + 0x20));
  if (piVar6 == (int *)0x0) {
LAB_001613e8:
    uStack_34 = data_001613D8;
    puVar5 = (undefined4 *)sub_main_00173464(auStack_50,&uStack_34);
    uStack_5c = 0;
    uStack_60 = puVar5[2];
    sub_main_00178584(param_2,3,*puVar5,puVar5[1]);
    auStack_40[0] = uVar3;
    sub_main_0017363C(auStack_40);
    return 0;
  }
LAB_00161364:
  uVar1 = sub_main_00179A88(param_3);
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  (**(code **)(*piVar6 + 0x74))(&uStack_34,piVar6,uVar1,1);
  uStack_28 = uStack_34;
  uStack_24 = uStack_30;
  uStack_20 = uStack_2c;
  auStack_54[0] = 0;
  iVar4 = sub_main_0017660C(&uStack_28,auStack_54);
  if (iVar4 != 0) {
    sub_00170DAC(param_2,uStack_28,uStack_24,uStack_20);
    auStack_40[0] = uVar3;
    sub_main_0017363C(auStack_40);
    return 0;
  }
  sub_main_00170E90(param_2,piVar6,piVar6[0x1e]);
  auStack_40[0] = uVar3;
  sub_main_0017363C(auStack_40);
  return 1;
}

