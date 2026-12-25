//! 0x002DA6BC sub_main_002DA6BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern int data_0059F188;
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
extern "C" void sub_main_002DA6BC(u8 *param_1,int param_2,int param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *pbVar5;
  int iVar6;
  int iVar6_c;
  int iVar7;
  int iVar7_c;
  undefined4 uVar8;
  undefined4 uVar8_c;
  uint uVar9;
  int iVar10;
  u8 *iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iStack_40;
  
  uVar9 = (uint)*(byte *)(param_1 + 0x4d);
  uVar2 = param_3 >> uVar9;
  uVar3 = param_2 >> uVar9;
  iVar1 = 1 << uVar9;
  if ((uVar2 << uVar9 == param_3) && (uVar3 << uVar9 == param_2)) {
    iVar13 = *(int *)(param_1 + 0x38);
    iVar15 = *(int *)(param_1 + 0x14);
    iStack_40 = 0;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iStack_40) {
        return;
      }
      iVar10 = 0;
      iVar14 = iStack_40 << 3;
      iVar16 = (uVar3 & 7) + ((iStack_40 >> uVar9) + (uVar2 & 7)) * 8;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iVar10) break;
        iVar11 = param_1 + iVar14;
        uVar12 = (uint)*(byte *)(iVar11 + 0x400);
        iVar4 = (int)(uVar12 + ((u16)(ushort)*(byte *)(iVar11 + 0x3c0) * 0x59bb + -0x2cbd80 >> 0xe
                               )) >> 3;
        iVar6 = __usat(iVar4,5);
        iVar6_c = iVar6;
        UnsignedDoesSaturate(iVar4,5);
        pbVar5 = &data_0059F188 + iVar16;
        iVar4 = (int)(uVar12 + ((u16)(ushort)*(byte *)(iVar11 + 0x3c0) * -0x5b69 +
                                (u16)(ushort)*(byte *)(iVar11 + 0x380) * -0x2c0d + 0x43fb00 >> 0xf
                               )) >> 2;
        iVar7 = __usat(iVar4,6);
        iVar7_c = iVar7;
        UnsignedDoesSaturate(iVar4,6);
        iVar4 = (int)(uVar12 + ((u16)(ushort)*(byte *)(iVar11 + 0x380) * 0x7169 + -0x389480 >> 0xe
                               )) >> 3;
        uVar8 = UnsignedSaturate(iVar4,5);
        UnsignedDoesSaturate(iVar4,5);
        iVar10 = iVar10 + iVar1;
        iVar14 = iVar14 + iVar1;
        iVar16 = iVar16 + 1;
        *(ushort *)
         ((uVar2 & 0xfffffff8) * iVar13 * 2 + (uVar3 & 0xfffffff8) * 0x10 + iVar15 +
         (uint)*pbVar5 * 2) = (ushort)(iVar6_c << 0xb) | (ushort)(iVar7_c << 5) | (ushort)uVar8_c;
      } while (iVar10 < 8);
      iStack_40 = iStack_40 + iVar1;
    } while (iStack_40 < 8);
  }
  return;
}

