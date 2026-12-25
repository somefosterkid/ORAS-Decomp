//! DllBoxSearch:0x00002048 sub_DllBoxSearch_00002048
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllBoxSearch_000001B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBoxSearch_000002E0(s32, u8 *, u8 *);
extern "C" s32 sub_DllBoxSearch_000002F0(s32);
extern "C" s32 sub_DllBoxSearch_00000308(void* p);
extern "C" s32 sub_DllBoxSearch_00000320(s32);
extern "C" s32 sub_DllBoxSearch_00000390(...);
extern "C" s32 sub_DllBoxSearch_00002BA0(u8 *, s8, u8);
extern "C" s32 sub_DllBoxSearch_00002DC4(u8 *, int);
extern "C" s32 sub_DllBoxSearch_000038B8(u8 *, s8, u8);
extern "C" s32 sub_DllBoxSearch_0000491C(...);











extern s32 data_DllBoxSearch_00006060;

extern "C" s32 sub_DllBoxSearch_00002048(u8 *arg0, s8 arg1) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r0_4;
    s32 temp_r0_5;
    void *temp_r0_6;
    u8 temp_r0;
    u8 var_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r6;
    u8 * arg0_l = arg0;
    temp_r4 = M2C_FIELD(arg0_l, u8 **, 0x28);
    M2C_FIELD(temp_r4, s8 *, 0xD3) = arg1;
    temp_r0 = M2C_FIELD(temp_r4, u8 *, 0xD0);
    if (temp_r0 == 0) {
        goto block_5;
    }
    if (temp_r0 == 3) {
        goto block_11;
    }
    if (temp_r0 == 5) {
        goto block_17;
    }
    sub_DllBoxSearch_000001B8(0, 0, 0);
block_4:
    return 0xA;
block_5:
    { u8 rc = M2C_FIELD(temp_r4, u8 *, 0xD2); var_r0 = rc; }
    temp_r6 = M2C_FIELD(arg0_l, u8 **, 0x28);
    s8 arg1_c = arg1;
    if (!((u32) var_r0 < 0xAU)) {
        sub_DllBoxSearch_000001B8(0, 0, 0);
        var_r0 = 0;
    }
    sub_DllBoxSearch_00000390(M2C_FIELD(temp_r6, s32 *, 0x48), M2C_FIELD((M2C_FIELD(((s32 *)((u8 *)(&data_DllBoxSearch_00006060) + (var_r0 * 4))), s32 *, 0) + (arg1_c * 4)), s32 *, 0));
    if (sub_DllBoxSearch_000002F0(M2C_FIELD(temp_r6, s32 *, 0x48)) == 0) {
        goto block_4;
    }
    sub_DllBoxSearch_000002E0(M2C_FIELD(temp_r4, s32 *, 8), temp_r4 + 0xD8, temp_r4 + 0xE0);
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0x28), s32 *, 8);
    if (!(temp_r0_2 == 0)) {
        sub_DllBoxSearch_00000320(temp_r0_2);
        _ZdlPv();
    }
    sub_DllBoxSearch_00002DC4(arg0_l, 0);
    M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r4, f32 *, 0x10) = 0.0f;
    return 9;
block_11:
    sub_DllBoxSearch_00002BA0(arg0_l, arg1, M2C_FIELD(temp_r4, u8 *, 0xD2));
    if (!(M2C_FIELD(temp_r4, s32 *, 0x60) == 0)) {
        sub_DllBoxSearch_000002E0(M2C_FIELD(temp_r4, s32 *, 8), temp_r4 + 0xD8, temp_r4 + 0xE0);
        temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0x28), s32 *, 8);
        if (!(temp_r0_3 == 0)) {
            sub_DllBoxSearch_00000320(temp_r0_3);
            _ZdlPv();
        }
        sub_DllBoxSearch_00002DC4(arg0_l, 3);
        M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r4, f32 *, 0x10) = 0.0f;
        return 9;
    }
    temp_r4_2 = M2C_FIELD(arg0_l, u8 **, 0x28);
    temp_r0_4 = M2C_FIELD(temp_r4_2, void **, 0x5C);
    if (temp_r0_4 == 0) {
        goto block_4;
    }
    sub_DllBoxSearch_00000308(temp_r0_4);
    M2C_FIELD(temp_r4_2, s32 *, 0x5C) = 0;
    M2C_FIELD(temp_r4_2, s32 *, 0x60) = 0;
    goto block_4;
block_17:
    sub_DllBoxSearch_000038B8(arg0_l, arg1, M2C_FIELD(temp_r4, u8 *, 0xD2));
    if (!(M2C_FIELD(temp_r4, s32 *, 0x54) == 0)) {
        sub_DllBoxSearch_000002E0(M2C_FIELD(temp_r4, s32 *, 8), temp_r4 + 0xD8, temp_r4 + 0xE0);
        temp_r0_5 = M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0x28), s32 *, 8);
        if (!(temp_r0_5 == 0)) {
            sub_DllBoxSearch_00000320(temp_r0_5);
            _ZdlPv();
        }
        sub_DllBoxSearch_00002DC4(arg0_l, 5);
        sub_DllBoxSearch_0000491C(M2C_FIELD(temp_r4, s32 *, 0), *M2C_FIELD(temp_r4, u8 **, 0x50));
        M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r4, f32 *, 0x10) = 0.0f;
        return 9;
    }
    temp_r4_3 = M2C_FIELD(arg0_l, u8 **, 0x28);
    temp_r0_6 = M2C_FIELD(temp_r4_3, void **, 0x50);
    if (temp_r0_6 == 0) {
        goto block_4;
    }
    sub_DllBoxSearch_00000308(temp_r0_6);
    M2C_FIELD(temp_r4_3, s32 *, 0x50) = 0;
    M2C_FIELD(temp_r4_3, s32 *, 0x54) = 0;
    goto block_4;
}
