//@flags: fpreg
//! DllBattle:0x000A5360 sub_DllBattle_000A5360
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000798(...);
extern int data_DllBattle_00007B6C[];
extern u32 data_DllBattle_0000F470[];
extern undefined1 data_00007B6C[];
extern "C" undefined4 sub_DllBattle_000A5360(void)
{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  undefined1 *puVar5;
  ushort *puVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  undefined4 uVar10;
  bool bVar11;
  
  piVar4 = data_DllBattle_00007B6C;
  if ((*data_DllBattle_00007B6C == 0) || (*data_DllBattle_0000F470 == *(char *)((int)data_DllBattle_00007B6C + 0xf))) {
    return 1;
  }
  bVar1 = *(byte *)((int)data_DllBattle_00007B6C + 10);
  uVar10 = 0;
  puVar6 = (ushort *)(data_DllBattle_00007B6C + (uint)bVar1 * 0x5e0 + 0x6af);
  if ((short)data_DllBattle_00007B6C[(uint)bVar1 * 0x5e0 + 0xc8c] == 0) {
    uVar7 = sub_DllBattle_00000798
                      (*data_DllBattle_00007B6C,data_DllBattle_00007B6C + (uint)bVar1 * 0x5e0 + 0xc8d,puVar6,
                       ((int)0x1770),1,data_DllBattle_00007B6C + (uint)bVar1 * 0x5e0 + 0xc8b);
    bVar11 = uVar7 == 0;
    if (bVar11) {
      uVar7 = (uint)*(ushort *)(piVar4 + (uint)bVar1 * 0x5e0 + 0xc8c);
    }
    else {
      *(undefined2 *)((int)piVar4 + (uint)bVar1 * 0x1780 + 0x322e) = 1;
      *(undefined2 *)(piVar4 + (uint)bVar1 * 0x5e0 + 0xc8c) = 1;
    }
    if (bVar11 && uVar7 == 0) {
      return 0;
    }
  }
  if ((short)piVar4[(uint)bVar1 * 0x5e0 + 0xc8c] == 0) {
    puVar6 = (ushort *)0x0;
  }
  iVar9 = piVar4[(uint)bVar1 * 0x5e0 + 0xc8d];
  uVar2 = *puVar6;
  *(char *)((int)piVar4 + iVar9 + 0x18) = (char)uVar2;
  if ((uVar2 & 0xff) == (ushort)*(byte *)((int)piVar4 + 10)) {
    *(char *)(piVar4 + 2) = (char)iVar9;
  }
  puVar5 = data_00007B6C;
  uVar2 = *puVar6;
  uVar3 = puVar6[1];
  if ((iVar9 < 4) && (iVar9 = iVar9 * 3, data_00007B6C[iVar9 + 2] == '\0')) {
    uVar8 = (undefined1)uVar3;
    data_00007B6C[iVar9 + 1] = uVar8;
    puVar5[iVar9] = (char)uVar2;
    puVar5[iVar9 + 2] = 1;
    if ((ushort)(byte)puVar5[0xd] < (uVar3 & 0xff)) {
      puVar5[0xd] = uVar8;
    }
    puVar5[0xc] = puVar5[0xc] + '\x01';
  }
  if (puVar5[0xc] != *(char *)((int)piVar4 + 0xf)) goto LAB_000a52cc;
  if (puVar5[0xe] == '\x04') {
    if ((puVar5[2] == '\0') || (puVar5[0xd] != puVar5[1])) {
      if ((puVar5[5] == '\0') || (puVar5[0xd] != puVar5[4])) {
        if ((puVar5[8] == '\0') || (puVar5[0xd] != puVar5[7])) {
          if ((puVar5[0xb] == '\0') || (puVar5[0xd] != puVar5[10])) goto LAB_000a52c0;
          uVar8 = puVar5[9];
        }
        else {
          uVar8 = puVar5[6];
        }
      }
      else {
        uVar8 = puVar5[3];
      }
    }
    else {
      uVar8 = *puVar5;
    }
    puVar5[0xe] = uVar8;
  }
LAB_000a52c0:
  uVar10 = 1;
  *(undefined1 *)((int)piVar4 + 0xb) = puVar5[0xe];
LAB_000a52cc:
  *(undefined2 *)(piVar4 + (uint)bVar1 * 0x5e0 + 0xc8c) = 0;
  piVar4[(uint)bVar1 * 0x5e0 + 0xc8d] = 0x28;
  *(undefined1 *)(piVar4 + (uint)bVar1 * 0x5e0 + 0xc8e) = 4;
  return uVar10;
}

