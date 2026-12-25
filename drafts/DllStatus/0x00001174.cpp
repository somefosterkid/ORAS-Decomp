//@flags: fpreg
//! DllStatus:0x00001174 sub_DllStatus_00001174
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


extern "C" s32 sub_DllStatus_00000190(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllStatus_00000198(s32, int);
extern "C" s32 sub_DllStatus_000001A0(s32, int, int);
extern "C" s32 sub_DllStatus_000001A8(s32, int, int);
extern "C" s32 sub_DllStatus_000001C8(s32, int);
extern "C" s32 sub_DllStatus_000001D0(s32);
extern "C" s32 sub_DllStatus_00000210(u8 *);
extern "C" s32 sub_DllStatus_00000218(...);
extern "C" s32 sub_DllStatus_00000220(s32);
extern "C" s32 sub_DllStatus_00000228(s32);
extern "C" s32 sub_DllStatus_00000230(s32);
extern "C" s32 sub_DllStatus_00000238(u8 *, s32, f32);
extern "C" s32 sub_DllStatus_00000240(...);
extern "C" s32 sub_DllStatus_00000248(u8 *, s32, f32);














extern s32 data_DllStatus_00010000;

extern "C" s32 sub_DllStatus_00001174(u8 *arg0) {
    f32 var_r1;
    f32 var_s0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r6;
    u8 *temp_r0_3;
    u8 *temp_r0_3_c;
    u8 *temp_r4;
    s32 kept = 0;
temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
    if (!(temp_r0 == 0)) {
        if (temp_r0 == 1) {
            goto block_4;
        }
        sub_DllStatus_00000190(0, 0, 0);
        return 1;
    }
    sub_DllStatus_00000198(M2C_FIELD(arg0, s32 *, 0x24), 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, s32 *, 0x24), 0xB, 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, s32 *, 0x24), 0xD, 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, s32 *, 0x24), 0x1F, 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, s32 *, 0x24), 0, 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, s32 *, 0x24), 1, 1);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, s32 *, 0x24), 0x20, 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, s32 *, 0x24), 0x21, 0);
    sub_DllStatus_000001A8(M2C_FIELD(arg0, s32 *, 0x24), 1, 0);
    sub_DllStatus_000001A8(M2C_FIELD(arg0, s32 *, 0x24), 0, 0);
    sub_DllStatus_000001C8(M2C_FIELD(arg0, s32 *, 0x24), 1);
    sub_DllStatus_000001D0(M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
block_4:
    if (!(sub_DllStatus_00000218(sub_DllStatus_00000210(arg0 + 0x10)) == 0)) {
        temp_r0_2 = sub_DllStatus_00000210(arg0 + 0x10);
        sub_DllStatus_00000220(temp_r0_2);
        temp_r6 = sub_DllStatus_00000228(temp_r0_2);
        temp_r4 = M2C_FIELD(arg0, u8 **, 0x18);
        temp_r5 = sub_DllStatus_00000230(temp_r0_2);
        temp_r4 = M2C_FIELD(arg0, u8 **, 0x18);
        temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x1bc);
        sub_DllStatus_00000238(temp_r4 + 0x20, temp_r1, M2C_FIELD(temp_r4, f32 *, 0x1C0) + (f32) (temp_r1 - temp_r6));
        M2C_FIELD(temp_r4, f32 *, 0x1C4) = (f32) (0 - temp_r5);
    } else {
        sub_DllStatus_00000240(M2C_FIELD(arg0, u8 **, 0x18) + 0x20);
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x18);
        temp_r0_3_c = temp_r0_3;
        var_s0 = M2C_FIELD(temp_r0_3_c, f32 *, 0x1C4);
        f32 var_s0_in = var_s0;
        var_r1 = (!(!(var_s0_in >= 0.0f))) ? var_s0_in : -var_s0_in;
        if (M2C_BITWISE(s32, var_r1) < 0x40000000) {
            goto block_18;
        }
        if (!(var_s0 >= 0.0f)) {
            var_r1 = var_s0;
            if (M2C_BITWISE(u32, var_r1) <= 0xC1200000U) {
                goto block_13;
            }
            var_s0 = -10.0f;
        } else {
block_13:
            if (!(!(var_s0 > 0.0f))) {
                var_r1 = var_s0;
                if (M2C_BITWISE(s32, var_r1) <= 0x41200000) {
                    goto block_16;
                }
                var_s0 = 10.0f;
            }
        }
block_16:
        sub_DllStatus_00000248(temp_r0_3_c + 0x20, M2C_BITWISE(s32, var_r1), var_s0);
        s32 first1 = (s32) M2C_FIELD(&data_DllStatus_00010000, s32 *, 0x90);
        s32 first2 = (s32) M2C_FIELD(((s32 *)((u8 *)(&data_DllStatus_00010000) + 0x90)), s32 *, 4);
        { s32 *at_2 = &M2C_FIELD(arg0, s32 *, 0x34); *at_2 = 0; }
        M2C_FIELD(arg0, s32 *, 0x2C) = first1;
        M2C_FIELD((arg0 + 0x2C), s32 *, 4) = first2;
    }
block_17:
    return 0;
block_18:
    s32 first1_2 = (s32) M2C_FIELD(&data_DllStatus_00010000, s32 *, 0x80);
    s32 first2_2 = (s32) M2C_FIELD(&data_DllStatus_00010000, s32 *, 0x84);
    M2C_FIELD(arg0, s32 *, 0x2C) = first1_2;
    M2C_FIELD(((u8 *) (arg0 + 0x2C)), s32 *, 4) = first2_2;
    M2C_FIELD(((u8 *) (arg0 + 0x2C)), s32 *, 8) =  kept;
    goto block_17;
}
