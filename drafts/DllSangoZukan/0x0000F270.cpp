//@flags: fpreg
//! DllSangoZukan:0x0000F270 sub_DllSangoZukan_0000F270
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSangoZukan_00000210(...);
extern "C" int sub_DllSangoZukan_000005C0(...);
extern "C" undefined4 sub_DllSangoZukan_000005C8(...);
extern "C" undefined4 sub_DllSangoZukan_000005D0(...);
extern u8 data_000312EC[];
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
static __forceinline u8 ButtonType(u8 i, int f) { if (i == 0 && f != 0) { return 1; } return data_000312EC[i]; }
extern "C" void sub_DllSangoZukan_0000F270(u8 *param_1) {
    undefined4 uVar2;
    undefined1 uVar4;
    int iVar1 = sub_DllSangoZukan_000005C0(*M2C_FIELD(param_1, s32 **, 8) + 0x14C00 + 0x368);
    u8 * param_1_in = param_1;
    uVar4 = ButtonType(param_1_in[0xe0], iVar1);
    if (M2C_FIELD((param_1_in + ((u32) param_1_in[0xe0] * 4)), int *, 0x28) == 0) {
        s32 kind = 6;
        iVar1 = sub_DllSangoZukan_00000210(0x28,M2C_FIELD(param_1_in, u32 *, 4));
        uVar2 = iVar1;
        if (iVar1 != 0) {
            uVar2 = sub_DllSangoZukan_000005C8(uVar4);
            uVar2 = sub_DllSangoZukan_000005D0(iVar1,uVar2,kind,M2C_FIELD(param_1_in, u32 *, 4),0,5);
        }
        M2C_FIELD((param_1_in + ((uint)M2C_FIELD(param_1_in, u8 *, 0xe0) * 4)), u32 *, 0x28) = uVar2;
    }
    if (M2C_FIELD((param_1_in + ((uint)M2C_FIELD(param_1_in, u8 *, 0xe0) * 4)), int *, 0x7c) == 0) {
        iVar1 = sub_DllSangoZukan_00000210(0x28,M2C_FIELD(param_1_in, u32 *, 4));
        uVar2 = iVar1;
        if (iVar1 != 0) {
            uVar2 = sub_DllSangoZukan_000005C8(uVar4);
            uVar2 = sub_DllSangoZukan_000005D0(iVar1,uVar2,5,M2C_FIELD(param_1_in, u32 *, 4),0,5);
        }
        M2C_FIELD((param_1_in + ((uint)M2C_FIELD(param_1_in, u8 *, 0xe0) * 4)), u32 *, 0x7c) = uVar2;
    }
    if (M2C_FIELD((param_1_in + ((uint)M2C_FIELD(param_1_in, u8 *, 0xe0) * 4)), int *, 0x98) == 0) {
        iVar1 = sub_DllSangoZukan_00000210(0x28,M2C_FIELD(param_1_in, u32 *, 4));
        uVar2 = iVar1;
        if (iVar1 != 0) {
            uVar2 = sub_DllSangoZukan_000005C8(uVar4);
            uVar2 = sub_DllSangoZukan_000005D0(iVar1,uVar2,2,M2C_FIELD(param_1_in, u32 *, 4),0,5);
        }
        M2C_FIELD((param_1_in + ((uint)M2C_FIELD(param_1_in, u8 *, 0xe0) * 4)), u32 *, 0x98) = uVar2;
    }
    M2C_FIELD((param_1_in + ((uint)M2C_FIELD(param_1_in, u8 *, 0xe0) * 4)), u32 *, 0xb4) = 0;
    return;
}
