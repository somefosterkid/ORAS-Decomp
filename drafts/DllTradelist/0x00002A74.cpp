//! DllTradelist:0x00002A74 sub_DllTradelist_00002A74
#include "types.h"
#include "Unk_DllTradelistVtable_0000DB94.h"
struct Unk_PostmanPokeObj;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_000001D0(...);
extern "C" int sub_DllTradelist_000001F0(int);
extern "C" undefined4 sub_DllTradelist_00000348(...);
extern "C" undefined4 sub_DllTradelist_00000370(void);
extern "C" int sub_DllTradelist_00000378(int, int);
extern "C" longlong sub_DllTradelist_000003C0(int);
extern "C" longlong sub_DllTradelist_000003C8(int);
extern "C" undefined4 sub_DllTradelist_000003D0(int);
extern "C" undefined4 sub_DllTradelist_000003D8(int);
extern "C" int sub_DllTradelist_000003E0(int, int);
extern "C" undefined4 sub_DllTradelist_000003E8(void);
extern "C" int sub_DllTradelist_000003F0(int, int, int);
extern "C" int sub_DllTradelist_000003F8(int, int, int, int);
extern "C" int sub_DllTradelist_00000400(...);
extern "C" int sub_DllTradelist_00000408(...);
extern "C" int sub_DllTradelist_00000410(void* w, u32 id);
extern "C" int sub_DllTradelist_00000418(int, int);
extern "C" int sub_DllTradelist_00000420(...);
extern "C" int sub_DllTradelist_00000428(void* w, Unk_PostmanPokeObj* o);
extern "C" int sub_DllTradelist_00000430(u32 a, u32 b, u32 c);
extern "C" int sub_DllTradelist_00000438(...);
extern "C" int sub_DllTradelist_00000440(...);
extern "C" undefined4 sub_DllTradelist_00000448(int, uint *, int);
extern "C" int sub_DllTradelist_00000450(...);
extern undefined4 data_DllTradelist_0000D590;
extern undefined4 data_DllTradelist_0000D594;
extern undefined4 data_DllTradelist_0000D598;
extern "C" undefined4 sub_DllTradelist_00002A74(Unk_DllTradelistVtable_0000DB94 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 xo_r1;
  void *pvVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  longlong lVar12;
  longlong lVar13;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  uVar1 = sub_DllTradelist_00000370();
  sub_DllTradelist_00000378(uVar1,1);
  uVar1 = *(undefined4 *)((int)param_1->field_4 + 0x20);
  uVar11 = *(undefined4 *)((int)param_1->field_4 + 0x24);
  lVar12 = sub_DllTradelist_000003C0(uVar1);
  uVar10 = *(undefined4 *)(*(int *)((int)param_1->field_4 + 8) + 0x198);
  lVar13 = sub_DllTradelist_000003C8(uVar10);
  if (lVar12 != lVar13) {
    uVar2 = sub_DllTradelist_000003D0(uVar1);
    uVar1 = sub_DllTradelist_000003D8(uVar1);
    sub_DllTradelist_000003E0(uVar1,uVar2);
    uVar1 = sub_DllTradelist_000003E8();
    sub_DllTradelist_000003F0(uVar11,0x3f,uVar1);
    sub_DllTradelist_000003F0(uVar11,0x40,uVar1);
    sub_DllTradelist_000003F8(uVar10,xo_r1,(int)lVar12,(int)((ulonglong)lVar12 >> 0x20));
  }
  pvVar5 = param_1->field_4;
  if (*(int *)((int)pvVar5 + 0x2c) != 0) {
    if (*(short *)((int)pvVar5 + 0x3c) != 0) {
      sub_DllTradelist_00000400(*(undefined4 *)((int)pvVar5 + 0x14),(int)pvVar5 + 0x3c,1);
      sub_DllTradelist_00000408
                (*(undefined4 *)((int)pvVar5 + 0x14),(int)pvVar5 + 0x3c,
                 *(undefined4 *)((int)pvVar5 + 0x48));
      sub_DllTradelist_00000410
                ((void *)(*(undefined4 *)((int)pvVar5 + 0x14)),*(undefined2 *)((int)pvVar5 + 0x3c));
      uVar1 = *(undefined4 *)((int)param_1->field_4 + 0x24);
      sub_DllTradelist_00000418(uVar1,10);
      sub_DllTradelist_00000418(uVar1,0x75);
    }
    sub_DllTradelist_00000420
              (*(undefined4 *)((int)pvVar5 + 0x14),*(undefined4 *)((int)pvVar5 + 0x2c),1);
    sub_DllTradelist_00000428
              ((void *)(*(undefined4 *)((int)pvVar5 + 0x14)),(Unk_PostmanPokeObj *)(*(undefined4 *)((int)pvVar5 + 0x2c)));
    uVar1 = sub_DllTradelist_00000348(*(undefined4 *)((int)pvVar5 + 0x2c));
    sub_DllTradelist_00000410(*(void **)((int)pvVar5 + 0x14),uVar1);
  }
  piVar3 = *(int **)((int)param_1->field_4 + 8);
  piVar6 = (int *)piVar3[0x66];
  iVar8 = *piVar3 + 0x1c8d4;
  iVar4 = (**(code **)(*piVar6 + 0x14))(piVar6);
  if (iVar4 == 0) {
    iVar4 = (**(code **)(*piVar6 + 0x18))(piVar6);
    if (iVar4 == 0) {
      sub_DllTradelist_00000418(iVar8,0xc);
    }
    else {
      sub_DllTradelist_00000418(iVar8,0x14);
    }
  }
  else {
    sub_DllTradelist_00000418(iVar8,0x10);
  }
  pvVar5 = param_1->field_4;
  if (*(int *)((int)pvVar5 + 0x2c) == 0) {
    sub_DllTradelist_00000430(0, 0, 0);
  }
  sub_DllTradelist_000001D0(*(undefined4 *)((int)pvVar5 + 0x2c));
  puVar9 = &param_1->m_273c;
  if (*(int *)((int)pvVar5 + 0x30) == 0) {
    sub_DllTradelist_00000450
              (*(undefined4 *)((int)pvVar5 + 0x18),*(undefined4 *)((int)pvVar5 + 0x34),
               *(undefined4 *)((int)pvVar5 + 0x2c));
  }
  else {
    sub_DllTradelist_00000438
              (*(undefined4 *)((int)pvVar5 + 0x10),*(int *)((int)pvVar5 + 0x30) + -1,
               *(undefined4 *)((int)pvVar5 + 0x34),*puVar9);
    uStack_40 = *puVar9;
    sub_DllTradelist_00000440
              (*(undefined4 *)((int)pvVar5 + 0x10),*(undefined4 *)((int)pvVar5 + 0x2c),
               *(int *)((int)pvVar5 + 0x30) + -1,*(undefined4 *)((int)pvVar5 + 0x34));
  }
  uStack_2c = *puVar9;
  uVar7 = param_1->field_2734;
  uStack_40 = *(uint *)((int)param_1->field_4 + 8);
  uStack_38 = data_DllTradelist_0000D590;
  uStack_34 = data_DllTradelist_0000D594;
  uStack_30 = data_DllTradelist_0000D598;
  uStack_3c = *(undefined4 *)(uVar7 + 4);
  uStack_28 = (uint)*(ushort *)(uVar7 + 0x11d4);
  iVar4 = sub_DllTradelist_000001F0(0x28);
  uVar1 = 0;
  if (iVar4 != 0) {
    uVar1 = sub_DllTradelist_00000448(iVar4,&uStack_40,0);
  }
  *(undefined4 *)(uVar7 + 0x11d0) = uVar1;
  return 0xd;
}

