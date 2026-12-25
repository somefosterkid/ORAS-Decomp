//@flags: O2
//! 0x00184328 sub_main_00184328
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" undefined8 sub_main_00183FA0(...);
typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)
#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)
#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)
extern "C" undefined8 sub_main_00184328(Unk_main_vtable_005DAE24 *param_1,Unk_main_vtable_005DAE24 *param_2,uint param_3)
{
  undefined1 uVar1;
  byte bVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  s8 uVar9;
  u16 uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  uint uVar24;
  bool bVar25;
  bool bVar26;
  undefined8 uVar27;
  
  bVar25 = param_1 == param_2;
  if (param_2 <= param_1) {
    bVar25 = param_3 == (int)param_1 - (int)param_2;
  }
  if ((param_2 > param_1 || param_3 < (uint)((int)param_1 - (int)param_2)) || bVar25) {
    uVar27 = sub_main_00183FA0(param_1,(uint *)param_2,param_3);
    return uVar27;
  }
  pbVar4 = param_1->unk_4 + (param_3 - 4);
  pbVar5 = param_1->unk_4 + (param_3 - 4);
  if (!(8 < param_3)) {
    if (param_3 == 8) {
      uVar8 = *(undefined4 *)((int)pbVar5 + 0xfffffff8U);
      *(undefined4 *)((int)pbVar4 + 0xfffffffc) = *(undefined4 *)((int)pbVar5 + 0xfffffffc);
      *(undefined4 *)((int)pbVar4 + 0xfffffff8U) = uVar8;
      return ((ulonglong)((int)pbVar5 + 0xfffffff8U) << 32 | (ulonglong)(u32)((int)pbVar4 + 0xfffffff8U));
    }
    if (4 < param_3) {
      if (param_3 == 6) {
        uVar7 = *(undefined2 *)((int)pbVar5 + 0xfffffffaU);
        *(undefined4 *)((int)pbVar4 + 0xfffffffc) = *(undefined4 *)((int)pbVar5 + 0xfffffffc);
        *(undefined2 *)((int)pbVar4 + 0xfffffffaU) = uVar7;
        return ((ulonglong)((int)pbVar5 + 0xfffffffaU) << 32 | (ulonglong)(u32)((int)pbVar4 + 0xfffffffaU));
      }
      if (param_3 < 6) {
        uVar1 = *(undefined1 *)((int)pbVar5 + 0xfffffffbU);
        *(undefined4 *)((int)pbVar4 + 0xfffffffc) = *(undefined4 *)((int)pbVar5 + 0xfffffffc);
        *(undefined1 *)((int)pbVar4 + 0xfffffffbU) = uVar1;
        return ((ulonglong)((int)pbVar5 + 0xfffffffbU) << 32 | (ulonglong)(u32)((int)pbVar4 + 0xfffffffbU));
      }
      uVar7 = *(undefined2 *)((int)pbVar5 + 0xfffffffa);
      *(undefined4 *)((int)pbVar4 + 0xfffffffc) = *(undefined4 *)((int)pbVar5 + 0xfffffffc);
      uVar1 = *(undefined1 *)((int)pbVar5 + 0xfffffff9U);
      *(undefined2 *)((int)pbVar4 + 0xfffffffa) = uVar7;
      *(undefined1 *)((int)pbVar4 + 0xfffffff9U) = uVar1;
      return ((ulonglong)((int)pbVar5 + 0xfffffff9U) << 32 | (ulonglong)(u32)((int)pbVar4 + 0xfffffff9U));
    }
    if (param_3 == 4) {
      *(undefined4 *)((int)pbVar4 + 0xfffffffcU) = *(undefined4 *)((int)pbVar5 + 0xfffffffcU);
      return ((ulonglong)((int)pbVar5 + 0xfffffffcU) << 32 | (ulonglong)(u32)((int)pbVar4 + 0xfffffffcU));
    }
    if (param_3 < 2) {
      if (param_3) {
        pbVar5 = (byte *)((int)pbVar5 + 0xffffffff);
        pbVar4 = (byte *)((int)pbVar4 + 0xffffffff);
        *pbVar4 = *pbVar5;
      }
      return ((ulonglong)(pbVar5) << 32 | (ulonglong)(u32)(pbVar4));
    }
    if (param_3 == 2) {
      *(undefined2 *)((int)pbVar4 + 0xfffffffeU) = *(undefined2 *)((int)pbVar5 + 0xfffffffeU);
      return ((ulonglong)((int)pbVar5 + 0xfffffffeU) << 32 | (ulonglong)(u32)((int)pbVar4 + 0xfffffffeU));
    }
    uVar1 = *(undefined1 *)((int)pbVar5 + 0xfffffffdU);
    *(undefined2 *)((int)pbVar4 + 0xfffffffe) = *(undefined2 *)((int)pbVar5 + 0xfffffffe);
    *(undefined1 *)((int)pbVar4 + 0xfffffffdU) = uVar1;
    return ((ulonglong)((int)pbVar5 + 0xfffffffdU) << 32 | (ulonglong)(u32)((int)pbVar4 + 0xfffffffdU));
  }
  else {
    if (((uint)pbVar5 & 2) != 0) {
      param_3 = param_3 - 2;
      iVar6 = (int)pbVar5 + 0xffffffff;
      pbVar5 = (byte *)((int)pbVar5 + 0xfffffffe);
      uVar1 = *pbVar5;
      *(undefined1 *)((int)pbVar4 + 0xffffffff) = *(undefined1 *)iVar6;
      pbVar4 = (byte *)((int)pbVar4 + 0xfffffffe);
      *pbVar4 = uVar1;
    }
    if (((uint)pbVar5 & 1) != 0) {
      param_3 = param_3 - 1;
      pbVar5 = (byte *)((int)pbVar5 + 0xffffffff);
      pbVar4 = (byte *)((int)pbVar4 + 0xffffffff);
      *pbVar4 = *pbVar5;
    }
    uVar9 = (uint)pbVar4 & 3;
    if (uVar9 != 0) {
      puVar3 = (uint *)((uint)pbVar4 & 0xfffffffc);
      if (uVar9 == 2) {
        uVar9 = *puVar3 & 0xffff0000;
        bVar26 = SBORROW4(param_3,0x20);
        iVar6 = param_3 - 0x20;
        bVar25 = iVar6 < 0;
        do {
          if (bVar25 == bVar26) {
            uVar23 = *(uint *)((int)pbVar5 + 0xfffffffc);
            uVar21 = *(uint *)((int)pbVar5 + 0xfffffff8);
            uVar19 = *(uint *)((int)pbVar5 + 0xfffffff4);
            uVar17 = *(uint *)((int)pbVar5 + 0xfffffff0);
            uVar15 = *(uint *)((int)pbVar5 + 0xffffffec);
            uVar14 = *(uint *)((int)pbVar5 + 0xffffffe8);
            uVar12 = *(uint *)((int)pbVar5 + 0xffffffe4);
            pbVar5 = (byte *)((int)pbVar5 + 0xffffffe0);
            uVar10 = *(uint *)pbVar5;
            uVar24 = uVar9 | uVar23 >> 0x10;
            uVar9 = uVar10 << 0x10;
            *puVar3 = uVar24;
            puVar3[-1] = uVar23 << 0x10 | uVar21 >> 0x10;
            puVar3[-2] = uVar21 << 0x10 | uVar19 >> 0x10;
            puVar3[-3] = uVar19 << 0x10 | uVar17 >> 0x10;
            puVar3[-4] = uVar17 << 0x10 | uVar15 >> 0x10;
            puVar3[-5] = uVar15 << 0x10 | uVar14 >> 0x10;
            puVar3[-6] = uVar14 << 0x10 | uVar12 >> 0x10;
            puVar3[-7] = uVar12 << 0x10 | uVar10 >> 0x10;
            puVar3 = puVar3 + -8;
            bVar26 = SBORROW4(iVar6,0x20);
            iVar6 = iVar6 + -0x20;
            bVar25 = iVar6 < 0;
          }
        } while (bVar25 == bVar26);
        bVar26 = SBORROW4(iVar6 + 0x20,4);
        iVar6 = iVar6 + 0x1c;
        bVar25 = iVar6 < 0;
        do {
          if (bVar25 == bVar26) {
            pbVar5 = (byte *)((int)pbVar5 + 0xfffffffc);
            uVar10 = *(uint *)pbVar5;
            *puVar3 = uVar9 | uVar10 >> 0x10;
            uVar9 = uVar10 << 0x10;
            bVar26 = SBORROW4(iVar6,4);
            iVar6 = iVar6 + -4;
            bVar25 = iVar6 < 0;
            puVar3 = puVar3 + -1;
          }
        } while (bVar25 == bVar26);
        puVar3 = puVar3 + 1;
        pbVar5 = pbVar5 + 2;
        uVar9 = iVar6 + 6;
      }
      else if (uVar9 <= 2) {
        uVar9 = *puVar3 & 0xffffff00;} else {
        uVar9 = *puVar3 & 0xff000000;}
        bVar26 = SBORROW4(param_3,0x20);
      if ((uVar9 & 4) != 0) {
        bVar2 = pbVar5[-2];
        *(byte *)((int)puVar3 + -1) = pbVar5[-1];
        *(byte *)((int)puVar3 + -2) = bVar2;
        pbVar4 = pbVar5 + -3;
        pbVar5 = pbVar5 + -4;
        bVar2 = *pbVar5;
        *(byte *)((int)puVar3 + -3) = *pbVar4;
        puVar3 = puVar3 + -1;
        *(byte *)puVar3 = bVar2;
      }
      if ((uVar9 & 2) != 0) {
        pbVar4 = pbVar5 + -1;
        pbVar5 = pbVar5 + -2;
        bVar2 = *pbVar5;
        *(byte *)((int)puVar3 + -1) = *pbVar4;
        puVar3 = (uint *)((int)puVar3 + -2);
        *(byte *)puVar3 = bVar2;
      }
      if ((uVar9 & 1) != 0) {
        pbVar5 = pbVar5 + -1;
        puVar3 = (uint *)((int)puVar3 + -1);
        *(byte *)puVar3 = *pbVar5;
      }
      return ((ulonglong)(pbVar5) << 32 | (ulonglong)(u32)(puVar3));
    }
    while (uVar9 = param_3 - 0x20, 0x1f < param_3) {
      uVar13 = *(undefined4 *)((int)pbVar5 + 0xfffffff8);
      uVar11 = *(undefined4 *)((int)pbVar5 + 0xfffffff4);
      uVar8 = *(undefined4 *)((int)pbVar5 + 0xfffffff0);
      uVar22 = *(undefined4 *)((int)pbVar5 + 0xffffffec);
      uVar20 = *(undefined4 *)((int)pbVar5 + 0xffffffe8);
      uVar18 = *(undefined4 *)((int)pbVar5 + 0xffffffe4);
      uVar16 = *(undefined4 *)((int)pbVar5 + 0xffffffe0U);
      __pld((int)pbVar5 + 0xffffffa0);
      *(undefined4 *)((int)pbVar4 + 0xfffffffc) = *(undefined4 *)((int)pbVar5 + 0xfffffffc);
      *(undefined4 *)((int)pbVar4 + 0xfffffff8) = uVar13;
      *(undefined4 *)((int)pbVar4 + 0xfffffff4) = uVar11;
      *(undefined4 *)((int)pbVar4 + 0xfffffff0) = uVar8;
      *(undefined4 *)((int)pbVar4 + 0xffffffec) = uVar22;
      *(undefined4 *)((int)pbVar4 + 0xffffffe8) = uVar20;
      *(undefined4 *)((int)pbVar4 + 0xffffffe4) = uVar18;
      pbVar4 = (byte *)((int)pbVar4 + 0xffffffe0);
      *(undefined4 *)pbVar4 = uVar16;
      pbVar5 = (byte *)((int)pbVar5 + 0xffffffe0U);
      param_3 = uVar9;
    }
    uVar8 = 0;
    if ((bool)((byte)(uVar9 >> 4) & 1)) {
      iVar6 = (int)pbVar5 + 0xfffffffc;
      uVar13 = *(undefined4 *)((int)pbVar5 + 0xfffffff8);
      uVar11 = *(undefined4 *)((int)pbVar5 + 0xfffffff4);
      pbVar5 = (byte *)((int)pbVar5 + 0xfffffff0);
      uVar8 = *(undefined4 *)pbVar5;
      *(undefined4 *)((int)pbVar4 + 0xfffffffc) = *(undefined4 *)iVar6;
      *(undefined4 *)((int)pbVar4 + 0xfffffff8) = uVar13;
      *(undefined4 *)((int)pbVar4 + 0xfffffff4) = uVar11;
      pbVar4 = (byte *)((int)pbVar4 + 0xfffffff0);
      *(undefined4 *)pbVar4 = uVar8;
    }
    if ((int)(param_3 << 0x1c) < 0) {
      iVar6 = (int)pbVar5 + 0xfffffffc;
      pbVar5 = (byte *)((int)pbVar5 + 0xfffffff8);
      uVar8 = *(undefined4 *)pbVar5;
      pbVar4 = (byte *)((int)pbVar4 + 0xfffffff8);
      *(undefined4 *)pbVar4 = uVar8;
    }
    if ((bool)((byte)(uVar9 >> 2) & 1)) {
      pbVar5 = (byte *)((int)pbVar5 + 0xfffffffc);
      uVar8 = *(undefined4 *)pbVar5;
      pbVar4 = (byte *)((int)pbVar4 + 0xfffffffc);
      *(undefined4 *)pbVar4 = uVar8;
    }
    uVar7 = (undefined2)uVar8;
    if ((uVar9 & 3) != 0) {
      bVar26 = (bool)((byte)(uVar9 >> 1) & 1);
      param_3 = param_3 << 0x1f;
      bVar25 = (int)param_3 < 0;
      if (bVar26) {
        pbVar5 = (byte *)((int)pbVar5 + 0xfffffffe);
        uVar7 = *(undefined2 *)pbVar5;
      }
      if (bVar25) {
        param_3 = (uint)*(byte *)((int)pbVar5 + 0xffffffff);
      }
      if (bVar26) {
        pbVar4 = (byte *)((int)pbVar4 + 0xfffffffe);
        *(undefined2 *)pbVar4 = uVar7;
      }
      if (bVar25) {
        *(char *)((int)pbVar4 + 0xffffffff) = (char)param_3;
      }
      return ((ulonglong)(pbVar5) << 32 | (ulonglong)(u32)(pbVar4));
    }
    return ((ulonglong)(pbVar5) << 32 | (ulonglong)(u32)(pbVar4));
  }
}

