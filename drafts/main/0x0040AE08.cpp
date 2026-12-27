//@flags: O2
//! 0x0040AE08 sub_main_0040AE08
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0015EBE0(Unk_main_vtable_005DAE24 *, int);
typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))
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
extern "C" undefined4 sub_main_0040AE08(int *param_1,Unk_main_vtable_005DAE24 *param_2,uint param_3,bool param_4, int param_5)
{
    bool h4 = param_4;
    uint h0 = param_3;
    Unk_main_vtable_005DAE24 *param_2_c = param_2;
    *param_1 = (int)param_2_c;
    param_1[1] = param_3;
    switch (param_3) {
    case 0:
        return 1;
    }
    if (param_2_c == (Unk_main_vtable_005DAE24 *)0x0) {
        return 1;
    }
    u32 h5 = param_5 + h4 * 0x10 + 0x37U;
    h0 = h0;
    if (h0 < (h5 & 0xffffffe0)) {
        return 0;
    }
    uint a_97 = param_3;
    sub_main_0015EBE0(param_2_c,a_97);
    undefined4 * puVar3 = (undefined4 *)*param_1;
    undefined4 uVar1 = ((undefined4)0x50495430);
    u16 kept1 = 0;
    puVar3[2] = 0;
    puVar3[3] = kept1;
    puVar3[4] = kept1;
    puVar3[5] = kept1;
    undefined4 uVar2 = ((undefined4)0xE3550078);
    puVar3[1] = uVar2;
    *puVar3 = uVar1;
    *(u16 *)(puVar3 + 2) = (u16)param_4;
    u16 h2 = kept1;
    *(u16 *)((int)puVar3 + 0x16) = (u16)param_5 + 0x18;
    int iVar4 = (s16)h2;
    while (iVar4 < param_4) {
        puVar3 = (undefined4 *)(*param_1 + (uint)*(ushort *)(*param_1 + 0x16) + iVar4 * 0x10);
        *puVar3 = h2;
        iVar4 = iVar4 + 1;
        puVar3[1] = h2;
        undefined4 * h1 = puVar3;
        h1[2] = h2;
        h1[3] = 0x800000;
    }
    return 1;
}

