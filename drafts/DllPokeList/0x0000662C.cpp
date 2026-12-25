//! DllPokeList:0x0000662C sub_DllPokeList_0000662C
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012A00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_DllPokeList_00000194(Unk_DllPokeListVtable_00012A00 *, int);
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)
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
extern "C" uint sub_DllPokeList_0000662C(Unk_DllPokeListVtable_00012A00 *param_1,uint param_2)
{
  undefined4 *puVar1;
    s8 var_r1;

    puVar1 = sub_DllPokeList_00000194(param_1, 0);
  undefined4 *puVar1_s = puVar1;
    s32 const &c0 = 0x12A00; M2C_FIELD(puVar1, s32 *, 0) = c0;
    M2C_FIELD(puVar1_s, s8 *, 0x34) = 3;
    M2C_FIELD(puVar1_s, s32 *, 8) = 0;
    M2C_FIELD(puVar1_s, s32 *, 0xC) = 0;
    M2C_FIELD(puVar1_s, s32 *, 0x10) = 0;
    M2C_FIELD(puVar1_s, s32 *, 0x14) = 0;
    M2C_FIELD(puVar1_s, s8 *, 0x18) = 0;
    M2C_FIELD(puVar1_s, s32 *, 0x1C) = 0;
    M2C_FIELD(puVar1_s, s32 *, 0x24) = 0;
    M2C_FIELD(puVar1_s, s8 *, 0x28) = 0;
    M2C_FIELD(puVar1_s, s8 *, 0x29) = 7;
    M2C_FIELD(puVar1_s, s32 *, 0x2C) = 0;
    M2C_FIELD(puVar1_s, s8 *, 0x30) = 0;
    M2C_FIELD(puVar1_s, s8 *, 0x31) = 7;
    M2C_FIELD(puVar1_s, s8 *, 0x32) = 0;
    M2C_FIELD(puVar1_s, s8 *, 0x33) = 0;
    if (param_2 != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(puVar1_s, s8 *, 0x35) = var_r1;
}

