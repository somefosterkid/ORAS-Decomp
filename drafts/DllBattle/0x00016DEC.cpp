//@flags: O2
//! DllBattle:0x00016DEC sub_DllBattle_00016DEC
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


extern "C" s32 sub_DllBattle_00075150(u8 *, s32, s32, s32);
extern "C" s32 sub_DllBattle_000752C8(u8 *, int, s32, int);
extern "C" s32 sub_DllBattle_0007B8AC(u8 **);



extern "C" s32 sub_DllBattle_00016DEC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 * h1 = arg0;
    s32 (*var_r1)(s32 *);
    s32 (*var_r2)(s32 *, u8 *);
    s32 *temp_r2;
    s32 *temp_r3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r7;
    u32 var_r4;
    u8 **temp_r0_5;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r4;
    u8 *temp_r6;
    var_r7 = 0;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x820);
    if (M2C_FIELD(temp_r4, u8 *, 0x11D) != 2) {
        var_r2 = M2C_FIELD(temp_r4, s32 (**)(s32 *, u8 *), 0);
        if ((var_r2 != 0) || ((temp_r0 = M2C_FIELD(temp_r4, s32 *, 4), ((temp_r0 & 1) != 0)) && (temp_r0 != 0))) {
            temp_r0_2 = M2C_FIELD(temp_r4, s32 *, 4);
            temp_r3 = (s32 *)(temp_r4 + (temp_r0_2 >> 1));
            s32 * arg5_0 = temp_r3;
            if (temp_r0_2 & 1) {
                {
                    s32 arg4_2 = 0;
                    s32 h3 = *temp_r3 + M2C_FIELD(temp_r4, s32 *, 0);
                    var_r2 = M2C_FIELD((h3), s32 (**)(s32 *, u8 *), arg4_2);
                }
            }
            if (var_r2(arg5_0, temp_r4 + 8) != 0) {
                goto block_7;
            }
        } else {
block_7:
            sub_DllBattle_000752C8(temp_r4, 9, M2C_FIELD(temp_r4, s32 *, 0xB0), 8);
            M2C_FIELD(temp_r4, u8 *, 0x11D) = 2U;
        }
    } else {
        sub_DllBattle_00075150(temp_r4, arg1, arg2, arg3);
    }
    var_r4 = 0;
    do {
        temp_r6 = h1 + (var_r4 * 4);
        u8 * h4 = temp_r6;
        temp_r0_3 = M2C_FIELD(h4, u8 **, 0x828);
        if (temp_r0_3 != 0) {
            temp_r1 = M2C_FIELD(temp_r0_3, s32 *, 0x34);
            s32 h0 = temp_r1;
            temp_r2 = (s32 *)(temp_r0_3 + (h0 >> 1));
            s32 * arg4_0 = temp_r2;
            if (!(h0 & 1)) {
                var_r1 = M2C_FIELD(temp_r0_3, s32 (**)(s32 *), 0x30);
            } else {
                var_r1 = M2C_FIELD((*temp_r2 + M2C_FIELD(temp_r0_3, s32 *, 0x30)), s32 (**)(s32 *), 0);
            }
            if (var_r1(arg4_0) != 0) {
                temp_r0_4 = M2C_FIELD(temp_r6, u8 **, 0x828);
                var_r7 = 1;
                M2C_FIELD(arg0, s32 *, 0x7D0) = (s32) M2C_FIELD(temp_r0_4, s32 *, 0x38);
                M2C_FIELD(arg0, u8 *, 0x7D4) = (u8) M2C_FIELD(temp_r0_4, u8 *, 0x3C);
                M2C_FIELD(arg0, u8 *, 0x7D5) = (u8) M2C_FIELD(temp_r0_4, u8 *, 0x3D);
                u8 h5 = (u8) M2C_FIELD(temp_r0_4, u8 *, 0x3E);
                u8 * h2 = arg0;
                M2C_FIELD(h2, u8 *, 0x7D6) = h5;
                u8 h6 = M2C_FIELD(temp_r0_4, u8 *, 0x3F);
                M2C_FIELD(h2, u8 *, 0x7D7) = (u8) h6;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4U);
    sub_DllBattle_0007B8AC(M2C_FIELD(arg0, u8 ***, 0x14));
    temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x14);
    M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 0x34)(temp_r0_5);
    return var_r7;
}
