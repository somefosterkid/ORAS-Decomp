//@flags: fpreg
//! DllGift:0x00003AD8 sub_DllGift_00003AD8
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AA00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000001B0(...);
extern "C" int sub_DllGift_000001B8(...);
extern "C" int sub_DllGift_000001E8(...);
extern "C" int sub_DllGift_000001F8(...);
extern "C" int sub_DllGift_00000200(...);
extern "C" int sub_DllGift_00000208(...);
extern "C" int sub_DllGift_00000210(...);
extern "C" int sub_DllGift_000002C8(...);
extern "C" undefined4 sub_DllGift_000003B0(...);
extern "C" int sub_DllGift_000003B8(...);
extern "C" undefined4 sub_DllGift_000003C0(...);
extern "C" int sub_DllGift_000003C8(...);
extern "C" uint sub_DllGift_000003D0(...);
extern "C" undefined1 sub_DllGift_000003D8(...);
extern "C" undefined1 sub_DllGift_000003E0(...);
extern "C" undefined1 sub_DllGift_000003E8(...);
extern "C" undefined1 sub_DllGift_000003F0(...);
extern "C" undefined4 sub_DllGift_00000440(...);
extern "C" undefined8 sub_DllGift_00000448(...);
extern "C" undefined4 sub_DllGift_00000450(...);
extern "C" int sub_DllGift_00000458(...);
extern "C" int sub_DllGift_00000460(...);
extern "C" undefined4 sub_DllGift_00000468(...);
extern "C" int sub_DllGift_00000490(...);
extern "C" int sub_DllGift_00000498(...);
extern "C" void sub_DllGift_000004A0(void* p, u32 n);
extern "C" int sub_DllGift_000004A8(...);
extern "C" int sub_DllGift_000004B0(...);
extern int data_00003E5C;
extern "C" undefined4 sub_DllGift_00003AD8(Unk_DllGiftVtable_0000AA00 *param_1)
{
  char cVar1;
  ulonglong uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  undefined8 uVar15;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(((u8 *)param_1) + 0x188) == '\0') {
    uStack_38 = 0x0U;
    uStack_34 = 0x0U;
    uStack_30 = 0x0U;
    uStack_2c = 0x3F800000U;
    sub_DllGift_00000490(2,&uStack_38);
    sub_DllGift_00000498(2,8);
    puVar5 = (undefined1 *)(((u8 *)param_1) + 0x101);
    sub_DllGift_000004A0(puVar5,0x40);
    uVar10 = 0;
    puVar7 = puVar5;
    do {
      uVar12 = 0;
      puVar6 = puVar7;
      do {
        uVar11 = (uint)*(ushort *)(((u8 *)param_1) + uVar10 * 10 + uVar12 * 2 + 0x160);
        if ((s32)(uVar11 - 0xff10) < (s32)10) {
          uVar11 = uVar11 - 0xfee0;
        }
        else if (uVar11 - 0xff21 < 0x1a) {
          uVar11 = uVar11 - 0xfee0;
        }
        uVar12 = uVar12 + 1;
        puVar7 = puVar6 + 1;
        *puVar6 = (char)uVar11;
        puVar6 = puVar7;
      } while (uVar12 < 4);
      uVar10 = uVar10 + 1;
    } while (uVar10 < 4);
    iVar4 = sub_DllGift_000004A8(&data_00003E5C,puVar5,0x10);
    if (iVar4 != 0) {
      sub_DllGift_000003B0();
      uVar8 = sub_DllGift_00000440();
      iVar4 = sub_DllGift_000002C8();
      iVar9 = **(int **)(iVar4 + 0x1c) + 0x129a0;
      uVar15 = sub_DllGift_00000448(iVar9);
      sub_DllGift_000001B0();
      iVar4 = sub_DllGift_000001B8();
      if (iVar4 == 0) {
        uStack_3c = sub_DllGift_00000450(iVar9);
        uStack_40 = uVar8;
        iVar4 = sub_DllGift_00000458
                          ((*(undefined4 *)&param_1->m_18c),param_1->m_30,
                           (int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
        if (iVar4 != 0) {
          sub_DllGift_00000460((*(undefined4 *)&param_1->m_18c),((u8 *)param_1) + 0x28);
          uStack_40 = sub_DllGift_00000468(iVar9);
          sub_DllGift_000004B0((*(undefined4 *)&param_1->m_18c),&uStack_40,puVar5);
          *(undefined1 *)(((u8 *)param_1) + 0x188) = 1;
          return 0xf;
        }
      }
      param_1->m_141 = 0;
      return 0x11;
    }
    param_1->m_189 = 0;
    *(undefined1 *)(((u8 *)param_1) + 0x188) = 0;
    return 0x13;
  }
  if ((*(char *)&param_1->m_189) == '\0') {
    return 0xf;
  }
  iVar4 = sub_DllGift_000001F8((*(undefined4 *)&param_1->m_18c));
  if (iVar4 != 0) {
    sub_DllGift_00000200((*(undefined4 *)&param_1->m_18c));
    return 0xf;
  }
  param_1->m_189 = 0;
  *(undefined1 *)(((u8 *)param_1) + 0x188) = 0;
  sub_DllGift_00000208((*(undefined4 *)&param_1->m_18c));
  sub_DllGift_00000210((*(undefined4 *)&param_1->m_18c));
  cVar1 = (*(char *)&param_1->m_190);
  if (cVar1 == '\0') {
    param_1->m_141 = 2;
    *(undefined1 *)(((u8 *)param_1) + 0xcc) = 3;
    return 0x11;
  }
  if (cVar1 == '\n') {
    iVar4 = sub_DllGift_000002C8();
    iVar4 = (**(code **)(*(int *)(**(int **)(iVar4 + 0x1c) + 0x1a420) + 0xc))((int *)(**(int **)(iVar4 + 0x1c) + 0x1a420));
    pbVar13 = (byte *)(iVar4 + 0x1a8e);
    *pbVar13 = *pbVar13 + 1;
    uVar8 = sub_DllGift_000003B0();
    sub_DllGift_000003B8(&uStack_40);
    uVar8 = sub_DllGift_000003C0(uVar8);
    if ((iVar9 = sub_DllGift_000003C8(uVar8,&uStack_40)) != 0) {
      uVar10 = sub_DllGift_000003D0(&uStack_40);
      uVar2 = (ulonglong)0x51EB851FU;
      iVar9 = (uint)(uVar10 * uVar2 >> 0x25) * -0x19;
      *(char *)(((u8 *)param_1) + 0x59a) = (char)uVar10 + (char)iVar9 * '\x04';
      uVar3 = sub_DllGift_000003D8(&uStack_40,iVar9,0xffffffe7,(int)(uVar10 * uVar2));
      *(undefined1 *)(((u8 *)param_1) + 0x59b) = uVar3;
      uVar3 = sub_DllGift_000003E0(&uStack_40);
      *(undefined1 *)(((u8 *)param_1) + 0x59c) = uVar3;
      uVar3 = sub_DllGift_000003E8(&uStack_40);
      *(undefined1 *)(((u8 *)param_1) + 0x59d) = uVar3;
      uVar3 = sub_DllGift_000003F0(&uStack_40);
      *(undefined1 *)(((u8 *)param_1) + 0x59e) = uVar3;
    }
    iVar9 = 0x1A88U + 2;
    uVar10 = 0x1A88U | (int)0x1A88U >> 0xc;
    uVar12 = 0x1A88U | (int)0x1A88U >> 0xb;
    iVar14 = 0x1A88U + 4;
    *(undefined1 *)(0x1A88U + iVar4) = *(undefined1 *)(((u8 *)param_1) + 0x59a);
    *(undefined1 *)(uVar10 + iVar4) = *(undefined1 *)(((u8 *)param_1) + 0x59b);
    *(undefined1 *)(iVar9 + iVar4) = *(undefined1 *)(((u8 *)param_1) + 0x59c);
    *(undefined1 *)(uVar12 + iVar4) = *(undefined1 *)(((u8 *)param_1) + 0x59d);
    *(undefined1 *)(iVar14 + iVar4) = *(undefined1 *)(((u8 *)param_1) + 0x59e);
    if (9 < *pbVar13) {
      *(undefined1 *)(iVar4 + 0x1a8d) = 1;
    }
    return 0x13;
  }
  switch(cVar1) {
  case '\v':
    uVar8 = 0x3f;
    break;
  default:
    goto LAB_00003eb4;
  case '\x0e':
    uVar8 = 0x41;
    break;
  case '\x0f':
    uVar8 = 0x42;
    break;
  case '\x10':
    uVar8 = 0x43;
    break;
  case '\x11':
    uVar8 = 0x45;
    break;
  case '\x12':
    uVar8 = 0x46;
    break;
  case '\x13':
    param_1->m_d4 = 0x47;
    goto LAB_00003eb4;
  }
  param_1->m_d4 = uVar8;
LAB_00003eb4:
  param_1->m_d8 = 0;
  iVar4 = *(int *)((*(int *)&param_1->m_44) + 0x88);
  if (iVar4 != 0) {
    sub_DllGift_000001E8(iVar4,0);
  }
  param_1->m_141 = 0x16;
  return 0x11;
}

