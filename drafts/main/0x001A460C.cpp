//@flags: O2
//! 0x001A460C sub_main_001A460C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001A8D10(int, int, int, int, int, int, int, int, int, int, int);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" int sub_main_0050C57C(void);
static inline int ihget_ub_main_001A460C_0_c(int p) { return *(int *)(p + 0xa8); }
static inline ushort ihget_ub_main_001A460C_1_c(int p) { return *(ushort *)(p + 0xac); }
static inline short ihget_ub_main_001A460C_2_c(int p) { return *(short *)(p + 0xb2); }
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
extern "C" void sub_main_001A460C(int param_1,undefined4 param_2,undefined4 param_3,int param_4,ushort *param_5)
{
    s16 *var_r2_2;
    s32 var_r1_2;
    s32 var_r1_3;
    s16 *var_r0_2;
  undefined4 param_2_c = param_2;
  short *psVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  
  iVar2 = ((int)0x7FFF);
  if (ihget_ub_main_001A460C_0_c(param_1) != 0) {
    iVar8 = param_1;
    uVar9 = param_2_c;
    iVar6 = param_4;
    if ((*param_5 & 0x8000) != 0) {
      *param_5 = *param_5 & 0x7fff;
      sub_main_003016E0(param_1, 0x1764);
      iVar3 = sub_main_0050C57C();
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0xa8) = 0;
      }
      else {
        var_r1_2 = 0x20;
        *(undefined4 *)(param_1 + 0xa8) = 1;
        iVar3 = ((int)0x1764);
        *(ushort *)(param_1 + 0xac) = *param_5;
        iVar7 = 1;
        *(ushort *)(param_1 + 0xae) = param_5[1];
        *(ushort *)(param_1 + 0xb0) = param_5[2];
        *(ushort *)(param_1 + 0xb2) = param_5[3];
        *(ushort *)(param_1 + 0xa0) = *param_5;
        *(ushort *)(param_1 + 0xa2) = param_5[1];
        *(ushort *)(param_1 + 0xa4) = param_5[2];
        *(undefined4 *)(iVar3 + param_1) = 0x7fffffff;
        do {
          iVar3 = iVar7 + 1;
          iVar5 = iVar5 + 2;
          *(undefined4 *)(param_1 + (0x20 - iVar7) * 4 + 0x16e4) = 0x7fffffff;
          iVar7 = iVar7 + 2;
          *(undefined4 *)(param_1 + (0x20 - iVar3) * 4 + 0x16e4) = 0x7fffffff;
        } while (iVar5 < 0x21);
        iVar3 = 0;
        iVar5 = 0x21;
        do {
          iVar7 = param_1 + iVar3 * 4;
          *(short *)(((int)0x1870) + param_1 + iVar3 * 2) = (short)iVar2;
          *(undefined4 *)(iVar7 + 0x1768) = 0;
          iVar5 = iVar5 + -1;
          iVar3 = iVar3 + 1;
          *(undefined4 *)(iVar7 + 0x17ec) = 0;
        } while (iVar5 != 0);
      }
    }
        var_r1_2 = 0x20;
        var_r0_2 = (s16 *) (param_4 + 0x80);
    do {
      iVar3 = iVar3 + -1;
      psVar1 = psVar4 + -2;
      psVar4[-1] = psVar4[-1] >> 1;
      psVar4 = psVar4 + -2;
      *psVar4 = *psVar1 >> 1;
    } while (iVar3 != 0);
    if ((ihget_ub_main_001A460C_1_c(param_1) & 1) != 0) {
      sub_main_001A8D10(param_1 + 0xb4,param_2_c,param_3,param_4,param_4,0x40,
                        (int)ihget_ub_main_001A460C_2_c(param_1),iVar8,uVar9,param_3,iVar6);
    }
        var_r1_3 = 0x40;
        var_r2_2 = (s16 *) (param_4 + 0x7E);
    do {
      iVar3 = *psVar4 * 2;
      iVar5 = iVar2;
      if ((iVar3 < 0x8000) && (iVar5 = iVar3, iVar3 < -0x8000)) {
        iVar5 = iVar8;
      }
      iVar6 = iVar6 + -1;
      *psVar4 = (short)iVar5;
      psVar4 = psVar4 + -1;
        } while (var_r1_3 != 0);
  }
  return;
}

