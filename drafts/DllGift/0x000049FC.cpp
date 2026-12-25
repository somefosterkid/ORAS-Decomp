//@flags: fpreg
//! DllGift:0x000049FC sub_DllGift_000049FC
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AAD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000002C8(...);
extern "C" undefined4 sub_DllGift_00000320(...);
extern "C" int sub_DllGift_00000540(...);
extern "C" void sub_DllGift_00000550(...);
extern "C" int sub_DllGift_00000598(...);
extern "C" int sub_DllGift_000005A0(...);
extern "C" int sub_DllGift_000005A8(...);
extern "C" int sub_DllGift_000005B0(...);
extern "C" int sub_DllGift_000005B8(...);
extern "C" int sub_DllGift_000005C0(...);
extern "C" int sub_DllGift_000005C8(...);
extern "C" int sub_DllGift_000005D0(...);
extern "C" int sub_DllGift_000005D8(...);
extern "C" int sub_DllGift_000005E0(...);
extern "C" void sub_DllGift_000049FC(Unk_DllGiftVtable_0000AAD8 *param_1)
{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  int *piVar13;
  char *pcVar14;
  undefined1 auStack_28 [12];
  
  puVar12 = (ushort *)(((u8 *)param_1) + 0x3a8);
  { u8 *sb0 = ((u8 *)param_1) + 0x3A8; uVar11 = 0;
  cVar1 = *(char *)(sb0 + 0x51);
  if (cVar1 == '\0') {
    uVar11 = (uint)*(ushort *)(sb0 + 0x82);
  }
  else if (cVar1 == '\x01') {
    uVar11 = *(uint *)(sb0 + 0x68) & 0xffff;
    if (*(uint *)(sb0 + 0x68) == 0x2d6) {
      iVar3 = sub_DllGift_000002C8();
      sub_DllGift_00000598(**(int **)(iVar3 + 0x1c) + 0x27ed8);
      iVar3 = sub_DllGift_000002C8();
      sub_DllGift_000005A0(**(int **)(iVar3 + 0x1c) + 0x1c8d4,0xb6,1);
    }
  }
  else if (cVar1 == '\x02' || cVar1 == '\x03') {
    uVar11 = *(uint *)(sb0 + 0x68) & 0xffff;
  }
  iVar3 = sub_DllGift_000002C8();
  piVar13 = (int *)(**(int **)(iVar3 + 0x1c) + 0x1c2b8);
  uVar4 = (**(code **)(*piVar13 + 0x10))(piVar13);
  uVar5 = (**(code **)(*piVar13 + 0xc))(piVar13);
  sub_DllGift_00000540(*(undefined4 *)(sb0 + 0x4CC),uVar5,uVar4);
  sub_DllGift_000005A8(0x102U,*puVar12,*(undefined1 *)(sb0 + 0x51),uVar11);
  sub_DllGift_000005B0(auStack_28);
  sub_DllGift_000005B8(auStack_28);
  iVar3 = sub_DllGift_000005C0(auStack_28);
  iVar3 = iVar3 * 0x2710U;
  iVar6 = sub_DllGift_000005C8(auStack_28);
  iVar7 = sub_DllGift_000005D0(auStack_28);
  *(int *)(sb0 + 0x4C) = iVar3 + iVar6 * 100 + iVar7;
  *(undefined4 *)(sb0 + 0x11C) = 0xffffffff;
  bVar2 = *(byte *)(sb0 + 0x52);
  if ((bVar2 & 1) != 0) {
    iVar3 = sub_DllGift_000002C8();
    iVar3 = (**(code **)(*(int *)(**(int **)(iVar3 + 0x1c) + 0x1a420) + 0xc))((int *)(**(int **)(iVar3 + 0x1c) + 0x1a420));
    uVar11 = 0;
    do {
      if ((uint)*puVar12 < uVar11 * 0x20 + 0x20) {
        uVar10 = uVar11;
        if (0x3f < uVar11) goto LAB_00004be8;
        break;
      }
      uVar11 = uVar11 + 1;
      uVar10 = 0;
    } while (uVar11 < 0x40);
    *(uint *)(sb0 + 0x11C) = uVar10;
    *(undefined4 *)(sb0 + 0x120) = *(undefined4 *)(iVar3 + uVar10 * 4);
    *(uint *)(iVar3 + uVar10 * 4) = *(uint *)(iVar3 + uVar10 * 4) | 1 << (*puVar12 & 0x1f);
LAB_00004be8:
    if ((bVar2 & 1) != 0) goto code_r0x00004d0c;
  }
  iVar3 = sub_DllGift_000002C8();
  iVar3 = (**(code **)(*(int *)(**(int **)(iVar3 + 0x1c) + 0x1a420) + 0xc))((int *)(**(int **)(iVar3 + 0x1c) + 0x1a420));
  sub_DllGift_00000550(((u8 *)param_1) + 0x4d0,iVar3 + 0x19c0,200, 0);
  iVar6 = 0;
  iVar7 = 0x31;
  do {
    iVar8 = iVar3 + iVar6 * 4;
    *(undefined2 *)(iVar8 + 0x19c0) = *(undefined2 *)(iVar8 + 0x19c4);
    iVar7 = iVar7 + -1;
    iVar6 = iVar6 + 1;
    *(undefined1 *)(iVar8 + 0x19c2) = *(undefined1 *)(iVar8 + 0x19c6);
  } while (iVar7 != 0);
  uVar10 = 0;
  uVar11 = 0x1A84U | (int)0x1A84U >> 10;
  *(undefined2 *)(0x1A84U + iVar3) = *(undefined2 *)(sb0 + 0x0);
  pcVar14 = (char *)(iVar3 + 0x19c2);
  *(undefined1 *)(uVar11 + iVar3) = param_1->m_3a1;
  iVar6 = 0x32;
  psVar9 = (short *)(iVar3 + 0x19c0);
  do {
    if ((*psVar9 == *(short *)(sb0 + 0x0)) && (*pcVar14 != '\0')) {
      uVar10 = uVar10 + 1;
    }
    iVar6 = iVar6 + -1;
    psVar9 = psVar9 + 2;
    pcVar14 = pcVar14 + 4;
  } while (iVar6 != 0);
  if (param_1->m_3a4 <= uVar10) {
    iVar7 = 0;
    iVar6 = 0x32;
    do {
      iVar8 = iVar3 + iVar7 * 4;
      if (*(short *)(iVar8 + 0x19c0) == *(short *)(sb0 + 0x0)) {
        *(undefined2 *)(iVar8 + 0x19c0) = 0;
        *(undefined1 *)(iVar8 + 0x19c2) = 0;
      }
      iVar6 = iVar6 + -1;
      iVar7 = iVar7 + 1;
    } while (iVar6 != 0);
  } }
code_r0x00004d0c:
  iVar3 = sub_DllGift_000002C8();
  uVar4 = sub_DllGift_00000320(**(int **)(iVar3 + 0x1c) + 0x1a420, 0, 0, 0);
  iVar3 = sub_DllGift_000002C8();
  sub_DllGift_000005D8(**(int **)(iVar3 + 0x1c) + 0x1a420,uVar4,puVar12);
  iVar3 = sub_DllGift_000002C8();
  iVar3 = (**(code **)(*(int *)(**(int **)(iVar3 + 0x1c) + 0x1a420) + 0xc))((int *)(**(int **)(iVar3 + 0x1c) + 0x1a420));
  *(undefined4 *)(iVar3 + 0x1a88) = 0;
  *(undefined4 *)(iVar3 + 0x1a8c) = 0;
  sub_DllGift_000005E0(auStack_28);
  return;
}

