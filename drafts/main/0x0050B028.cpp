//@flags: fpreg
//! 0x0050B028 sub_main_0050B028
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_0061E3DC[];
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
extern "C" void sub_main_0050B028(float in_s0, float in_s1, float in_s2, float in_s3)
{
  float fVar1;
  int iVar2;

  float fVar3;



  float fVar4;
    f32 var_s1;
    f32 var_s2;
    f32 var_s3;

    fVar1 = in_s0;
    var_s1 = in_s1;
    var_s2 = in_s2;
    var_s3 = in_s3;
    if (!(fVar1 > 0.0f)) {
        fVar1 = 0.0f;
    } else if (M2C_BITWISE(s32, fVar1) >= 0x3F800000) {
        fVar1 = 1.0f;
    }
    M2C_FIELD(data_0061E3DC, f32 *, 0x660) = fVar1;
    if (!(var_s1 > 0.0f)) {
        var_s1 = 0.0f;
    } else if (M2C_BITWISE(s32, var_s1) >= 0x3F800000) {
        var_s1 = 1.0f;
    }
    M2C_FIELD(data_0061E3DC, f32 *, 0x664) = var_s1;
    if (!(var_s2 > 0.0f)) {
        var_s2 = 0.0f;
    } else if (M2C_BITWISE(s32, var_s2) >= 0x3F800000) {
        var_s2 = 1.0f;
    }
    M2C_FIELD(data_0061E3DC, f32 *, 0x668) = var_s2;
    if (!(var_s3 > 0.0f)) {
        var_s3 = 0.0f;
    } else if (M2C_BITWISE(s32, var_s3) >= 0x3F800000) {
        var_s3 = 1.0f;
    }
    M2C_FIELD(data_0061E3DC, f32 *, 0x66C) = var_s3;
}

