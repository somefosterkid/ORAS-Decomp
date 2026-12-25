//@flags: O2
//! 0x0017CAA0 sub_main_0017CAA0
#include "types.h"
#include "InlineCopy.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DB6D4.h"
extern "C" int sub_0017A868(Unk_main_vtable_005DB6D4 *, u8 *, int *);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0014E380v(...);
extern "C" int sub_main_0016BD98(Unk_main_vtable_005D66D0 *, int *);
extern "C" undefined4 sub_main_0017CAA0(u8 *param_1, undefined4 param_2, uint *param_3, float in_s0, float in_s1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  u8 *iVar5;
  uint uVar6;

  uint uVar7;
  u8 *iVar5_s70 = iVar5 + 0x70;
  uint auStack_28 [4];
  
  uVar3 = 0;
  do {
    if (*(char *)(param_1 + uVar3 + 0x1f0) == '\0') {
      uVar2 = *param_3;
      iVar5 = param_1 + uVar3 * 0x28;
      { u8 *sb0 = iVar5 + 0x60; *(undefined4 *)(sb0 + 0x4) = param_2;
      *(uint *)(sb0 + 0x0) = uVar3; }
      { u8 *sb2 = iVar5 + 0x68; *(uint *)(sb2 + 0x0) = param_3[0x11];
      *(undefined4 *)(sb2 + 0x4) = in_s1; }
      { u8 *sb4 = iVar5 + 0x70; CopyBlockTo<u32, 2>((u32 *) &*(uint *)(sb4 + 0x0), (const u32 *) &param_3[0x12]);
      *(byte *)(sb4 + 0x8) = (byte)((uVar2 << 1) >> 0x19); }
      *(undefined4 *)(iVar5_s70 + 0xC) = 0;
      uVar2 = _Z12sub_0014E380v();
      if ((*param_3 & 0x7fffffff) >> 0x18 == 0x20) {
        auStack_28[2] = param_3[0x22];
        auStack_28[3] = param_3[0x23];
        auStack_28[0] = param_3[0x1f];
        iVar1 = sub_main_0016BD98(*(Unk_main_vtable_005D66D0 **)(uVar2 + 0x38),(int *)auStack_28);
        if (iVar1 != 0) {
          *(uint *)(iVar5_s70 + 0xC) = param_3[0x1d];
        }
      }
      sub_0017A868((Unk_main_vtable_005DB6D4 *)(param_1 + 0x50),param_1 + 0x54,(int *)(iVar5 + 0x80)
                  );
      *(undefined1 *)(param_1 + uVar3 + 0x1f0) = 1;
      return 1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 10);
  return 0;
}

