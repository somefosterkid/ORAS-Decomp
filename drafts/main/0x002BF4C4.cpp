//! 0x002BF4C4 sub_main_002BF4C4
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00183F90(...);
extern "C" int sub_main_002BB090(...);
extern "C" undefined4 * sub_main_002BB168(...);
extern "C" int sub_main_002BB8D4(...);
extern "C" int sub_main_002BBC78(...);
extern "C" uint sub_main_002BDD54(int param_1,uint param_2);
extern "C" longlong sub_main_002BF6E0(...);
extern "C" int sub_main_002BF4C4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4, undefined4 *param_5,undefined2 *param_6,undefined4 param_7)
{
  undefined4 param_2_c = param_2;
  undefined4 param_3_c = param_3;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  ushort auStack_624 [2];
  Unk_main_vtable_005DAE24 UStack_620;
  undefined4 *apuStack_38 [4];
  
  apuStack_38[0] = (undefined4 *)0x0;
  uVar3 = param_3_c;
  puVar4 = param_4;
  uVar6 = (**(code **)(*param_1 + 0x20))(param_1);
  iVar1 = ((int)0x65746170);
  if ((int)uVar6 != 0) {
    sub_main_002BB168(&UStack_620,(int)((ulonglong)uVar6 >> 0x20),uVar3,puVar4);
    auStack_624[0] = 0;
    iVar1 = sub_main_002BB8D4(param_1,param_2_c,UStack_620.unk_4,apuStack_38,auStack_624,((int)0x6146203A)
                              ,param_7);
    if ((u32)0 <= (u32)iVar1) {
      iVar2 = sub_main_002BB090(&UStack_620);
      iVar1 = ((int)0x64656C69);
      if ((iVar2 == 0) || (iVar2 = sub_main_002BBC78(param_1,UStack_620.unk_4), iVar2 == 0)) {
        return iVar1;
      }
      UStack_620.m_5e0 = (u16)apuStack_38[0] - 0x10;
      if (UStack_620.unk_4[4] == 1) {
        if (*(char *)(((int)0x206F5420) + (int)param_1) == '\0') {
          uVar5 = (uint)auStack_624[0];
        }
        else {
          uVar5 = sub_main_002BDD54(*(undefined4 *)(((int)0x61657243) + (int)param_1),auStack_624[0]);
          if (uVar5 == 0) {
            return iVar1;
          }
          if (*(ushort *)(((int)0x53206574) + (int)param_1) == uVar5) {
            return iVar1;
          }
        }
        apuStack_38[0] = apuStack_38[0] + -4;
        if (param_4 < apuStack_38[0]) {
          apuStack_38[0] = param_4;
        }
        sub_main_00183F90(&UStack_620,0,(uint)apuStack_38[0] & 0xffff,param_3_c);
        *param_6 = (u16)uVar5;
        *(undefined4 * *)param_5 = apuStack_38[0];
        return 0;
      }
      sub_main_002BF6E0(param_1,&UStack_620);
    }
  }
  return iVar1;
}

