//@flags: fpreg
//! 0x0033D5FC sub_main_0033D5FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0033D1C4(int *, u8 *, int, int, int, int);
extern "C" int *sub_main_0033E184(int, u8 *, int, int);
extern int data_0033D678;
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
extern s32 data_005DCB70;
extern s32 data_005DCC80;
extern "C" int * sub_main_0033D5FC(undefined4 param_1,u8 *param_2,int param_3,undefined4 param_4, undefined4 param_5,undefined8 param_6)
{
    int iVar1;
    int *piVar2;
    piVar2 = sub_main_0033E184(param_1, param_2, M2C_FIELD(param_2, s32 *, 0xC), M2C_FIELD(param_2, s32 *, 0x10));
    M2C_FIELD(piVar2, s32 *, 0x78) = 0;
    M2C_FIELD(piVar2, s32 **, 0) = &data_005DCB70;
    { u8 **at_2 = &M2C_FIELD(piVar2, u8 **, 0x74); *at_2 = (u8 *) ((u8 *)&data_005DCB70 + 0x44); }
    int * piVar2_in = piVar2;
    M2C_FIELD(piVar2_in, s32 *, 0x7C) = 0;
    {
        s32 *at_4 = &M2C_FIELD(piVar2_in, s32 *, 0x58);
        *at_4 = param_3;
    }
    M2C_FIELD(piVar2_in, u8 **, 0x14) = (u8 *) ((int *)((u8 *)(piVar2_in) + 0x74));
    sub_main_0033D1C4(piVar2_in,param_2,param_4,param_5,(int)param_6,(int)((ulonglong)param_6 >> 0x20));
    return piVar2_in;
}

