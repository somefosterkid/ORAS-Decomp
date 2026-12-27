//@flags: fpregNoai
//! 0x0040B558 sub_main_0040B558
#include "types.h"

// kept for its caller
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


extern "C" s32 sub_main_0040B174(s32, int);
extern "C" s32 sub_main_0040B188(u8 *, s32, s32, s32, int);


extern "C" void sub_main_004105AC(u8 *arg0) {
    s32 (***temp_r0_3)(void *, s32, s32);
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 > 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = sub_main_0040B174(temp_r0, 0);
        if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
            temp_r0_2 = sub_main_0040B174(M2C_FIELD(arg0, s32 *, 8), 0xFFFF);
            M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_2;
            temp_r0_3 = (s32 (***)(void *, s32, s32)) (*M2C_FIELD(arg0, s32 (*****)(s32, s32, s32), 0));
            M2C_FIELD(arg0, s32 *, 0x20) = (**temp_r0_3)(temp_r0_3, temp_r0_2, 0x20);
        }
        sub_main_0040B188(arg0 + 0x2C, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD((arg0 + 0x20), s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0);
    }
}

//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" u8 ***sub_main_0040B000(u32, s32);
extern "C" s32 sub_main_0056B474(u8 *, int, int);


extern "C" void sub_main_0056B3D8(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r5;
    s32 var_r2;
    u32 temp_r0;
    u32 var_r0;
    u8 **temp_r0_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x10);
    temp_r0 = M2C_FIELD(arg0, u32 *, 4);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x14) - temp_r5;
    if ((u32) (M2C_FIELD((arg0 + 4), s32 *, 4) - (temp_r1 >> 3)) >= (u32) (temp_r0 * 2)) {
        var_r2 = temp_r1 >> 3;
        if ((var_r2 == 0) && (var_r2 = M2C_FIELD(arg0, s32 *, 0xC), ((u32) var_r2 <= temp_r0))) {
            if (temp_r5 != 0) {
                var_r0 = 0;
                while (var_r0 < (u32) (temp_r1 >> 3)) {
                        var_r0 += 1;
                    }
                temp_r0_2 = *sub_main_0040B000(var_r0, temp_r1);
                M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 4)(temp_r0_2, temp_r5);
                M2C_FIELD(arg0, s32 *, 0x14) = 0;
                M2C_FIELD(arg0, s32 *, 0x10) = 0;
                M2C_FIELD(arg0, s32 *, 8) = 0;
            }
        } else {
            sub_main_0056B474(arg0, temp_r1 >> 3, (u32) var_r2);
        }
    }
}

//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_main_0041052C(u8 *);
extern "C" s32 sub_main_0041062C(u8 *);
extern "C" s32 sub_main_004E5EE8(u8 *);
extern "C" s32 sub_main_004E60C0(...);






extern u8 **data_0062F864;

extern "C" void sub_main_0040B558(u8 *arg0, s32 arg1) {
    s32 rc;
    f32 temp_s0;
    f32 temp_s0_c;
    f32 temp_s1;
    s32 temp_r0_2;
    s32 var_r5;
    s32 var_r5_2;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r7;
    u8 *var_r0;
    u8 *var_r2;
    u8 *arg0_98;
    var_r4 = 0;
    while (var_r4 < (u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xAC) - M2C_FIELD(arg0, s32 *, 0xA8)) >> 3)) {
        u8 *temp_ip;
        if (sub_main_004E60C0(M2C_FIELD(arg0, s32 *, 0xA8) + (var_r4 * 8)) == arg1) {
            temp_r0 = arg0 + 0x98;
            u32 var_r4_t17 = var_r4;
            arg0_98 = arg0 + 0x98;
            var_r2 = (u8 *) (M2C_FIELD(arg0_98, s32 *, 0x10) + (var_r4_t17 * 8));
            temp_r7 = var_r2 + 8;
            var_r0 = temp_r7;
            temp_ip = var_r2;
            if (M2C_FIELD(temp_r0, u8 **, 0x14) != var_r0) {
                do {
                    s32 h3 = 0;
                    temp_s0 = M2C_FIELD(var_r0, f32 *, h3);
                    temp_s0_c = temp_s0;
                    temp_s1 = M2C_FIELD(var_r0, f32 *, 4);
                    var_r0 += 8;
                    temp_r3 = var_r2;
                    var_r2 += 8;
                    M2C_FIELD(temp_r3, f32 *, 0) = temp_s0_c;
                    u8 * temp_r3_t96 = temp_r3;
                    u8* a_18 = temp_r3_t96;
                    M2C_FIELD(a_18, f32 *, 4) = temp_s1;
                } while (M2C_FIELD(temp_r0, u8 **, 0x14) != var_r0);
            }
            {
                rc = M2C_FIELD(temp_r0, s32 *, 0x10);
                temp_r0_2 = rc;
            }
            u8 * h1 = temp_ip;
            {
                s32 *g_14 = &M2C_FIELD(temp_r0, s32 *, 0x14);
                {
                    s32 *g_14 = &M2C_FIELD(temp_r0, s32 *, 0x14);
                    s32 rhs = ((s32) (temp_r7 - h1) >> 3);
                    {
                        s32 rhs_in = rhs;
                        (*g_14) = (s32) (temp_r0_2 + ((((s32) ((*g_14) - temp_r0_2) >> 3) - rhs_in) * 8));
                    }
                    u8 * h2 = temp_r0;
                    sub_main_0056B3D8(h2);
                    var_r4 -= 1;
                }
            }
        }
        var_r4 += 1;
    }
    switch (arg1) {
        /* irregular */
    case 1:
        temp_r4 = arg0 + 0x50;
        u8 * h0 = temp_r4;
        if (sub_main_004E5EE8(temp_r4) != 0) {
            sub_main_0041062C(temp_r4);
            if (M2C_FIELD(temp_r4, s32 *, 0x20) != 0) {
                var_r5 = M2C_FIELD(M2C_FIELD(h0, u8 **, 0x2C), s32 *, 8);
            } else {
                var_r5 = 0;
            }
            sub_main_004105AC(temp_r4);
            M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x2C), s32 *, 8) = var_r5;
        }
        return;
    case 0:
        temp_r4_2 = arg0 + 8;
        if (sub_main_004E5EE8(temp_r4_2) != 0) {
            sub_main_0041062C(temp_r4_2);
            if (M2C_FIELD(temp_r4_2, s32 *, 0x20) != 0) {
                var_r5_2 = M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0x2C), s32 *, 8);
            } else {
                var_r5_2 = 0;
            }
            sub_main_004105AC(temp_r4_2);
            M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0x2C), s32 *, 8) = var_r5_2;
            if (M2C_FIELD(*data_0062F864, s32 (**)(...), 0x10)(data_0062F864) != 0) {
                sub_main_0041052C(temp_r4_2);
                return;
            }
        }
        break;
    }
}
