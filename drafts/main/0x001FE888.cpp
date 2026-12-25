//@flags: O2
//! 0x001FE888 sub_main_001FE888
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001FEC74(...);
extern "C" int sub_main_001FF3EC(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern int data_001FE788;
extern int data_001FE78C;
extern int data_001FE790;
template <class P, class A0, class A1, class A2, class A3, class A4, class A5> static inline int ihvc_ub_main_001FE888_0x34_c(P p, A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return (**(code **)(*p + 0x34))(p, a0, a1, a2, a3, a4, a5); }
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
extern "C" int sub_main_001FE888(int *param_1,uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iStack_8c[23];
  undefined1 auStack_88 [12];
  byte bStack_7c;
  
  iVar2 = sub_main_001FEC74(param_1);
  iVar1 = data_001FE788;
  iVar5 = 0;
  if ((iVar2 != 0)) {
    uVar4 = 0;
    iVar5 = 0;
    while (uVar4 < (uint)param_1[6]) {
                iVar3 = sub_main_001FF3EC(param_1 + (iVar5 * 0x10) + 0x1C);
      iVar2 = iVar1;
      if (iVar3 != 0) {
        iStack_8c[0] = 0;
        sub_main_003016E0(auStack_88,0x60);
        iVar2 = ihvc_ub_main_001FE888_0x34_c(param_1, auStack_88, 0x60, &iStack_8c[0], iVar3, 2, 0x12);
        if ((data_001FE78C != iVar2 * 0x400000) && (iStack_8c[0] == 0)) {
          iVar2 = data_001FE790;
        }
      }
      if ((-1 < iVar2) && ((((uint)bStack_7c & param_2 & 0xffffff7f) != 0 || (param_2 == 0)))) {
        iVar5 = iVar5 + 1;
      }
      uVar4 = uVar4 + 1;
    }
  }
  return iVar5;
}

