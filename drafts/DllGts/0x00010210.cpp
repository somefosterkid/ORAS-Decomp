//! DllGts:0x00010210 sub_DllGts_00010210
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_DllGts_00000394(...);
extern "C" int * sub_DllGts_0000055C(...);
extern "C" int sub_DllGts_00000564(...);
extern "C" int sub_DllGts_0000056C(...);
extern "C" int sub_DllGts_00000ADC(...);
extern "C" void sub_DllGts_0000C148(...);
extern "C" void sub_DllGts_0000FBA4(...);
extern undefined4 data_000103B0;
extern undefined4 data_000103B4;
extern int data_000103B8;
extern u32 data_000103BC[];
extern undefined4 data_000103C0[];
template <class P> static inline int ihvc_4(P p) { return (**(code **)(*p + 4))(p); }
extern "C" undefined4 sub_DllGts_00010210(u8 *param_1,int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 auStack_48 [2];
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((*(char *)(param_1 + 0x15) == '\0') && (*(char *)(param_1 + 0x14) != '\0')) {
    undefined4 auStack_80[22];
    uVar4 = data_000103B0;
    *(undefined1 *)(param_1 + 0x15) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    piVar1 = (int *)sub_DllGts_0000055C(1,uVar4);
    uVar4 = data_000103B4;
    auStack_80[0] = data_000103B4;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    sub_DllGts_0000C148(*param_2,param_2[1] - *param_2,auStack_80, 0);
    auStack_68[0] = uVar4;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    auStack_40[0] = uVar4;
    uStack_38 = 0;
    uStack_2c = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    auStack_48[0] = data_000103B8;
    sub_DllGts_00000ADC(auStack_40,auStack_68);
    sub_DllGts_00000ADC(auStack_40,auStack_80);
    iVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0xf0))
                      (*(int **)(param_1 + 0x18),piVar1,auStack_48,*(undefined4 *)(param_1 + 0x20));
    if (iVar2 == 0) {
      sub_DllGts_0000FBA4(param_1);
      if (piVar1 != (int *)0x0) {
        ihvc_4(piVar1);
      }
      *(undefined1 *)(param_1 + 0x15) = 0;
      return 0;
    }
    *(int **)(param_1 + 0x1c) = piVar1;
    puVar3 = (undefined4 *)sub_DllGts_00000394(0x14);
    if (puVar3 != (undefined4 *)0x0) {
      uVar4 = *data_000103BC;
      uVar5 = data_000103BC[1];
      ((u8 * *)puVar3)[1] = param_1;
      puVar3[2] = uVar4;
      puVar3[3] = uVar5;
      *(undefined4 * *)puVar3 = data_000103C0;
      ((int * *)puVar3)[4] = piVar1;
      sub_DllGts_00000564(piVar1,2);
      sub_DllGts_0000056C(piVar1,puVar3,0,1);
    }
    return 1;
  }
  return 0;
}

