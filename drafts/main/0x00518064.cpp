//@flags: O2
//! 0x00518064 sub_main_00518064
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00300CDC(...);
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
extern "C" undefined4 sub_main_00518064(uint *param_1,undefined1 *param_2,uint param_3,uint *param_4,undefined1 *param_5, uint param_6,int param_7)
{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
    u32 *sp0;
    s32 var_r4;
  
  uVar16 = *param_4;
  if (param_7 == 1) {
    uVar16 = uVar16 + 2;
  }
  if ((int)uVar16 <= 0x7F) {
    iVar9 = 1;
  }
  else if ((int)uVar16 <= 0xFF) {
    iVar9 = 2;
  }
  else if ((int)uVar16 < 0x10000) {
    iVar9 = 3;
  }
  else if (!((int)uVar16 < 0x1000000)) {
    iVar9 = 5;
  } else {
    iVar9 = 4;
  }
  if ((int)param_6 <= 0x7F) {
    iVar8 = 1;
  }
  else if ((int)param_6 <= 0xFF) {
    iVar8 = 2;
  }
  else if ((int)param_6 < 0x10000) {
    iVar8 = 3;
  }
  else if (!((int)param_6 < 0x1000000)) {
    iVar8 = 5;
  } else {
    iVar8 = 4;
  }
  iVar12 = uVar16 + iVar9 + param_6 + iVar8 + 2;
  if (iVar12 <= 0x7F) {
    iVar7 = 1;
  }
  else if (iVar12 <= 0xFF) {
    iVar7 = 2;
  }
  else if (iVar12 < 0x10000) {
    iVar7 = 3;
  }
  else if (iVar12 >= 0x1000000) {
    iVar7 = 5;
  } else {
    iVar7 = 4;
  }
  uVar10 = iVar12 + iVar7 + 1;
  if (!(uVar10 <= param_3)) {
    return ((undefined4)0xB3A03003);
  }
  if (param_6 != 0) {
    puVar13 = param_2 + ((iVar12 + iVar7) - param_6) + 1;
    puVar2 = param_5 + -1;
    puVar5 = puVar13 + -1;
    if ((param_6 & 1) != 0) {
      *puVar13 = *param_5;
    sp0 = param_1;
      puVar5 = puVar13;
    }
    for (uVar14 = param_6 >> 1; uVar14 != 0; uVar14 = uVar14 - 1) {
      puVar5[1] = puVar2[1];
      puVar2 = puVar2 + 2;
      puVar5 = puVar5 + 2;
      *puVar5 = *puVar2;
    }
  }
  *param_1 = uVar10;
    M2C_FIELD(param_2, s8 *, 0) = 0x30;
  pbVar4 = param_2 + 1;
  *param_2 = 0x30;
  bVar1 = (byte)iVar12;
  if (iVar7 != 1) {
    uVar10 = iVar7 - 1;
    pbVar11 = pbVar4 + uVar10;
    if (0 < (int)uVar10) {
      pbVar6 = pbVar11 + 1;
            if (uVar10 & 1) {
                var_r4 = iVar12 >> 8;
                pbVar6 -= 1;
                *pbVar6 = (s8) iVar12;
            }
      for (iVar15 = (int)uVar10 >> 1; iVar15 != 0; iVar15 = iVar15 + -1) {
        pbVar6[-1] = (byte)iVar12;
        pbVar6 = pbVar6 + -2;
        *pbVar6 = (byte)((uint)iVar12 >> 8);
        iVar12 = iVar12 >> 0x10;
      }
      pbVar11 = pbVar11 + -uVar10;
    }
    *pbVar11 = (byte)uVar10 | 0x80;
  } else {
    *pbVar4 = bVar1 & 0x7f;
  }
  pbVar11 = pbVar4 + iVar7 + 1;
  pbVar4[iVar7] = 0x30;
  bVar1 = (byte)uVar16;
  if (iVar9 != 1) {
    uVar10 = iVar9 - 1;
    pbVar4 = pbVar11 + uVar10;
    if (0 < (int)uVar10) {
      pbVar6 = pbVar4 + 1;
      if ((uVar10 & 1) != 0) {
        uVar16 = (int)uVar16 >> 8;
        *pbVar4 = bVar1;
        pbVar6 = pbVar4;
      }
      for (iVar12 = (int)uVar10 >> 1; iVar12 != 0; iVar12 = iVar12 + -1) {
        iVar7 = (int)uVar16 >> 8;
        pbVar6[-1] = (byte)uVar16;
        pbVar6 = pbVar6 + -2;
        *pbVar6 = (byte)(uVar16 >> 8);
        uVar16 = (int)uVar16 >> 0x10;
      }
      pbVar4 = pbVar4 + -uVar10;
    }
    *pbVar4 = (byte)uVar10 | 0x80;
  } else {
    *pbVar11 = bVar1 & 0x7f;
  }
  sub_main_00300CDC((Unk_main_vtable_005DAE24 *)(pbVar11 + iVar9),(uint *)param_4[1],*param_4,
                    (byte)iVar7);
  pbVar4 = ((Unk_main_vtable_005DAE24 *)(pbVar11 + iVar9))->unk_4 + (*param_4 - 4);
  if (param_7 == 1) {
    pbVar11 = pbVar4 + 1;
    *pbVar4 = 5;
    pbVar4 = pbVar4 + 2;
    *pbVar11 = 0;
  }
  *pbVar4 = 4;
  bVar1 = (byte)param_6;
  if (iVar8 != 1) {
    uVar16 = iVar8 - 1;
    pbVar4 = pbVar4 + 1 + uVar16;
    if (0 < (int)uVar16) {
      pbVar11 = pbVar4 + 1;
      if ((uVar16 & 1) != 0) {
        param_6 = (int)param_6 >> 8;
        *pbVar4 = bVar1;
        pbVar11 = pbVar4;
      }
      for (iVar9 = (int)uVar16 >> 1; iVar9 != 0; iVar9 = iVar9 + -1) {
        pbVar11[-1] = (byte)param_6;
        pbVar11 = pbVar11 + -2;
        *pbVar11 = (byte)(param_6 >> 8);
        param_6 = (int)param_6 >> 0x10;
      }
      pbVar4 = pbVar4 + -uVar16;
    }
    *pbVar4 = (byte)uVar16 | 0x80;
  } else {
    pbVar4[1] = bVar1 & 0x7f;
  }
  return 0;
}

