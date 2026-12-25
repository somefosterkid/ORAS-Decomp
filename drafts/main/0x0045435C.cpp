//@flags: fpreg
//! 0x0045435C sub_main_0045435C
#include "types.h"
#include "LightVec3.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DDCC8.h"
#include "Unk_main_vtable_005DE1FC.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_sub_003875DC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" undefined4 _ZN10Unk_KeyMap6InsertEji(...);
extern "C" void sub_main_00139854(int, LightVec3 *);
extern "C" void sub_main_00386CA8(int, undefined1 *);
extern "C" void sub_main_00386E3C(int, undefined1 *);
extern "C" void sub_main_00386F90(int, undefined1 *);
extern "C" void sub_main_003870E0(int, undefined1 *);
extern "C" void sub_main_00387230(...);
extern "C" int sub_main_003875DC(Unk_sub_003875DC_Arg0 *, int);
extern "C" void sub_main_003878FC(int, int);
extern "C" int *sub_main_00387978(void);
extern "C" void sub_main_00389FEC(...);
extern "C" undefined4 sub_main_0039BC38(...);
extern "C" int *sub_main_0039BF0C(void);
extern "C" void sub_main_004B2AFC(undefined1 *, undefined4 *);
extern "C" void sub_main_0045435C(u8 *param_1,undefined4 param_2,undefined4 *param_3, Unk_main_vtable_005DDCC8 *param_4,int param_5,int param_6)
{
  int iVar1;
  int *piVar2;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  Unk_sub_003875DC_Arg0 UStack_48;
  undefined1 auStack_38 [4];
  LightVec3 LStack_34;
  
  UStack_48.m_0 = 0;
  UStack_48.m_1 = 0;
  UStack_48.m_4 = 0;
  UStack_48.m_8 = 0;
  UStack_48.m_c = 0;
  sub_main_003875DC(&UStack_48,1);
  iVar1 = _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x94,
                              *(Unk_main_vtable_005E1930 **)(param_1 + 4));
  piVar2 = (int *)0x0;
  if (iVar1 != 0) {
    piVar2 = sub_main_00387978();
  }
  *(int * *)param_3 = piVar2;
  (**(code **)(*piVar2 + 0x30))(piVar2,param_2,&UStack_48);
  LStack_34.m_x = 0;
  LStack_34.m_y = 0;
  LStack_34.m_z = 0;
  sub_main_00387230((void *)*param_3,&LStack_34);
  LStack_34.m_x = 0xbeeed091;
  LStack_34.m_y = 0xbe2f21f7;
  LStack_34.m_z = 0xbf5e2a5e;
  sub_main_00139854(*param_3,&LStack_34);
  uStack_58 = 0x3e4ccccd;
  uStack_54 = 0x3e4ccccd;
  uStack_50 = 0x3e4ccccd;
  uStack_4c = 0x3f800000;
  sub_main_004B2AFC(auStack_38,&uStack_58);
  sub_main_00386CA8(*param_3,auStack_38);
  uStack_58 = 0x3f800000;
  uStack_54 = 0x3f800000;
  uStack_50 = 0x3f800000;
  uStack_4c = 0x3f800000;
  sub_main_004B2AFC(auStack_38,&uStack_58);
  sub_main_00386E3C(*param_3,auStack_38);
  uStack_58 = 0x3f800000;
  uStack_54 = 0x3f800000;
  uStack_50 = 0x3f800000;
  uStack_4c = 0x3f800000;
  sub_main_004B2AFC(auStack_38,&uStack_58);
  sub_main_00386F90(*param_3,auStack_38);
  uStack_58 = 0x3f800000;
  uStack_54 = 0x3f800000;
  uStack_50 = 0x3f800000;
  uStack_4c = 0x3f800000;
  sub_main_004B2AFC(auStack_38,&uStack_58);
  sub_main_003870E0(*param_3,auStack_38);
  sub_main_003878FC(*param_3,1);
  iVar1 = _Z12sub_001235A8jPv(0x8,
                              *(Unk_main_vtable_005E1930 **)(param_1 + 4));
  piVar2 = (int *)0x0;
  if (iVar1 != 0) {
    piVar2 = (int *)sub_main_0039BF0C();
  }
  ((int * *)param_3)[1] = piVar2;
  (**(code **)(*piVar2 + 8))(piVar2,param_2,0);
  sub_main_0039BC38(param_3[1],*param_3);
  if (param_4 != (Unk_main_vtable_005DDCC8 *)0x0) {
    _ZN10Unk_KeyMap6InsertEji(param_4,(Unk_main_vtable_005DE1FC *)*param_3,param_5);
    if (param_6 != -1) {
      sub_main_00389FEC(param_4,param_6,param_3[1]);
      return;
    }
    sub_main_00389FEC(param_4,2,param_3[1]);
    return;
  }
  return;
}

