//! 0x00118090 sub_main_00118090
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D4CA4.h"
#include "glob/Unk_data_00617130.h"
extern "C" Unk_data_00617130 data_00617130;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(undefined4 param_1,undefined4 param_2);
extern "C" int sub_main_00132AF0(int *, int *, int, int, int, undefined4 **);
extern "C" int * sub_main_00143E94(Unk_main_vtable_005D4CA4 *);
extern int data_005D492C;
extern "C" int sub_main_00118090(int param_1,int param_2,int param_3,undefined4 param_4)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int aiStack_60 [3];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int aiStack_48 [2];
  undefined4 ***********************ppuStack_40;
  undefined4 uStack_3c;
  int aiStack_38 [2];
  int iStack_30;
  int iStack_28;
  int iStack_20;
  
  ppuStack_40 = &ppuStack_40;
  aiStack_48[0] = 0;
  aiStack_48[1] = 1;
  uStack_3c = 1;
  aiStack_38[0] = data_00617130.m_10;
  uStack_50 = 1;
  uStack_4c = 0;
  aiStack_60[0] = 1;
  aiStack_60[1] = 2;
  uStack_54 = 0xc;
  aiStack_60[2] = param_4;
  iVar1 = sub_main_00132AF0(aiStack_38,aiStack_48,0,3,1,(undefined4 **)ppuStack_40);
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x118180);
  }
  iVar1 = aiStack_48[0];
  piVar2 = sub_main_00143E94((Unk_main_vtable_005D4CA4 *)0x66e420);
  if (piVar2 == (int *)0x0) {
    armintr_svc35();
    sub_main_00125140(0xf96047a2,0x118210);
  }
  else {
    *piVar2 = (int)&data_005D492C;
    piVar2[1] = iVar1;
  }
  iVar1 = 0;
  if (param_3 == 0) {
LAB_0011823c:
    iVar3 = param_1 * 0x20 + param_2 * 0x18 + iVar1;
LAB_0011824c:
    if (0 < iVar3) goto LAB_00118268;
  }
  else {
    iVar1 = (**(code **)*piVar2)(piVar2,aiStack_60,0,0,&ppuStack_40,0x28);
    iVar3 = -1;
    if ((iVar1 < 0) || (aiStack_60[0] != 0x28)) goto LAB_0011824c;
    iVar1 = iStack_28 + iStack_20 + aiStack_38[0] + iStack_30;
    if (-1 < iVar1) goto LAB_0011823c;
  }
  armintr_svc35();
  sub_main_00125140(0xf96047a2,0x118268);
LAB_00118268:
  (**(code **)(*piVar2 + 0x30))(piVar2);
  return iVar3;
}

