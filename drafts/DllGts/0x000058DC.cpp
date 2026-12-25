//@flags: fpreg
//! DllGts:0x000058DC sub_DllGts_000058DC
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000203E8.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005E1930.h"
struct Unk_PostmanPokeObj;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllGts_00000204(...);
extern "C" int sub_DllGts_0000045C(...);
extern "C" int sub_DllGts_00000464(void *);
extern "C" int sub_DllGts_0000046C(...);
extern "C" int sub_DllGts_00000474(...);
extern "C" int sub_DllGts_00000484(...);
extern "C" int sub_DllGts_0000048C(void* w, Unk_PostmanPokeObj* o);
extern "C" int sub_DllGts_00000494(...);
extern "C" int sub_DllGts_0000049C(...);
extern "C" int sub_DllGts_000004A4(...);
extern "C" int sub_DllGts_000004AC(void);
extern "C" int sub_DllGts_000004B4(void *, int *);
extern "C" int sub_DllGts_000004BC(void);
extern "C" int sub_DllGts_000004C4(int);
extern "C" int sub_DllGts_000004CC(void *, int, int *);
extern "C" void *sub_DllGts_000004D4(void);
extern "C" int sub_DllGts_000004DC(void *, int);
extern "C" int sub_DllGts_000004E4(...);
extern "C" int sub_DllGts_00000554(int *, int);
extern "C" void *sub_DllGts_00000594(...);
extern "C" int sub_DllGts_0000059C(...);
extern "C" int sub_DllGts_000005A4(void* p);
extern "C" int sub_DllGts_000005AC(int, int);
extern "C" void *sub_DllGts_000005B4(void);
extern "C" int sub_DllGts_000005BC(int, int, void *);
extern "C" void sub_DllGts_00010984(...);
extern "C" int * sub_DllGts_00010C48(...);
extern "C" void sub_DllGts_00010F94(...);
extern "C" int sub_DllGts_00004464(...);
extern "C" undefined4 sub_DllGts_000058DC(Unk_DllGts_vtable_000203E8 *param_1)
{
  int sk_ffffff30;
  int sk_ffffff40;
  void *uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  Unk_main_vtable_005E1930 *pUVar7;
  undefined4 uVar8;
  ushort uStack_8c;
  ushort uStack_8a;
  
  uVar1 = sub_DllGts_000004D4();
  sub_DllGts_000004DC(uVar1,1);
  sub_DllGts_000004E4(*(undefined4 *)((int)param_1->m_14 + 0x4468),0x1450);
  uVar6 = (uint)*(byte *)((int)param_1->m_14 + 0x245);
  pUVar7 = (Unk_main_vtable_005E1930 *)(uint)*(byte *)((int)param_1->m_14 + 0x244);
  piVar2 = (int *)sub_DllGts_00010C48((int)param_1->unk_2C,*(undefined4 *)((int)param_1->m_10 + 8),
                                      *(Unk_main_vtable_005E1930 **)((int)param_1->m_10 + 0x1c),
                                      pUVar7,uVar6);
  sub_DllGts_00000554(piVar2,(int)param_1->m_14 + 0x108);
  puVar3 = *(undefined4 **)((int)param_1->m_14 + 0x1c);
  (**(code **)*puVar3)(puVar3,(int)param_1->m_14 + 0x108);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  uVar1 = *(void * *)((u8 *)param_1->m_14 + 0x18);
  sub_DllGts_00000484(*(undefined4 *)((int)param_1->m_10 + 0x14),uVar1,1);
  sub_DllGts_0000048C(*(void **)((int)param_1->m_10 + 0x14),(Unk_PostmanPokeObj *)uVar1);
  sub_DllGts_00000494(uVar1,*(undefined4 *)((int)param_1->m_10 + 0x20));
  uVar1 = *(void * *)((u8 *)param_1->m_14 + 0x18);
  uVar8 = *(undefined4 *)((int)param_1->m_14 + 0x1c);
  sub_DllGts_0000049C(param_1->m_554,uVar1);
  sub_DllGts_000004A4(uVar1,uVar8,*(undefined4 *)((int)param_1->m_10 + 0x14),
                      *(undefined4 *)((int)param_1->m_10 + 0x24));
  sub_DllGts_00010F94(*(Unk_main_vtable_005DE89C **)((int)param_1->m_14 + 0x18),(int)param_1->unk_2C
                      ,*(undefined4 *)((int)param_1->m_10 + 8),
                      *(undefined4 *)((int)param_1->m_10 + 0x1c),(uint)pUVar7,uVar6);
  *(Unk_main_vtable_005E1930 **)((int)param_1->m_14 + 0x10) = pUVar7;
  *(uint *)((int)param_1->m_14 + 0x14) = uVar6;
  sub_DllGts_00010984((int)param_1->m_14,*(uint *)((int)param_1->m_14 + 0x446c),
                      (Unk_main_vtable_005DAE24 *)&sk_ffffff40);
  iVar4 = sub_DllGts_00000204(0x1008,*(undefined4 *)((Unk_DllGts_vtable_000203E8 *)((u8 *)(param_1) + 0x30)),1);
  if (iVar4 != 0) {
    sub_DllGts_000004E4(iVar4,0x1008);
  }
  uVar1 = sub_DllGts_00000594(0x40000,param_1->m_30);
  sub_DllGts_0000059C(iVar4,(uint)uStack_8c << 0x18 | (uint)uStack_8a << 0x10,uVar1,0x40000);
  sub_DllGts_000005A4(uVar1);
  uVar8 = *(undefined4 *)(*(int *)((Unk_DllGts_vtable_000203E8 *)((u8 *)(param_1) + 0x10)) + 0x24);
  sub_DllGts_000005AC(*(undefined2 *)(iVar4 + 0x1006),*(undefined2 *)(iVar4 + 0x1004));
  uVar1 = sub_DllGts_000005B4();
  sub_DllGts_000005BC(uVar8,0x3f,uVar1);
  sub_DllGts_000005BC(uVar8,0x40,uVar1);
  _ZdlPv(iVar4);
  iVar4 = sub_DllGts_000004AC();
  uVar1 = *(void * *)(iVar4 + 0x38);
  iVar4 = sub_DllGts_000004B4(uVar1,&sk_ffffff30);
  if (((iVar4 != 0) && (iVar5 = sub_DllGts_000004BC(), iVar5 == 0)) &&
     (iVar4 = sub_DllGts_000004C4(iVar4), iVar4 == 0)) {
    sub_DllGts_000004CC(uVar1,1,&sk_ffffff30);
  }
  sub_DllGts_0000045C(*(undefined4 *)((int)param_1->m_10 + 0x24),0x52);
  uVar1 = *(void * *)(*(int *)param_1->m_10 + 0x18);
  sub_DllGts_00000464(uVar1);
  sub_DllGts_0000046C(uVar1,**(int **)param_1->m_10 + 0xeb0);
  sub_DllGts_00000474(*(undefined4 *)param_1->m_10,param_1->m_30);
  return 0x22;
}

