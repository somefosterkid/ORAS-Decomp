//@flags: fpreg
//! DllPuzzle:0x00005EE4 sub_DllPuzzle_00005EE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPuzzle_000002D8(u32 a, u32 b, u32 c);
extern "C" int sub_DllPuzzle_00000380(int, int, int);
extern "C" int sub_DllPuzzle_000003B0(int, int);
extern "C" int sub_DllPuzzle_000003B8(int, int, int);
extern "C" int sub_DllPuzzle_000003D0(int, int, int);
extern "C" int sub_DllPuzzle_00000678(int);
extern "C" void sub_DllPuzzle_000046F8(int);
extern u8 data_DllPuzzle_0000D000[];
//! DllPuzzle:0x00005EE4 sub_DllPuzzle_00005EE4
extern "C" void sub_DllPuzzle_00005EE4(int param_1)
{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  u8 *iVar6;
  u8 *iVar7;
  
  if (*(u8 *)(param_1 + 0x38) != *(u8 *)(param_1 + 0x39)) {
    *(u8 *)(param_1 + 0x38) = *(u8 *)(param_1 + 0x39);
  }
  sub_DllPuzzle_000046F8(param_1);
  sub_DllPuzzle_00000678(*(undefined4 *)(param_1 + 0x1638));
  puVar5 = (undefined4 *)(param_1 + 0x163c);
  sub_DllPuzzle_00000678(*puVar5);
  pbVar2 = *(byte **)(*(int *)(param_1 + 0x34) + 0x2c);
  uVar4 = (uint)*pbVar2;
  if (uVar4 == 3) {
    uVar4 = (uint)pbVar2[1];
  }
  if (3 <= uVar4) {
    sub_DllPuzzle_000002D8(0, 0, 0);
  }
  bVar1 = *(byte *)(data_DllPuzzle_0000D000 + uVar4);
  if ((uVar4 = 0) < bVar1) {
    iVar7 = data_DllPuzzle_0000D000 + 0xbc;
    for (; uVar4 < bVar1; uVar4 = uVar4 + 1 & 0xff) {
      if (*(char *)(param_1 + uVar4 * 0x74 + 0x84) == '\0') {
        iVar6 = iVar7 + uVar4 * 0xc;
        iVar3 = sub_DllPuzzle_000003B0(*puVar5,*(undefined1 *)(iVar6 + 4));
        if (iVar3 != 0) {
          iVar3 = sub_DllPuzzle_000003D0(param_1 + 4,*puVar5,*(undefined1 *)(iVar6 + 4));
          if (iVar3 != 0) {
            { u8 *sb0 = iVar6 + 0x4; sub_DllPuzzle_00000380(param_1 + 4,*puVar5,*(undefined4 *)(iVar7 + uVar4 * 0xc));
            sub_DllPuzzle_000003B8(param_1 + 4,*puVar5,*(undefined1 *)(sb0 + 0x0));
            sub_DllPuzzle_000003B8(param_1 + 4,*puVar5,*(undefined1 *)(sb0 + 0x1));
            sub_DllPuzzle_000003B8(param_1 + 4,*puVar5,*(undefined1 *)(sb0 + 0x2));
            sub_DllPuzzle_000003B8(param_1 + 4,*puVar5,*(undefined1 *)(sb0 + 0x3));
            sub_DllPuzzle_000003B8(param_1 + 4,*puVar5,*(undefined1 *)(sb0 + 0x4)); }
          } else {
            if (*(u8 *)(param_1 + 0x39) == '\x04') {
              *(u8 *)(param_1 + 0x39) = 3;
            }
          }
        }
      }
    }
  }
  return;
}

