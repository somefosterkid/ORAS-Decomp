//@flags: fpreg
//! 0x002038F0 sub_main_002038F0
#include "types.h"
#include "RefCounted.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"
extern int data_0059CFB8;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" int sub_main_00170D2C(Unk_main_vtable_005D66D0 *);
extern "C" int sub_main_001739EC(int, int *, int);
extern "C" void sub_main_00179000(void);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_00186220(...);
extern int data_0059CAAC;
extern int data_005DA7C0;
extern int data_006124EF;
extern "C" void sub_main_002038F0(undefined4 *param_1,Unk_main_vtable_005DAC48 *param_2, Unk_main_vtable_005D66D0 *param_3,Unk_main_vtable_005DAC48 *param_4, undefined8 param_5,undefined4 param_6)
{
  int iVar1;
  int xo_r0;
  undefined4 *xo_r0_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  Unk_main_vtable_005D66D0 *pUVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 uVar8;
  bool bVar9;
  int aiStack_44 [4];
  
  iVar1 = sub_main_00170D2C(param_3);
  if (iVar1 != 0) {
    _Z12sub_00184910j(0x98);
    uVar8 = 0;
    if (xo_r0 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      sub_main_00179000();
      *(int * *)xo_r0_00 = &data_005DA7C0;
      xo_r0_00[0x1a] = 0;
      xo_r0_00[0x1b] = 0;
      puVar2 = sub_main_00186220((Unk_main_vtable_005DA894 *)(xo_r0_00 + 0x1c),
                                 (Unk_main_vtable_005D66D0 *)&data_0059CAAC);
      piVar7 = (int *)(puVar2 + -0x1c);
      *(undefined1 *)(puVar2 + 2) = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      *(undefined1 *)(puVar2 + 6) = 0;
      puVar2[7] = 0;
      puVar2[8] = 0;
      if (data_006124EF == '\0') {
        uVar3 = 5;
      }
      else {
        uVar3 = 10;
      }
      puVar2[9] = uVar3;
    }
    pUVar5 = (Unk_main_vtable_005D66D0 *)param_3->m_44;
    (**(code **)(*piVar7 + 0x34))(aiStack_44,piVar7,pUVar5,param_4,param_5,param_6);
    if (-1 < aiStack_44[0]) {
      iVar1 = sub_main_0017F058(aiStack_44[0],(Unk_main_vtable_005D66D0 *)0xffffffff,pUVar5);
      if (iVar1 != 0) {
        uVar8 = *(undefined4 *)(iVar1 + 0xc);
      }
      sub_main_001739EC(uVar8,piVar7,0);
      *param_1 = 0x10001;
      ((int * *)param_1)[1] = &data_0059CFB8;
      param_1[2] = 0x6f;
      return;
    }
    puVar6 = (uint *)(piVar7 + 1);
    ((RefCounted *)piVar7)->Release();
  }
  *param_1 = 0x8001000d;
  ((int * *)param_1)[1] = &data_0059CFB8;
  param_1[2] = 0x6f;
  return;
}

