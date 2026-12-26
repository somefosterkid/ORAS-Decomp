//@flags: O2
//! DllStrInput:0x000064E4 sub_DllStrInput_000064E4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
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

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" s32 sub_DllStrInput_00000180(void);
extern "C" s32 **sub_DllStrInput_000001A8(u32 size, void* heap);
extern "C" s32 sub_DllStrInput_00000268(s32, int, int);
extern "C" void *sub_DllStrInput_00000280(...);
extern "C" u8 *sub_DllStrInput_000005F8(s32);
extern "C" s32 sub_DllStrInput_00000600(...);
extern "C" s32 sub_DllStrInput_000023EC(s32, int);







extern s32 data_DllStrInput_00007050;
extern s32 data_DllStrInput_00009614;
extern s32 data_DllStrInput_00009628;

extern "C" u8 *sub_DllStrInput_000064E4(s32 arg0, u8 *arg1) {
    s32 **temp_r0_3;
    s32 var_r0;
    void *temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 var_r7;
    u8 *temp_r0;
    u8 *temp_r0_5;
    u8 *temp_r4;
    { u8 * rc = sub_DllStrInput_000005F8(arg0); temp_r0 = rc; }
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllStrInput_00009628;
    int kHeld0 = 0;
    u8 *base1 = temp_r0 + 0x30;
    M2C_FIELD(base1, s32 *, 0) = kHeld0;
    M2C_FIELD(base1, s32 *, 4) = 0;
    if (!(M2C_FIELD(arg1, u8 *, 0x10) == 0)) {
        var_r0 = 8;
    } else {
        var_r0 = 0x16;
    }
    temp_r0_2 = sub_DllStrInput_00000280(sub_DllStrInput_00000268(var_r0, kHeld0, kHeld0), 0x8D, 0x300, 0, 0);
    M2C_FIELD(temp_r0, void **, 0x20) = temp_r0_2;
    temp_r0_3 = sub_DllStrInput_000001A8(0x84, temp_r0_2);
    if (!(temp_r0_3 != 0)) {
        var_r7 = 0;
        goto block_11;
    }
    *temp_r0_3 = &data_DllStrInput_00009614;
    temp_r0_4 = sub_DllStrInput_00000600(((s32 **) &M2C_FIELD(temp_r0_3, u8 *, 0x68)));
    var_r7 = temp_r0_4 - 0x68;
    temp_r4 = (u8 *) (temp_r0_4 - 0x64);
    temp_r0_5 = (u8 *) (temp_r0_4 - 0x50);
    M2C_FIELD(temp_r0_5, s32 *, 0) = 0;
    M2C_FIELD(temp_r0_5, u8 **, -0x14) = arg1;
    s32 arg2_0 = var_r7;
    sub_DllStrInput_000023EC(arg2_0, 0);
    temp_r0_6 = sub_DllStrInput_00000180();
    switch (temp_r0_6) {
    default:
        M2C_FIELD(temp_r4, s32 *, 0x50) = 1;
        M2C_FIELD(temp_r4, s32 *, 0x4C) = 0;
        for (;;) {
            M2C_FIELD(temp_r4, s16 *, 0x54) = 0;
            M2C_FIELD(temp_r4, s16 *, 0x56) = 0;
            M2C_FIELD(temp_r4, s32 *, 0x58) = (s32) M2C_FIELD((((s32 *)((u8 *)&data_DllStrInput_00007050 + (M2C_FIELD(arg1, s32 *, 4) * 4)))), u16 *, 0);
            M2C_FIELD((temp_r4 + 0x58), s32 *, 4) = 0;
block_11:
            M2C_FIELD(temp_r0, u8 **, 0x28) = arg1;
            M2C_FIELD(temp_r0, s32 *, 0x24) = var_r7;
            return temp_r0;
        case 8:
        case 1:
            M2C_FIELD(temp_r4, s32 *, 0x4C) = (s32) M2C_FIELD((((s32 *)((u8 *)&data_DllStrInput_00007050 + (M2C_FIELD(arg1, s32 *, 4) * 4)))), u16 *, 2);
            M2C_FIELD((temp_r4 + 0x4C), s32 *, 4) = 0;
        }
    }
}
