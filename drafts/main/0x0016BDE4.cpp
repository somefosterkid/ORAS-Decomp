//@flags: fpreg
//! 0x0016BDE4 sub_main_0016BDE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0014E380v(...);
extern "C" uint sub_main_001693B0(ushort *param_1);
extern int data_0016C07C;
extern "C" undefined8 sub_main_0016BDE4(u8 *param_1,uint param_2)
{
  ushort uVar1;
  s16 uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (!(param_2 == 0xff)) {
    if (param_2 == 0xfe) {
      param_2 = *(uint *)(param_1 + 0x18);
    }
    if (*(uint *)(param_1 + 4) <= param_2) {
      return 0;
    }
    uVar2 = *(uint *)(*(int *)(param_1 + 8) + param_2 * 0xc + 4);
  }
  else {
    uVar2 = _Z12sub_0014E380v();
    uVar2 = *(byte *)(**(int **)(uVar2 + 0x1c) + 0x129ad) & 3 | 0x200;
  }
  uVar5 = *(uint *)(param_1 + 0x24) & *(uint *)(param_1 + 0x20);
  uVar2 = uVar2 & ~*(uint *)(param_1 + 0x24) | uVar5;
  if ((uVar2 & 0x10) == 0) {
    uVar6 = uVar2;
    if ((uVar2 & 0x20) != 0) {
      uVar5 = uVar2 & 0xffff00ff;
      uVar6 = uVar5 | ((uVar2 & 0xffff) >> 8 & 0xfffffff3 | 4) << 8;
    }
  }
  else {
    uVar5 = uVar2 & 0xffff00ff;
    uVar6 = uVar5 | ((uVar2 & 0xffff) >> 8 & 0xfffffff3 | 8) << 8;
  }
  if (((uVar6 & 0xffff) >> 8 & 2) != 0) { return ((ulonglong)(uVar5) << 32 | (ulonglong)(u32)(uVar6)); }
  puVar3 = *(ushort **)(*(int *)(*(int *)(param_1 + 8) + param_2 * 0xc) + 4);
  if (*(int *)(*((u32 *)0xE3A00002U) + 4) == 3) {
    uVar5 = (uint)*puVar3;
    if ((uVar5 == 0x68) || (uVar5 == 0x48)) {
      uVar5 = (uint)puVar3[1];
    }
    if ((uVar5 < 0x100) &&
       ((*(uint *)(data_0016C07C + (uVar5 >> 5) * 4) & 1 << (uVar5 & 0x1f)) != 0))
    goto LAB_0016c000;
LAB_0016c03c:
    uVar4 = 0;
  }
  else if (*(int *)(*((u32 *)0xE3A00002U) + 4) == 4) {
    uVar4 = sub_main_001693B0(puVar3);
  }
  else {
    uVar1 = *puVar3;
    if ((0xff < uVar1) ||
       ((*(uint *)(data_0016C07C + (uint)(uVar1 >> 5) * 4) & 1 << (uVar1 & 0x1f)) == 0))
    goto LAB_0016c03c;
LAB_0016c000:
    uVar4 = 1;
  }
  uVar5 = uVar2 & 0xf3;
  uVar6 = uVar6 & 0xffffff00 | (uVar4 & 3) << 2 | uVar5;
  return ((ulonglong)(uVar5) << 32 | (ulonglong)(u32)(uVar6));
}

