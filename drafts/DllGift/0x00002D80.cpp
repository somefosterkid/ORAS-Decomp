//@flags: fpreg
//! DllGift:0x00002D80 sub_DllGift_00002D80
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AA00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGift_000001B0(...);
extern "C" int sub_DllGift_000001C0(u32 size, void* heap);
extern "C" int sub_DllGift_000001E8(...);
extern "C" int sub_DllGift_000002C8(...);
extern "C" int sub_DllGift_00000360(...);
extern "C" int sub_DllGift_00000378(...);
extern "C" int sub_DllGift_00000398(...);
extern "C" int sub_DllGift_000003A0(...);
extern "C" undefined4 sub_DllGift_000003A8(...);
extern "C" undefined4 sub_DllGift_000003B0(...);
extern "C" int sub_DllGift_000003B8(...);
extern "C" undefined4 sub_DllGift_000003C0(...);
extern "C" int sub_DllGift_000003C8(...);
extern "C" uint sub_DllGift_000003D0(...);
extern "C" undefined1 sub_DllGift_000003D8(...);
extern "C" undefined1 sub_DllGift_000003E0(...);
extern "C" undefined1 sub_DllGift_000003E8(...);
extern "C" undefined1 sub_DllGift_000003F0(...);
extern "C" undefined8 sub_DllGift_000003F8(...);
extern "C" int sub_DllGift_00000400(...);
extern "C" undefined4 sub_DllGift_00000408(...);
extern "C" int sub_DllGift_00000410(...);
extern "C" void sub_DllGift_00004DB0(int param_1,uint param_2);
extern "C" undefined1 sub_DllGift_00002D80(Unk_DllGiftVtable_0000AA00 *param_1)
{
  ulonglong uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_20 [8];
  
  if ((*(int *)&param_1->m_48) != 0) {
    sub_DllGift_00004DB0((*(int *)&param_1->m_48),5);
    return 0xd;
  }
  if ((*(int *)&param_1->m_fc) == 0) {
    iVar3 = sub_DllGift_000002C8();
    iVar3 = sub_DllGift_000003A0(**(int **)(iVar3 + 0x1c) + 0x129a0);
    iVar7 = sub_DllGift_000001C0(0x50,*(void **)(((u8 *)param_1) + 0x30));
    uVar5 = 0;
    if (iVar7 != 0) {
      uVar5 = sub_DllGift_000003A8(iVar7,iVar3 == 0,1);
    }
    (*(undefined4 *)&param_1->m_fc) = uVar5;
    *(undefined1 *)(((u8 *)param_1) + 0x100) = 0;
    return 0xd;
  }
  iVar3 = sub_DllGift_00000398();
  switch (iVar3) {
  case 1:
      {
  uVar5 = sub_DllGift_000003B0();
  sub_DllGift_000003B8(auStack_20);
  uVar5 = sub_DllGift_000003C0(uVar5);
  iVar3 = sub_DllGift_000003C8(uVar5,auStack_20);
  if (iVar3 != 0) {
    uVar4 = sub_DllGift_000003D0(auStack_20);
    uVar1 = (ulonglong)0x51EB851FU;
    iVar3 = (uint)(uVar4 * uVar1 >> 0x25) * -0x19;
    *(char *)(((u8 *)param_1) + 0x59a) = (char)uVar4 + (char)iVar3 * '\x04';
    uVar2 = sub_DllGift_000003D8(auStack_20,iVar3,0xffffffe7,(int)(uVar4 * uVar1));
    *(undefined1 *)(((u8 *)param_1) + 0x59b) = uVar2;
    uVar2 = sub_DllGift_000003E0(auStack_20);
    *(undefined1 *)(((u8 *)param_1) + 0x59c) = uVar2;
    uVar2 = sub_DllGift_000003E8(auStack_20);
    *(undefined1 *)(((u8 *)param_1) + 0x59d) = uVar2;
    uVar2 = sub_DllGift_000003F0(auStack_20);
    *(undefined1 *)(((u8 *)param_1) + 0x59e) = uVar2;
  }
  iVar3 = sub_DllGift_000002C8();
  iVar7 = **(int **)(iVar3 + 0x1c) + 0x129a0;
  iVar3 = sub_DllGift_000003A0(iVar7);
  if (iVar3 == 0) {
    uVar8 = sub_DllGift_000003F8((*(undefined4 *)&param_1->m_fc));
    uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
    sub_DllGift_00000378(iVar7,uVar5,(int)uVar8,uVar5);
    *(undefined1 *)(((u8 *)param_1) + 0x19c) = 1;
  }
  sub_DllGift_00000400((*(undefined4 *)&param_1->m_fc));
  if (*(int **)(((u8 *)param_1) + 0xfc) != (int *)0x0) {
    (**(code **)(**(int **)(((u8 *)param_1) + 0xfc) + 8))(*(int **)(((u8 *)param_1) + 0xfc));
    (*(undefined4 *)&param_1->m_fc) = 0;
  }
  if (*(char *)(((u8 *)param_1) + 0x19a) != '\0') {
    *(undefined1 *)(((u8 *)param_1) + 0x19a) = 0;
    *(undefined4 *)(((u8 *)param_1) + 0x4b8) = 0;
    return 0x10;
  }
  *(undefined1 *)(((u8 *)param_1) + 0x100) = 1;
  iVar3 = *(int *)((*(int *)&param_1->m_44) + 0x88);
  if (iVar3 != 0) {
    sub_DllGift_000001E8(iVar3,0);
  }
  iVar3 = sub_DllGift_000002C8();
  iVar3 = (**(code **)(*(int *)(**(int **)(iVar3 + 0x1c) + 0x1a420) + 0xc))((int *)(**(int **)(iVar3 + 0x1c) + 0x1a420));
  if ((*(byte *)(((u8 *)param_1) + 0x59a) <= *(byte *)(0x1A88U + iVar3)) &&
     (*(byte *)(((u8 *)param_1) + 0x59b) <= *(byte *)(0x1A89U + iVar3))) {
    if (((uint)*(byte *)(((u8 *)param_1) + 0x59c) <= (uint)*(byte *)(0x1A8AU + iVar3)) ||
       ((((int)((uint)*(byte *)(((u8 *)param_1) + 0x59c) - (uint)*(byte *)(0x1A8AU + iVar3)) < 2 &&
         (*(byte *)(((u8 *)param_1) + 0x59d) <= *(byte *)(0x1A8BU + iVar3))) &&
        ((*(byte *)(0x1A8BU + iVar3) != *(byte *)(((u8 *)param_1) + 0x59d) ||
         (*(byte *)(((u8 *)param_1) + 0x59e) < *(byte *)(0x1A8CU + iVar3))))))) goto LAB_00003008;
  }
  *(undefined4 *)(iVar3 + 0x1a88) = 0;
  *(undefined4 *)(iVar3 + 0x1a8c) = 0;
LAB_00003008:
  if (*(char *)(iVar3 + 0x1a8d) != '\0') {
    param_1->m_d4 = 0x36;
    param_1->m_d8 = 0x11;
    param_1->m_141 = 1;
    return 0x16;
  }
  if (*(char *)(((u8 *)param_1) + 0x19c) == '\0') {
    param_1->m_d4 = 0x37;
    param_1->m_d8 = 0xe;
    return 0x16;
  }
  return 0x12;
      }
      break;
  case 2:
      {
    iVar3 = *(int *)((*(int *)&param_1->m_44) + 0x88);
    if (iVar3 != 0) {
      sub_DllGift_000001E8(iVar3,0);
    }
    uVar5 = sub_DllGift_00000408((*(undefined4 *)&param_1->m_fc));
    uVar6 = sub_DllGift_000001B0();
    sub_DllGift_00000360(uVar6,uVar5);
    iVar3 = sub_DllGift_00000410((*(undefined4 *)&param_1->m_fc));
    if (iVar3 == 0) {
      param_1->m_d8 = 0;
    }
    else {
      param_1->m_d8 = 0x11;
      param_1->m_141 = 0;
    }
    sub_DllGift_00000400((*(undefined4 *)&param_1->m_fc));
    if (*(int **)(((u8 *)param_1) + 0xfc) != (int *)0x0) {
      (**(code **)(**(int **)(((u8 *)param_1) + 0xfc) + 8))(*(int **)(((u8 *)param_1) + 0xfc));
      (*(undefined4 *)&param_1->m_fc) = 0;
    }
    return param_1->m_d8;
      }
      break;
  default:
      {
      return 0xd;
      }
      break;
  }
}

