//! DllBattleMatch:0x0000BE1C sub_DllBattleMatch_0000BE1C
#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F6E4.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void *sub_DllBattleMatch_0000023C(void *);
extern "C" int sub_DllBattleMatch_00000314(void* a, u32 b, u32 c, u32 d);
extern "C" int sub_DllBattleMatch_0000031C(...);
extern "C" int sub_DllBattleMatch_00000324(...);
extern "C" int sub_DllBattleMatch_000003FC(void *, int, int, int);
extern "C" void *sub_DllBattleMatch_000006AC(...);
extern "C" int sub_DllBattleMatch_000006B4(void *, int);
extern "C" int sub_DllBattleMatch_0000076C(...);
extern "C" Unk_DllBattleMatch_vtable_0001F6E4_Poly * sub_DllBattleMatch_00000A7C(...);
extern "C" Unk_DllBattleMatch_vtable_0001F6E4_Poly * sub_DllBattleMatch_00000A84(...);
extern "C" void sub_DllBattleMatch_0000B904(Unk_DllBattleMatch_vtable_0001F6E4 *);
extern "C" void sub_DllBattleMatch_0000BA84(Unk_DllBattleMatch_vtable_0001F6E4 *);
extern "C" void sub_DllBattleMatch_0000CE24(...);
extern "C" void sub_DllBattleMatch_0000CECC(...);
extern "C" void sub_DllBattleMatch_0000F3B0(...);
extern int data_DllBattleMatch_000171D0;
extern "C" void sub_DllBattleMatch_0000BE1C(Unk_DllBattleMatch_vtable_0001F6E4 *param_1,Unk_DllBattleMatch_vtable_0001F6E4 *param_2, undefined4 param_3,undefined4 param_4)
{
  void *uVar1;
  void *uVar1_s1;
  void *uVar1_s2;
  int iVar2;
  Unk_DllBattleMatch_vtable_0001F6E4_Poly *pUVar3;
  int pUVar4; Unk_main_vtable_005DE89C *pUVar4_p;
  undefined4 xo_r2;
  undefined4 xo_r2_00;
  undefined4 xo_r3;
  undefined4 xo_r3_00;
  undefined4 uVar5;
  void *pvVar6;
  
  sub_DllBattleMatch_0000CECC(param_1->m_58);
  pvVar6 = param_1->m_5c;
  uVar1_s1 = sub_DllBattleMatch_0000023C(pvVar6);
  sub_DllBattleMatch_00000314(uVar1_s1,0,0x11f,0);
  uVar1_s2 = sub_DllBattleMatch_0000023C(pvVar6);
  sub_DllBattleMatch_00000314(uVar1_s2,0,0x1cc,0);
  sub_DllBattleMatch_0000BA84(param_1);
  sub_DllBattleMatch_0000B904(param_1);
  pvVar6 = param_1->m_58;
  sub_DllBattleMatch_000003FC(pvVar6,1,0xf5,0x65);
  sub_DllBattleMatch_000003FC(pvVar6,1,0xfb,100);
  iVar2 = sub_DllBattleMatch_0000076C(&data_DllBattleMatch_000171D0 + **(int **)((int)param_1->m_4 + 0x1c),0);
  uVar1 = (void *)(xo_r2);
  uVar5 = xo_r3;
  if (iVar2 != 0) {
    pUVar3 = (Unk_DllBattleMatch_vtable_0001F6E4_Poly *)
             sub_DllBattleMatch_00000A7C(iVar2,param_1->m_c);
    param_1->m_64 = pUVar3;
    pUVar3 = (Unk_DllBattleMatch_vtable_0001F6E4_Poly *)
             sub_DllBattleMatch_00000A84(iVar2,param_1->m_c);
    param_1->m_68 = pUVar3;
    sub_DllBattleMatch_0000CE24(param_1->m_5c,param_1->m_64,pUVar3);
    uVar1 = (void *)(xo_r2_00);
    uVar5 = xo_r3_00;
  }
  if ((param_1->m_40).m_unk_00[9] == 0x14) {
    pUVar4_p = (Unk_main_vtable_005DE89C *)0x12;
  }
  else {
    pUVar4 = 0x10;
  }
  sub_DllBattleMatch_0000F3B0(param_1->m_58,pUVar4,uVar1,uVar5);
  uVar1 = sub_DllBattleMatch_000006AC(param_1->m_58);
  sub_DllBattleMatch_000006B4(uVar1,1);
  pvVar6 = param_1->m_5c;
  *(undefined4 *)((int)pvVar6 + 0x7c) = 0;
  sub_DllBattleMatch_0000031C(*(undefined4 *)((int)pvVar6 + 0x5c),0,0,0);
  sub_DllBattleMatch_00000324(*(undefined4 *)((int)pvVar6 + 0x5c),0,0,1,1);
  return;
}

