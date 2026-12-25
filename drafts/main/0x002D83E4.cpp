//! 0x002D83E4 sub_main_002D83E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0059F1C8;
static inline int ihget_ub_main_002D83E4_0_c(int p) { return *(int *)(p + 0x38); }
static inline int ihget_ub_main_002D83E4_1_c(int p) { return *(int *)(p + 0x14); }
static inline ushort ihget_ub_main_002D83E4_2_c(int p) { return *(ushort *)(p + 0x1a); }
static inline ushort ihget_ub_main_002D83E4_3_c(int p) { return *(ushort *)(p + 0x18); }
static inline byte ihget_ub_main_002D83E4_4_c(int p) { return *(byte *)(p + 0x380); }
static inline byte ihget_ub_main_002D83E4_5_c(int p) { return *(byte *)(p + 0x400); }
static inline byte ihget_ub_main_002D83E4_6_c(int p) { return *(byte *)(p + 0x3c0); }
extern "C" void sub_main_002D83E4(int param_1,int param_2,int param_3)
{
  ushort uVar1;
  ushort uVar2;
  int *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_4c;
  
  iVar12 = 0;
  iVar7 = (ihget_ub_main_002D83E4_0_c(param_1) * param_3 + param_2 * 8) * 3 + ihget_ub_main_002D83E4_1_c(param_1);
  do {
    iStack_4c = 0;
    do {
      if ((int)(uint)ihget_ub_main_002D83E4_2_c(param_1) <= param_3 + iVar12 * 8 + iStack_4c) break;
      iVar5 = 0;
      iVar6 = (iStack_4c + iVar12 * 8) * 8;
      iVar8 = ihget_ub_main_002D83E4_0_c(param_1) * iVar12 * 0x18 + (uint)(byte)(&data_0059F1C8)[iStack_4c * 8];
      do {
        if ((int)(uint)ihget_ub_main_002D83E4_3_c(param_1) <= param_2 + iVar5) break;
        iVar11 = param_1 + iVar6;
        iVar10 = param_1 + iVar5 + (iStack_4c >> 1) * 8 + iVar12 * 0x20;
        iVar6 = iVar6 + 1;
        uVar1 = (ushort)ihget_ub_main_002D83E4_4_c(iVar10);
        uVar9 = (uint)ihget_ub_main_002D83E4_5_c(iVar11);
        iVar11 = uVar9 + ((u16)uVar1 * 0x7169 + -0x389480 >> 0xe);
        uVar2 = (ushort)ihget_ub_main_002D83E4_6_c(iVar10);
        iVar10 = uVar9 + ((u16)uVar1 * -0x2c0d + (u16)uVar2 * -0x5b69 + 0x43fb00 >> 0xf);
        uVar4 = __usat(iVar11,8);
        UnsignedDoesSaturate(iVar11,8);
        *(byte *)((uint)(byte)(&data_0059F1C8)[iVar5] + iVar8 + iVar7) = (char)uVar4;
        uVar4 = __usat(iVar10,8);
        UnsignedDoesSaturate(iVar10,8);
        iVar10 = uVar9 + ((u16)uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
        *(byte *)((uint)(byte)(&data_0059F1C8)[iVar5] + iVar7 + iVar8 + 1) = (char)uVar4;
        pbVar3 = &data_0059F1C8 + iVar5;
        uVar4 = __usat(iVar10,8);
        UnsignedDoesSaturate(iVar10,8);
        *(byte *)((uint)*pbVar3 + iVar7 + iVar8 + 2) = (char)uVar4;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 8);
      iStack_4c = iStack_4c + 1;
    } while (iStack_4c < 8);
    iVar12 = iVar12 + 1;
    if (2 <= iVar12) {
      return;
    }
  } while( true );
}

