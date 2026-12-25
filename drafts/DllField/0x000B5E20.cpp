//! DllField:0x000B5E20 sub_DllField_000B5E20
#include "types.h"
#include "DllField/Unk_DllField_00070654.h"
#include "DllField/Unk_DllField_this_000B5B28.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00000520(undefined4 *, int);
extern "C" int sub_DllField_000005A0(undefined4 *, int);
extern "C" undefined4 sub_DllField_000005C8(...);
extern "C" int sub_DllField_000005E8(...);
extern "C" int sub_DllField_00000810(int);
extern "C" int sub_DllField_00000880(void);
extern "C" Unk_DllField_00070654 * sub_DllField_00003CB0(...);
extern "C" int sub_DllField_000051D0(...);
extern "C" Unk_DllField_00070654_Part *sub_DllField_00070654(Unk_DllField_00070654 *);
extern "C" uint sub_DllField_00070880(...);
extern "C" int sub_DllField_00070EEC(...);
extern "C" bool sub_DllField_000B5BD0(Unk_DllField_this_000B5B28 *);
extern "C" void sub_DllField_000B5C90(Unk_DllField_this_000B5B28 *);
extern "C" undefined4 sub_DllField_000B5E20(Unk_DllField_this_000B5B28 *param_1)
{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  Unk_DllField_00070654 *pUVar5;
  Unk_DllField_00070654_Part *pUVar6;
  uint uVar7;
  undefined4 uVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  switch(param_1->m_38) {
  case 0:
    uVar7 = sub_DllField_00070880(param_1->unk_0);
    if (uVar7 != 0) {
      return 0;
    }
    puVar10 = (undefined4 *)param_1->m_28;
    cVar1 = *(char *)(puVar10 + 4);
    if (cVar1 == '\0') {
      sub_DllField_00000810(1);
      param_1->m_5C = *(byte *)((int)puVar10 + 0x11);
      param_1->m_38 = 4;
      return 0;
    }
    if (cVar1 == '\x01') {
      param_1->m_5C = *(byte *)((int)puVar10 + 0x11);
      sub_DllField_00000520(puVar10,0x58);
      puVar10[1] = param_1->m_2C;
      puVar10[4] = param_1->m_4C;
      puVar10[5] = param_1->m_50;
      puVar10[2] = 1;
      *(void * *)puVar10 = param_1->m_54;
      puVar10[3] = 0;
      *(undefined1 *)(puVar10 + 6) = 1;
      pUVar5 = (Unk_DllField_00070654 *)sub_DllField_00003CB0(param_1->m_1C,puVar10);
      param_1->m_20 = (uint)pUVar5;
      pUVar5->vf2((void *)param_1->m_1C);
      pUVar6 = sub_DllField_00070654(pUVar5);
      sub_DllField_00070EEC(param_1->m_54,pUVar6);
      param_1->m_38 = 1;
      return 0;
    }
    if (cVar1 == '\x02') goto code_r0x000b5fb4;
    if (cVar1 != '\x03') goto LAB_000b5e00;
    bVar2 = 7;
    goto code_r0x000b5f98;
  case 1:
    sub_DllField_000B5C90(param_1);
    break;
  case 2:
    uVar7 = sub_DllField_00070880(param_1->unk_0);
    if (uVar7 != 0) {
      return 0;
    }
    pvVar9 = param_1->m_28;
    iVar4 = sub_DllField_000005E8(param_1->m_48,&param_1->m_60);
    if (iVar4 != 0) {
      sub_DllField_00000880();
    }
    if (*(char *)((int)pvVar9 + 0x54) != '\x01') {
      puVar10 = (undefined4 *)param_1->m_28;
      sub_DllField_00000520(puVar10,0x58);
      puVar10[1] = param_1->m_2C;
      puVar10[4] = param_1->m_4C;
      puVar10[5] = param_1->m_50;
      puVar10[2] = 1;
      *(void * *)puVar10 = param_1->m_54;
      puVar10[3] = 0;
      *(undefined1 *)(puVar10 + 6) = 1;
      pUVar5 = (Unk_DllField_00070654 *)sub_DllField_00003CB0(param_1->m_1C,puVar10);
      param_1->m_20 = (uint)pUVar5;
      pUVar5->vf2((void *)param_1->m_1C);
      pUVar6 = sub_DllField_00070654(pUVar5);
      sub_DllField_00070EEC(param_1->m_54,pUVar6);
      param_1->m_38 = 1;
      return 0;
    }
    bVar2 = 5;
code_r0x000b5f98:
    param_1->m_38 = bVar2;
    break;
  case 3:
    uVar7 = sub_DllField_00070880(param_1->unk_0);
    if (uVar7 != 0) {
      return 0;
    }
code_r0x000b5fb4:
    param_1->m_38 = 6;
    break;
  case 4:
    bVar3 = sub_DllField_000B5BD0(param_1);
    if (!bVar3) {
      uVar8 = sub_DllField_000005C8(param_1->m_48);
      sub_DllField_000005A0(&uStack_28,uVar8);
      uStack_38 = uStack_28;
      uStack_34 = uStack_24;
      uStack_30 = uStack_20;
      uStack_2c = uStack_1c;
      sub_DllField_000051D0(param_1->m_3C,param_1->m_5C,&uStack_38);
      return 0x62;
    }
    break;
  case 5:
    bVar3 = sub_DllField_000B5BD0(param_1);
    if (!bVar3) {
      sub_DllField_000051D0(param_1->m_3C,param_1->m_5C,&param_1->m_60);
      return 99;
    }
    break;
  case 6:
    return 100;
  case 7:
    return 0x66;
  default:
LAB_000b5e00:
    sub_DllField_00000330(0, 0, 0);
  }
  return 0;
}

