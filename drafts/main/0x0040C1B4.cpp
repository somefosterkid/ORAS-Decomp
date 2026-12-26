//! 0x0040C1B4 sub_main_0040C1B4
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
extern "C" s32 * sub_main_004B2ABC(const void *);


extern "C" s32 sub_00126174(s32, s32 *);
extern "C" s32 sub_main_0040F030(u8 *);
extern "C" s32 sub_main_0040F510(s32 *);
extern "C" s32 sub_main_0040F594(s32 *, s32, int, u8 *, s32 *, s32 *, s32);
extern "C" s32 sub_main_0040F7C4(s32 *);
extern "C" s32 sub_main_004103F0(...);
extern "C" s32 sub_main_004107F0(void);
extern "C" s32 sub_main_00410F3C(s32 *);
extern "C" s32 sub_main_00410FC4(u8 *);
extern "C" s32 sub_main_004111BC(s32 *);
extern "C" s32 sub_main_00411218(s32 *, s32, s32, s32 *, s32 *);
extern "C" s32 sub_main_00411FE0(int, s32 *, int);
extern "C" s32 sub_main_00412D6C(s32 *, int, int, int, s32 *, s32 *);
extern "C" s32 sub_main_0041351C(s32 *, int, s32 *, int);
extern "C" s32 sub_main_00413660(s32);
extern "C" s32 sub_main_00413FD0(s32 *, int, s32 *, int);
extern "C" s32 sub_main_00415A94(u8 *, s32 *);
extern "C" s32 sub_main_00415F28(s32, u8 *, int);
extern "C" s32 sub_main_004175F8(u8 *, s32 *);
extern "C" s32 sub_main_00417720(s32 *, u8 *, int);
extern "C" s32 sub_main_004177CC(u8 *, int);
extern "C" s32 sub_main_004177E4(u8 *, s32 *);
extern "C" s32 sub_main_00417904(u8 *, int);
extern "C" s32 sub_main_004E5FAC(u8 *, s32);
extern "C" u8 *sub_main_004E5FE0(s32);
extern "C" u8 *sub_main_004E600C(s32);
extern "C" s32 sub_main_004E6230(u8 *);
extern "C" s32 sub_main_004E6A90(u8 *);
extern "C" s32 sub_main_004E6AF0(u8 *);
extern "C" s32 sub_main_004E6D64(s32 *, s32 *);






























extern "C" s32 sub_main_0040C1B4(u8 *arg0, s32 arg1) {
    s32 sp7C;
    s32 sp8;
    s32 sp10;
    u8 *sp1C;
    s32 sp50;
    s32 *sp0;
    s32 sp90;
    s32 spAC;
    s32 *temp_r1_2;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r5_2;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r4;
    u8 *temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r8;
    u8 *temp_sl;
    var_r4 = 0;
    u8 * arg0_in = arg0;
    temp_sl = arg0_in + (arg1 * 0x48);
    temp_r7 = M2C_FIELD(temp_sl, s32 *, 0x10);
    s32 temp_r7_in = temp_r7;
    if (temp_r7_in <= 0) {
        return 0;
    }
loop_1:
    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        var_r0 = 0xB;
block_3:
        return var_r0;
    }
    s32 var_r4_in = var_r4;
    s32 r_ = sub_main_004E5FAC(temp_sl + 8, var_r4_in);
    temp_r0 = r_;
    temp_r5 = sub_main_004E5FE0(r_);
    temp_r8 = sub_main_004E600C(temp_r0);
    if (!(M2C_FIELD(temp_r5, s32 *, 0xC) & 1)) {
        if (sub_main_004E6AF0(temp_r8) != 0) {
            sub_main_00415F28(arg1, temp_r8, 1);
            sub_main_00410FC4(temp_r8);
            u8 * val = temp_sl + 8;
            const s32 &k_2 = 0;
            var_r0 = sub_main_004103F0(val, arg1, sub_main_00413660(arg1), k_2);
            if (var_r0 != 0) {
                return var_r0;
            }
            goto block_21;
        }
    }
    if (M2C_FIELD(temp_r5, s32 *, 0xC) & 1) {
        s32 sp68;
        s32 temp_r0_3;
        if (sub_main_004E6AF0(temp_r8) != 0) {
            if (!(M2C_FIELD(temp_r5, s32 *, 0xC) & 1)) {
                goto block_21;
            }
            if (sub_main_004E6AF0(temp_r8) == 0) {
                goto block_21;
            }
            sp10 = sub_main_004E6A90(temp_r8);
            sp8 = sub_main_004E6230(temp_r5);
            if (sub_main_004E6D64(&sp8, &sp10) != 0) {
                goto block_14;
            }
            u8 * temp_r5_in = temp_r5;
            s32 held1 = M2C_FIELD(temp_r8, s32 *, 0x18);
            if (((held1 ^ M2C_FIELD(temp_r5_in, s32 *, 4)) | (M2C_FIELD(temp_r5_in, s32 *, 0) ^ M2C_FIELD(temp_r8, s32 *, 0x14))) == 0) {
                goto block_21;
            }
        }
block_14:
        if (sub_main_004E6AF0(temp_r8) != 0) {
            sub_main_00415F28(arg1, temp_r8, 1);
        }
        sp90 = sub_main_004E6230(temp_r5);
        sub_main_0041351C(&sp7C, 9, &sp90, 0);
        sp90 = sub_main_004E6230(temp_r5);
        sub_main_00413FD0(&spAC, 9, &sp90, 0);
        sub_main_0040F030(temp_r8);
        sub_main_00410F3C(&sp10);
        sub_main_00415A94(temp_r8, &sp10);
        sub_main_004177CC(temp_r8, 1);
        sub_main_004177E4(temp_r8, &spAC);
        sub_main_004175F8(temp_r8, &sp7C);
        sub_main_00417904(temp_r8, 1);
        s32 first1 = (s32) M2C_FIELD(temp_r5, s32 *, 0);
        s32 first2 = (s32) M2C_FIELD(temp_r5, s32 *, 4);
        M2C_FIELD(temp_r8, s32 *, 0x14) = first1;
        M2C_FIELD(temp_r8, s32 *, 0x18) = first2;
        {
            s32 v1_0 = M2C_FIELD(temp_r5, s32 *, 0);
            s32 v1_1 = M2C_FIELD(temp_r5, s32 *, 4);
            M2C_FIELD(temp_r8, s32 *, 0x1C) = v1_0;
            M2C_FIELD(temp_r8, s32 *, 0x20) = v1_1;
        }
        sp68 = sub_main_004E6230(temp_r5);
        s32 *sp68_at = &sp68;
        const s32 &k = 0x2C;
        sub_main_00412D6C(&sp10, k, 0, 1, sp68_at, (s32 *)1);
        M2C_FIELD(temp_r8, s32 *, 0x40) = sub_main_00411FE0(0, &sp10, 0);
        sp10 = 0;
        temp_r0_2 = temp_sl + 8;
        sp1C = temp_r0_2;
        s32 arg1_in = arg1;
        var_r0 = sub_main_004103F0(temp_r0_2, arg1_in, sub_main_00413660(arg1_in), sp10);
        if (var_r0 != 0) {
            goto block_3;
        }
        if (arg1_in != 0) {
            goto block_21;
        }
        sub_main_00417720(&sp50, temp_r8, 1);
        temp_r1 = sub_main_004107F0();
        sub_main_00411218(&sp10, temp_r1, arg1_in, ((s32 *) (&sp50)), (s32 *)1);
        if (sub_main_004111BC(&sp10) == 0) {
            temp_r5_2 = M2C_FIELD(&sp10, s32 *, 0x18);
            sp0 = sub_main_004B2ABC(&sp10);
            temp_r0_3 = sub_main_004107F0();
            temp_r1_2 = sp0;
            s32 *spAC_at = &spAC;
            sub_main_0040F594(spAC_at, temp_r0_3, 0, temp_r8, 0, temp_r1_2, temp_r5_2);
            s32 r_ = sub_main_0040F510(spAC_at);
            sub_00126174(r_, spAC_at);
        }
        sub_main_0040F7C4(&sp10);
    }
block_21:
    var_r4 += 1;
    if (var_r4 < temp_r7) {
        goto loop_1;
    }
block_22:
    return 0;
}
