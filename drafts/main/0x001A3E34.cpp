//@flags: fpreg
//! 0x001A3E34 sub_main_001A3E34
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SignedDoesSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi || x < -hi - 1; }
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
extern "C" void sub_main_001A47DC(u8 *, u8 *, int, int, undefined2 *, undefined2 *);
extern "C" void sub_main_001A5C98(u8 *, undefined2 *, int);
extern "C" void sub_main_001A5D64(...);
extern "C" void sub_main_001A5F58(u8 *, u8 *, undefined2 *);
extern "C" void sub_main_001A8458(u8 *, Unk_DllField_vtable_00107604 *, uint *, undefined2 *, ushort *);
extern "C" undefined4 *sub_main_003016E0(u8 *, int);
#include "DllField/Unk_sub_DllField_00070FB4_temp_r4.h"
#include "DllField/Unk_sub_DllField_00070FB4_temp_r5.h"
#include "DllField/Unk_sub_DllField_00070FB4_Arg0.h"
typedef long long s64;
typedef unsigned long long u64;
#include "proto/sub_DllField_0000F3CC.h"
extern "C" void sub_main_001A3E34(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)
{
  int sk_ffffffe8;
  u8 uVar1;
  u8 iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  short *psVar6;
  ushort *puVar7;
  ushort auStack_98 [2];
  int iStack_94;
  undefined2 auStack_1c [2];
  int iVar2_s;
  
  puVar4 = (undefined2 *)&sk_ffffffe8;
  if (*(int *)(param_1 + 0xa8) != 0) {
    sub_main_001A5C98(param_1 + 0x2f50,param_4,0x40);
    if ((*(ushort *)(param_1 + 0xac) & 1) == 0) {
      sub_main_003016E0(param_1 + 0x1fa4,0x80);
    }
    else {
      iStack_94 = (int)(short)(*(ushort *)(param_1 + 0xac) & 0xc000);
      auStack_98[0] = 0x40;
      auStack_98[1] = 0;
      sub_main_001A47DC(param_1 + 0xd0,param_1 + 0xb8,param_2,param_3,param_4,param_4);
    }
    if ((*(ushort *)(param_1 + 0xac) & 9) == 0) {
      iVar5 = 0x20;
      do {
        puVar4[-1] = 0;
        iVar5 = iVar5 + -1;
        puVar4 = puVar4 + -2;
        *puVar4 = 0;
      } while (iVar5 != 0);
    }
    else {
      iVar2 = 0;
      iVar5 = iVar2;
      do {
        iVar3 = iVar2 + 1;
        *(undefined2 *)(param_1 + (0x5f - iVar2) * 2 + 0x2c84) =
             *(undefined2 *)(param_1 + (0x3f - iVar2) * 2 + 0x1fa4);
        iVar5 = iVar5 + 2;
        iVar2_s = iVar2_s + 2;
        *(undefined2 *)(param_1 + (0x5f - iVar3) * 2 + 0x2c84) =
             *(undefined2 *)(param_1 + (0x3f - iVar3) * 2 + 0x1fa4);
      } while (iVar5 < 0x40);
      sub_main_001A8458(param_1,(Unk_DllField_vtable_00107604 *)(param_1 + 0x2a60),
                        (uint *)(param_1 + 0xb8),param_4,auStack_98);
    }
    if ((*(ushort *)(param_1 + 0xac) & 1) != 0) {
      sub_main_001A5F58(param_1 + 0xb8,param_1 + 0x1fa4,param_4);
    }
    if ((*(ushort *)(param_1 + 0xac) & 9) != 0) {
      iVar5 = 0x3f;
      do {
        puVar7 = auStack_98 + iVar5;
        uVar1 = SignedSaturate((uint)(ushort)param_4[iVar5] * 0x10000 + (uint)*puVar7 * 0x10000,0x20
                              );
        SignedDoesSaturate(uVar1,0x20);
        param_4[iVar5] = (ushort)((uint)uVar1 >> 0x10);
        iVar2 = (int)(short)*puVar7;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        iVar2 = SignedSaturate(iVar2 * 0x148,0x20);
        SignedDoesSaturate(iVar2,0x20);
        iVar2 = SignedSaturate(iVar2 + *(short *)(param_1 + 0xcc) * 0x3fae,0x20);
        SignedDoesSaturate(iVar2,0x20);
        iVar2 = SignedSaturate(iVar2 + 0x4000,0x20);
        SignedDoesSaturate(iVar2,0x20);
        iVar5 = (int)(short)((short)iVar5 + -1);
        *(short *)(param_1 + 0xcc) = (short)(iVar2 >> 0xf);
      } while (-1 < iVar5);
    }
    if ((*(ushort *)(param_1 + 0xac) & 9) != 0) {
      iVar5 = 0x40;
      psVar6 = (short *)(param_4 + 0x3f);
      do {
        iVar2 = *psVar6 * 2;
        iVar3 = 0x7fff;
        if ((iVar2 < 0x8000) && (iVar3 = iVar2, iVar2 < -0x8000)) {
          iVar3 = -0x8000;
        }
        iVar5 = iVar5 + -1;
        *psVar6 = (short)iVar3;
        psVar6 = psVar6 + -1;
      } while (iVar5 != 0);
      sub_main_001A5D64(param_4, 0xE1D100F0,param_1 + 0x2a48,0x40,10);
    }
  }
  return;
}

