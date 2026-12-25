//! DllTradelist:0x00004418 sub_DllTradelist_00004418
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_000001F0(int, int);
extern "C" undefined4 sub_DllTradelist_00000490(void);
extern "C" int sub_DllTradelist_00000498(ushort *);
extern "C" int sub_DllTradelist_000004A0(ushort *, int);
extern "C" uint sub_DllTradelist_000004A8(ushort *);
extern "C" int sub_DllTradelist_000004B8(...);
extern "C" undefined2 sub_DllTradelist_000004C8(ushort *, int);
extern int data_0000C018;
extern "C" void sub_DllTradelist_00004418(int param_1)
{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  
  iVar8 = *(int *)(param_1 + 0x2598);
  iVar2 = sub_DllTradelist_000001F0(0x10f0,*(undefined4 *)(&data_0000C018 + param_1));
  if (iVar2 == 0) {
    puVar11 = (ushort *)0x0;
  }
  else {
    uVar3 = sub_DllTradelist_00000490();
    puVar11 = (ushort *)
              sub_DllTradelist_000004B8
                        (iVar2,uVar3,*(undefined4 *)(*(int *)(param_1 + 4) + 0x14),
                         *(undefined4 *)(&data_0000C018 + param_1),1,0);
  }
  sub_DllTradelist_00000498(puVar11);
  sub_DllTradelist_000004A0(puVar11,*(undefined4 *)(iVar8 * 4 + 0xc018));
  uVar4 = sub_DllTradelist_000004A8(puVar11);
  puVar10 = (uint *)(param_1 + 0x272c);
  iVar2 = 0;
  *puVar10 = uVar4;
  if (0 < (int)uVar4) {
    do {
      iVar8 = iVar2 * 2;
      uVar1 = sub_DllTradelist_000004C8(puVar11,iVar2);
      iVar2 = iVar2 + 1;
      *(undefined2 *)(param_1 + iVar8 + 0x259c) = uVar1;
    } while (iVar2 < (int)*puVar10);
  }
  for (uVar4 = 0; uVar5 = sub_DllTradelist_000004A8(puVar11), uVar4 < uVar5; uVar4 = uVar4 + 1) {
  }
  if (puVar11 != (ushort *)0x0) {
    (**(code **)(*(int *)puVar11 + 4))(puVar11);
  }
  uVar4 = 0;
LAB_0000452c:
  uVar5 = 0;
LAB_00004540:
  iVar2 = param_1 + uVar4 * 300 + uVar5 * 10;
  if (*(short *)(iVar2 + 0x1c) == 0) {
    uVar9 = *puVar10;
    if ((int)uVar9 <= 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar9 & 1;
      if (uVar6 != 0) {
        puVar11 = (ushort *)(uint)*(ushort *)(iVar2 + 0x18);
      }
      iVar8 = 0;
      while (iVar8 < (int)uVar6) {
          if (puVar11 == (ushort *)(uint)*(ushort *)(param_1 + 0x259c + iVar8 * 2))
          goto LAB_000045ec;
          iVar8 = iVar8 + 1;
      }
    }
    if ((int)uVar6 < (int)uVar9) {
      puVar7 = (ushort *)(uint)*(ushort *)(iVar2 + 0x18);
      do {
        puVar12 = (ushort *)(param_1 + 0x259c + uVar6 * 2);
        puVar11 = (ushort *)(uint)*puVar12;
        if (puVar7 != puVar11) {
          puVar12 = (ushort *)(uint)puVar12[1];
        }
        if (puVar7 == puVar11 || puVar7 == puVar12) goto LAB_000045ec;
        uVar6 = uVar6 + 2;
      } while ((int)uVar6 < (int)uVar9);
    }
  }
  *(undefined1 *)(iVar2 + 0x20) = 0;
  goto LAB_000045cc;
LAB_000045ec:
  *(undefined1 *)(iVar2 + 0x20) = 1;
LAB_000045cc:
  uVar5 = uVar5 + 1;
  if (0x1E <= uVar5) goto code_r0x000045d8;
  goto LAB_00004540;
code_r0x000045d8:
  uVar4 = uVar4 + 1;
  if (0x20 <= uVar4) {
    return;
  }
  goto LAB_0000452c;
}

