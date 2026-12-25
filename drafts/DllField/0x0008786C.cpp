//@flags: O2
//! DllField:0x0008786C sub_DllField_0008786C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000330(...);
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
extern "C" int sub_DllField_0008786C(u8 *param_1,uint param_2,int param_3)
{
    s32 temp_r4;
    s32 var_ip;
    s32 var_ip_c;
    s32 var_r0;
    s32 var_r3;
  int param_3_c = param_3;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 >= 0x29) {
    sub_DllField_00000330(0, 0, 0);
  
  return 0;
} else {
    iVar1 = 0;
    iVar3 = *(int *)(param_1 + 0xdc);
    if (iVar3 != 0) {
      iVar2 = 0;
      do {
        if (((param_3_c == 0) ||
            (*(int *)(*(int *)(param_1 + 0xd8) + iVar2 * 0x15c + 0x14) == param_3_c)) &&
           (*(int *)(*(int *)(param_1 + 0xd8) + iVar2 * 0x15c + 0xc) ==
            *(int *)(param_1 + param_2 * 4 + 0x34))) {
          iVar1 = iVar1 + 1;
        }
        iVar3 = iVar3 + -1;
        iVar2 = iVar2 + 1;
      } while (iVar3 != 0);
      return iVar1;
    }
    var_ip = M2C_FIELD(param_1, s32 *, 0xDC);
    var_ip_c = var_ip;
    var_r0 = 0;
    if (var_ip_c != 0) {
        temp_r4 = M2C_FIELD(param_1, s32 *, 0xD8);
        var_r3 = 0;
        do {
            if (((param_3 == 0) || (*(s32 *)(temp_r4 + ((var_r3 * 0x15C) + 0x14)) == param_3)) && (*(s32 *)(temp_r4 + ((var_r3 * 0x15C) + 0xC)) == M2C_FIELD((param_1 + (param_2 * 4)), s32 *, 0x34))) {
                var_r0 += 1;
            }
            var_ip_c -= 1;
            var_r3 += 1;
        } while (var_ip_c != 0);
        return var_r0;
    }
  return 0;
}}

