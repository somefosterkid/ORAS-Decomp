//! 0x002D6D54 sub_main_002D6D54
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }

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
extern "C" void sub_main_002D6D54(u8 *param_1,int param_2,int param_3)
{
  ushort uVar1;
  short uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11; u8 *iVar11_p;
  int iVar12;
  int iVar13;
  int iVar14;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  
  iStack_48 = 0;
  uVar6 = (uint)*(byte *)(param_1 + 0x4d);
  iVar3 = 1 << uVar6;
  iVar13 = *(int *)(param_1 + 0x14) +
           ((param_3 >> uVar6) * *(int *)(param_1 + 0x38) + (param_2 >> uVar6)) * 4;
  do {
    param_2 = 0;
    do {
      iStack_50 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + iStack_48 * 8 + iStack_50) break;
        iVar7 = 0;
        iVar9 = (iStack_50 + (iStack_4c + iStack_48 * 2) * 8) * 8;
        iVar8 = iStack_4c * (8U >> uVar6) +
                (iStack_50 + iStack_48 * 8 >> uVar6) * *(int *)(param_1 + 0x38);
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + iStack_4c * 8 + iVar7) break;
          iVar11 = iVar7 >> 1;
          iVar7 = iVar7 + iVar3;
          iVar11_p = param_1 + iVar11 + iStack_4c * 4 + (iStack_50 >> 1) * 8 + iStack_48 * 0x20;
          uVar1 = (ushort)*(byte *)((u8 *)iVar11_p + 0x380);
          uVar2 = (ushort)*(byte *)((u8 *)iVar11_p + 0x3c0);
          uVar10 = (uint)*(byte *)(param_1 + iVar9 + 0x400);
          iVar11 = uVar10 + (uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
          iVar14 = uVar10 + (uVar2 * -0x5b69 + (short)uVar1 * -0x2c0d + 0x43fb00 >> 0xf);
          uVar4 = __usat(iVar11, 8);
          UnsignedDoesSaturate(iVar11,8);
          iVar11 = uVar10 + ((short)uVar1 * 0x7169 + -0x389480 >> 0xe);
          iVar12 = iVar13 + iVar8 * 4;
          uVar5 = __usat(iVar14, 8);
          UnsignedDoesSaturate(iVar14,8);
          *(char *)(iVar13 + iVar8 * 4) = (char)uVar4;
          uVar4 = __usat(iVar11, 8);
          UnsignedDoesSaturate(iVar11,8);
          *(char *)(iVar12 + 1) = (char)uVar5;
          *(char *)(iVar12 + 2) = (char)uVar4;
          iVar8 = iVar8 + 1;
          iVar9 = iVar9 + iVar3;
          *(undefined1 *)(iVar12 + 3) = 0xff;
        } while (iVar7 < 8);
        iStack_50 = iStack_50 + iVar3;
      } while (iStack_50 < 8);
      if (8U >> uVar6 == 0) {
        return;
      }
      iStack_4c = iStack_4c + 1;
    } while (iStack_4c < 2);
    iStack_48 = iStack_48 + 1;
    if (1 < iStack_48) {
      return;
    }
  } while( true );
}

