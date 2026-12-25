//@flags: fpreg
//! 0x00521278 sub_main_00521278
#include "types.h"
#include "main/Unk_sub_00520FE4_Arg2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00521240();
extern "C" void sub_main_00521248();
extern "C" void sub_main_00521254();
extern "C" undefined4 sub_main_001D0130(int param_1);
extern "C" uint sub_main_001D0570(int param_1, s32);
extern "C" int sub_main_001D1DC8(...);
extern "C" int *sub_main_001D1EB0(int);
extern "C" uint sub_main_00520E84(int param_1,int param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,int *param_6);
extern "C" uint sub_main_00520FE4(int, int, Unk_sub_00520FE4_Arg2 *);
extern "C" uint sub_main_00520FF8(int, int, int, int, int, int, code * *);
static uint sub_main_00521278_body(uint param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4, s32 k0) {
  uint uVar1;
  code *pcVar2;
  int *a0;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  Unk_sub_00520FE4_Arg2 UStack_3c;
  code *pcStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  uStack_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  puStack_28 = param_4;
  a0 = (int *)sub_main_001D1EB0(0x18);
  if (a0 == (int *)0x0) {
    return ((int)&sub_main_00521240);
  }
  *a0 = k0;
  a0[1] = k0;
  a0[2] = k0;
  a0[3] = k0;
  a0[4] = k0;
  a0[5] = 1;
  uVar3 = sub_main_001D0570(uStack_34, k0);
  if (uVar3 == 0) {
    a0[1] = uStack_34;
    uVar3 = sub_main_00520FF8(uStack_34,0x10,k0,param_3,param_2,2,&pcStack_38);
    pcVar2 = pcStack_38;
    uVar1 = ((uint)&sub_main_00521248);
    uVar6 = ((uint)&sub_main_00521248) & 0xfffffffe;
    if (!(uVar3 == 0)) {
      if (uVar3 != uVar6 && uVar3 != ((uint)&sub_main_00521248)) goto LAB_005211f0;
      iVar4 = *a0;
    }
    else {
      uVar3 = sub_main_00520FE4(uStack_34,0x10,&UStack_3c);
      if (uVar3 != 0) goto LAB_005211f0;
      iVar4 = (*pcVar2)(UStack_3c.m_0);
      *a0 = iVar4;
    }
    uVar3 = ((uint)&sub_main_00521254);
    if ((iVar4 != 0) &&
       (uVar3 = sub_main_00520E84(uStack_34,6,k0,k0,k0,a0 + 2),
       (uVar3 == 0 || uVar3 == uVar6) || uVar3 == uVar1)) {
      if (!(*(int *)(*a0 + 0x58) != 0)) {
        uVar3 = sub_main_00520FF8(uStack_34,0x10,6,k0,k0,1,&pcStack_38);
        if (uVar3 == 0) {
          uVar3 = sub_main_00520FE4(uStack_34,0x10,&UStack_3c);
          if (uVar3 == 0) {
            uVar5 = (*pcStack_38)(UStack_3c.m_0);
            *(undefined4 *)(*a0 + 0x58) = uVar5;
            goto LAB_005211c0;
          }
        }
        else if (uVar3 == uVar6) goto LAB_005211c0;
      }
      else {
LAB_005211c0:
        *(int * *)puStack_28 = a0;
        return 0;
      }
    }
  }
LAB_005211f0:
  sub_main_001D1DC8((uint)a0);
  sub_main_001D0130(uStack_34);
  return uVar3;
}

extern "C" uint sub_main_00521278(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4) {
    return sub_main_00521278_body(param_1, param_2, param_3, param_4, 0);
}

