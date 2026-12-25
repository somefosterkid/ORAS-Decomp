//! DllKawaigari:0x0003BEB8 sub_DllKawaigari_0003BEB8
#include "types.h"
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


extern "C" s32 sub_DllKawaigari_00000658(void);
extern "C" s32 sub_DllKawaigari_00000660(s32, int);
extern "C" s32 sub_DllKawaigari_00000668(s32, int);
extern "C" s32 sub_DllKawaigari_00000670(u8 *);
extern "C" s32 sub_DllKawaigari_00000678(u8 *);
extern "C" s32 sub_DllKawaigari_00000680(int);
extern "C" s32 sub_DllKawaigari_00000688(int);
extern "C" s32 sub_DllKawaigari_00000690(int, int, int, u32, int);
extern "C" u32 sub_DllKawaigari_00000698(s32 *);
extern "C" s32 sub_DllKawaigari_000006A0(u32);
extern "C" s32 sub_DllKawaigari_000006A8(s32, int);











extern s32 data_DllKawaigari_0010CD64;

extern "C" s32 sub_DllKawaigari_0003BEB8(u8 *arg0) {
    s32 sp4;
    s32 var_r5;
    u32 temp_r0_3;
    u8 temp_r0;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x13);
    if (temp_r0 != 6) {
        s32 var_r0;
        switch (temp_r0) {
        case 0:
            goto sw0_0;
        case 1:
            goto sw0_1;
        case 2:
            goto sw0_2;
        case 3:
            goto sw0_3;
        case 4:
            goto sw0_4;
        case 5:
            goto sw0_5;
        default:
            goto block_3;
        }
block_3:
        goto block_29;
sw0_0:
        var_r0 = sub_DllKawaigari_00000658() & 0x80000000;
        if (!(var_r0 < 0)) {
            s32 temp_r0_2;
            temp_r0_2 = sub_DllKawaigari_00000660(M2C_FIELD(arg0, s32 *, 0), 0x1000);
            M2C_FIELD(arg0, s32 *, 4) = temp_r0_2;
            M2C_FIELD(arg0, s32 *, 8) = temp_r0_2;
            M2C_FIELD(arg0, u8 *, 0x13) = 1U;
sw0_1:
            var_r0 = sub_DllKawaigari_00000668(M2C_FIELD(arg0, s32 *, 4), 0x1000) & 0x80000000;
            if (!(var_r0 < 0)) {
                M2C_FIELD(arg0, u8 *, 0x13) = 2U;
            } else {
                goto block_28;
sw0_2:
            }
            var_r0 = sub_DllKawaigari_00000670(arg0 + 0xC) & 0x80000000;
            if (!(var_r0 < 0)) {
                M2C_FIELD(arg0, u8 *, 0x13) = 3U;
            } else {
                goto block_28;
sw0_3:
            }
            var_r0 = sub_DllKawaigari_00000678(arg0 + 0x10) & 0x80000000;
            if (!(var_r0 < 0)) {
                M2C_FIELD(arg0, u8 *, 0x13) = 4U;
            } else {
                goto block_28;
sw0_4:
            }
            { s32 rc = sub_DllKawaigari_00000680(0x2B) & 0x80000000; var_r0 = rc; }
            if (!(var_r0 < 0)) {
                M2C_FIELD(arg0, u8 *, 0x13) = 5U;
            } else {
                goto block_28;
sw0_5:
            }
            var_r0 = sub_DllKawaigari_00000688(1) & 0x80000000;
            if (!(var_r0 < 0)) {
                M2C_FIELD(arg0, u8 *, 0x13) = 6U;
                { u32 *g_c = &M2C_FIELD(arg0, u32 *, 0xC); var_r0 = sub_DllKawaigari_00000690(2, 3, 0, (*g_c), 1) & 0x80000000;
                if (!(var_r0 >= 0)) {
                    M2C_FIELD(arg0, u8 *, 0x11) = 1U;
                    return var_r0;
                }
                M2C_FIELD(arg0, u8 *, 0x11) = 0U; }
}
        }
block_28:
        return var_r0;
    }
block_29:
    if (!(M2C_FIELD(arg0, u8 *, 0x11) == 0)) {
        {
            u32 *g_c = &M2C_FIELD(arg0, u32 *, 0xC);
            if (!((s32) (sub_DllKawaigari_00000690(2, 3, 0, (*g_c), 1) & 0x80000000) >= 0)) {
                M2C_FIELD(arg0, u8 *, 0x11) = 1U;
                goto block_33;
            }
            M2C_FIELD(arg0, u8 *, 0x11) = 0U;
        }
    }
block_33:
    var_r5 = -0x80;
    temp_r0_3 = sub_DllKawaigari_00000698(&sp4) >> 0x1F;
    if (!(temp_r0_3 == 0)) {
        sub_DllKawaigari_000006A0(temp_r0_3);
    }
    if (M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0x10), u8 *, 0x1E9) == 0) {
        u32 var_r3;
        u32 var_r0_2;
        u32 temp_ip;
        s32 end_idx;
        s32 temp_r1;
        s32 temp_r1_c;
        s32 temp_r0_4;
        temp_r0_4 = M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0x10), s32 *, 0x1A8);
        if (!(temp_r0_4 == 0)) {
            if (sub_DllKawaigari_000006A8(temp_r0_4, 0) != 0) {
                goto block_45;
            }
        }
        temp_ip = M2C_FIELD(arg0, u32 *, 0xC);
        {
            u8 *part = arg0 + 0x4;
            temp_r1 = M2C_FIELD(part, s32 *, 0x0);
            temp_r1_c = temp_r1;
            { s32 *g_4 = &M2C_FIELD(part, s32 *, 0x4); var_r0_2 = ((*g_4) - temp_r1_c) + 1; }
}
        end_idx = sp4 - temp_r1_c;
        for (var_r3 = 0; var_r3 < temp_ip; var_r3++) {
            s8 temp_r2;
            if (!(temp_ip > var_r0_2)) {
                var_r0_2 = 0;
            }
            temp_r2 = M2C_FIELD((temp_r1_c + var_r0_2), s8 *, 0);
            if (!(var_r5 >= (s32) temp_r2)) {
                var_r5 = (s32) temp_r2;
            }
            if (var_r0_2 == (u32) end_idx) {
                break;
            }
            var_r0_2 += 1;
        }
    }
block_45:
    M2C_FIELD(arg0, s32 *, 8) = sp4;
    M2C_FIELD(arg0, s8 *, 0x12) = (s8) var_r5;
    return sp4;
}
