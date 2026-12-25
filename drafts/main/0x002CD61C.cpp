//! 0x002CD61C sub_main_002CD61C
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002CD55C(int, int, int);
extern "C" void sub_main_002D1884(int);
extern "C" int sub_main_002D70E4(...);
//! 0x002CD61C sub_main_002CD61C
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
extern "C" undefined4 sub_main_002CD61C(int *param_1,undefined4 param_2,undefined4 param_3, Unk_main_vtable_005E1930 *param_4,undefined4 param_5,undefined4 param_6, undefined4 param_7,undefined4 param_8,undefined4 param_9)
{
  undefined4 param_5_c = param_5;
  int iVar3;
  undefined4 uVar1;
  int iVar2;
  int iVar2_c2;
  int iVar2_c;

    if (M2C_FIELD(param_1, u8 *, 4) == 0) {
        return 0;
    }
  else {
    iVar3 = *param_1;
    undefined4 a_78 = param_8;
    iVar2 = sub_main_002D70E4(iVar3,param_2,param_3,param_4,param_5_c,param_6,param_7,a_78,param_9,
                              0,2 + param_1);
    iVar2_c2 = iVar2;
    iVar2_c = iVar2_c2;
    uVar1 = 0;
    if (iVar2_c != 0) {
      sub_main_002D1884(iVar3);
      uVar1 = (!(*(char *)(iVar3 + 0x44) == '\0')) ? 0 : sub_main_002CD55C(*(undefined4 *)(iVar3 + 0x38),*(undefined4 *)(iVar3 + 0x3c),
                                  param_8);
    }
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return uVar1;
}

