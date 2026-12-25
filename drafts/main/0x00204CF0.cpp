//! 0x00204CF0 sub_main_00204CF0
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_main_00188A88(s32 *, u8 *, u8 * *, u8 * *);
extern "C" s32 sub_main_00189228(s32 *, u8 *, u8 * *, u8 * *);
extern "C" s32 sub_main_002053D0(u8 *, int);
extern "C" u8 *sub_main_0055509C(u8 *, s32, u8 *);
extern "C" u8 *sub_main_005551BC(u8 *, s32, u8 *);





extern "C" void sub_main_00204CF0(u8 *arg0, u8 *arg1) {
    u8 *sp0;
    u8 *sp4;
    s32 sp8;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r2_3;
    u8 *temp_r2_4;
    u8 *temp_r2_5;
    u8 *temp_r2_6;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_r7_3;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r0_6;
    u8 *var_r1;
    u8 *var_r1_2;
    u8 *var_r1_3;
    u8 *var_r1_4;
    u8 *var_r1_5;
    u8 *var_r1_6;

    if (M2C_FIELD(arg1, u8 *, 0x65) != 0) {
        sub_main_002053D0(arg0, M2C_FIELD(arg1, s32 *, 0x60));
        M2C_FIELD(arg0, s8 *, 0x65) = 1;
    } else {
        sub_main_002053D0(arg0, 0);
    }
    if (M2C_FIELD(arg1, u8 *, 0x64) != 0) {
        temp_r1 = M2C_FIELD(arg1, u8 **, 4);
        temp_r0 = M2C_FIELD(arg0, u8 **, 4);
        temp_r5 = arg0 + 0xC;
        temp_r1_2 = temp_r1 + 4;
        temp_r0_2 = temp_r0 + 4;
        temp_r7 = arg1 + 0xC;
        CopyBlockTo<f32, 7>(&M2C_FIELD(temp_r0, f32 *, 4), &M2C_FIELD(temp_r1, f32 *, 4));
        M2C_FIELD(arg0, u8 *, 8) = (u8) M2C_FIELD(arg1, u8 *, 8);
        if (temp_r5 != temp_r7) {
            temp_r0_3 = M2C_FIELD(temp_r5, u8 **, 0x10);
            sp4 = temp_r0_3;
            sp0 = M2C_FIELD(temp_r0_3, u8 **, 8);
            sub_main_00189228(&sp8, temp_r5, &sp0, &sp4);
            var_r0 = sub_main_005551BC(temp_r5, M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0x10), s32 *, 4), M2C_FIELD(temp_r5, u8 **, 0x10));
            M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x10), u8 **, 4) = var_r0;
            temp_r2 = M2C_FIELD(temp_r5, u8 **, 0x10);
            if (var_r0 != 0) {
                var_r1 = M2C_FIELD(var_r0, u8 **, 8);
                if (var_r1 != 0) {
                    do {
                        var_r0 = var_r1;
                        var_r1 = M2C_FIELD(var_r1, u8 **, 8);
                    } while (var_r1 != 0);
                }
                M2C_FIELD(temp_r2, u8 **, 8) = var_r0;
                temp_r2_2 = M2C_FIELD(temp_r5, u8 **, 0x10);
                var_r0_2 = M2C_FIELD(temp_r2_2, u8 **, 4);
                var_r1_2 = M2C_FIELD(var_r0_2, u8 **, 0xC);
                if (var_r1_2 != 0) {
                    do {
                        var_r0_2 = var_r1_2;
                        var_r1_2 = M2C_FIELD(var_r1_2, u8 **, 0xC);
                    } while (var_r1_2 != 0);
                }
                M2C_FIELD(temp_r2_2, u8 **, 0xC) = var_r0_2;
            } else {
                M2C_FIELD(temp_r2, u8 **, 8) = temp_r2;
                temp_r0_4 = M2C_FIELD(temp_r5, u8 **, 0x10);
                M2C_FIELD(temp_r0_4, u8 **, 0xC) = temp_r0_4;
            }
            M2C_FIELD(temp_r5, s32 *, 0x14) = (s32) M2C_FIELD(temp_r7, s32 *, 0x14);
        }
        temp_r5_2 = arg0 + 0x28;
        temp_r7_2 = arg1 + 0x28;
        if (temp_r5_2 != temp_r7_2) {
            temp_r0_5 = M2C_FIELD(temp_r5_2, u8 **, 0x10);
            sp4 = temp_r0_5;
            sp0 = M2C_FIELD(temp_r0_5, u8 **, 8);
            sub_main_00188A88(&sp8, temp_r5_2, &sp0, &sp4);
            var_r0_3 = sub_main_0055509C(temp_r5_2, M2C_FIELD(M2C_FIELD(temp_r7_2, u8 **, 0x10), s32 *, 4), M2C_FIELD(temp_r5_2, u8 **, 0x10));
            M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0x10), u8 **, 4) = var_r0_3;
            temp_r2_3 = M2C_FIELD(temp_r5_2, u8 **, 0x10);
            if (var_r0_3 != 0) {
                var_r1_3 = M2C_FIELD(var_r0_3, u8 **, 8);
                if (var_r1_3 != 0) {
                    do {
                        var_r0_3 = var_r1_3;
                        var_r1_3 = M2C_FIELD(var_r1_3, u8 **, 8);
                    } while (var_r1_3 != 0);
                }
                M2C_FIELD(temp_r2_3, u8 **, 8) = var_r0_3;
                temp_r2_4 = M2C_FIELD(temp_r5_2, u8 **, 0x10);
                var_r0_4 = M2C_FIELD(temp_r2_4, u8 **, 4);
                var_r1_4 = M2C_FIELD(var_r0_4, u8 **, 0xC);
                if (var_r1_4 != 0) {
                    do {
                        var_r0_4 = var_r1_4;
                        var_r1_4 = M2C_FIELD(var_r1_4, u8 **, 0xC);
                    } while (var_r1_4 != 0);
                }
                M2C_FIELD(temp_r2_4, u8 **, 0xC) = var_r0_4;
            } else {
                M2C_FIELD(temp_r2_3, u8 **, 8) = temp_r2_3;
                temp_r0_6 = M2C_FIELD(temp_r5_2, u8 **, 0x10);
                M2C_FIELD(temp_r0_6, u8 **, 0xC) = temp_r0_6;
            }
            M2C_FIELD(temp_r5_2, s32 *, 0x14) = (s32) M2C_FIELD(temp_r7_2, s32 *, 0x14);
        }
        temp_r5_3 = arg0 + 0x44;
        temp_r7_3 = arg1 + 0x44;
        if (temp_r5_3 != temp_r7_3) {
            temp_r0_7 = M2C_FIELD(temp_r5_3, u8 **, 0x10);
            sp0 = temp_r0_7;
            sp4 = M2C_FIELD(temp_r0_7, u8 **, 8);
            sub_main_00188A88(&sp8, temp_r5_3, &sp4, &sp0);
            var_r0_5 = sub_main_0055509C(temp_r5_3, M2C_FIELD(M2C_FIELD(temp_r7_3, u8 **, 0x10), s32 *, 4), M2C_FIELD(temp_r5_3, u8 **, 0x10));
            M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 0x10), u8 **, 4) = var_r0_5;
            temp_r2_5 = M2C_FIELD(temp_r5_3, u8 **, 0x10);
            if (var_r0_5 != 0) {
                var_r1_5 = M2C_FIELD(var_r0_5, u8 **, 8);
                if (var_r1_5 != 0) {
                    do {
                        var_r0_5 = var_r1_5;
                        var_r1_5 = M2C_FIELD(var_r1_5, u8 **, 8);
                    } while (var_r1_5 != 0);
                }
                M2C_FIELD(temp_r2_5, u8 **, 8) = var_r0_5;
                temp_r2_6 = M2C_FIELD(temp_r5_3, u8 **, 0x10);
                var_r0_6 = M2C_FIELD(temp_r2_6, u8 **, 4);
                var_r1_6 = M2C_FIELD(var_r0_6, u8 **, 0xC);
                if (var_r1_6 != 0) {
                    do {
                        var_r0_6 = var_r1_6;
                        var_r1_6 = M2C_FIELD(var_r1_6, u8 **, 0xC);
                    } while (var_r1_6 != 0);
                }
                M2C_FIELD(temp_r2_6, u8 **, 0xC) = var_r0_6;
            } else {
                M2C_FIELD(temp_r2_5, u8 **, 8) = temp_r2_5;
                temp_r0_8 = M2C_FIELD(temp_r5_3, u8 **, 0x10);
                M2C_FIELD(temp_r0_8, u8 **, 0xC) = temp_r0_8;
            }
            M2C_FIELD(temp_r5_3, s32 *, 0x14) = (s32) M2C_FIELD(temp_r7_3, s32 *, 0x14);
        }
        M2C_FIELD(arg0, s8 *, 0x64) = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x66) = (u8) M2C_FIELD(arg1, u8 *, 0x66);
}
