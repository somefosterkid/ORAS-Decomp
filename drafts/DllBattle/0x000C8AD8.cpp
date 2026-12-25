//! DllBattle:0x000C8AD8 sub_DllBattle_000C8AD8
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
extern "C" u8 sub_DllBattle_0007CA20(const void *);


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000438(s32);
extern "C" s32 sub_DllBattle_00000440(s32);
extern "C" s32 sub_DllBattle_00000830(s32);
extern "C" s32 sub_DllBattle_00001C98(s32);
extern "C" u32 sub_DllBattle_0004EC34(s32, s32, s32 *);
extern "C" s32 sub_DllBattle_00050884(...);
extern "C" s32 sub_DllBattle_000511D8(s32, s32);
extern "C" s32 sub_DllBattle_00051210(s32, int, int);
extern "C" s32 *sub_DllBattle_00058C4C(...);
extern "C" s32 sub_DllBattle_0005ADD4(s32 *, u8);
extern "C" s32 sub_DllBattle_0006D88C(s32, s32);
extern "C" s32 sub_DllBattle_0006FCC0(s32, int, s32);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" u32 sub_DllBattle_00076D1C(s32, s32);
extern "C" s32 sub_DllBattle_00076DB0(s32 *);
















extern "C" void sub_DllBattle_000C8AD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 *temp_sb;
    s32 *temp_sb_c;
    s32 *temp_r0_3;
    s32 sp8;
    s32 *temp_sl;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 var_r0;
    u32 temp_fp;
    u8 temp_r0;
    u8 var_r4;
    u8 var_r6;
    if (sub_DllBattle_00071668(2) == arg2) {
        temp_fp = sub_DllBattle_0004EC34(arg1, arg2, &sp0);
        temp_sb = sub_DllBattle_00058C4C(arg1, arg2);
        temp_sb_c = temp_sb;
        for (var_r6 = 0; temp_fp > var_r6; var_r6 += 1) {
            temp_sl = sub_DllBattle_00058C4C(arg1, (s32) M2C_FIELD((((u8 *) &sp0) + var_r6), u8 *, 0));
            s32 * temp_sb_in = temp_sb_c;
            sp8 = sub_DllBattle_00076DB0(temp_sb_in);
            temp_r0 = M2C_FIELD(temp_sl, u8 *, 0x152);
            var_r4 = 0;
            if (!((s64) (u32) temp_r0 <= 0)) {
                s32 arg1_in_3 = arg1;
                s32 sp8_in = sp8;
                do {
                    temp_r0_2 = sub_DllBattle_0005ADD4(temp_sl, var_r4);
                    if (sub_DllBattle_00000830(temp_r0_2) == 9) {
                        goto block_13;
                    }
                    if (sub_DllBattle_00000438(temp_r0_2) != 0) {
                        if (!(temp_r0_2 == 0xED)) {
                            s32 temp_r0_2_in = temp_r0_2;
                            var_r0 = sub_DllBattle_00000440(temp_r0_2_in);
                        } else {
                            s32 arg1_in_2 = arg1_in_3;
                            s32 * temp_sl_in = temp_sl;
                            temp_r0_3 = sub_DllBattle_00058C4C(arg1_in_2, (s32) sub_DllBattle_0007CA20(temp_sl_in));
                            if (!(temp_r0_3 == 0)) {
                                var_r0 = sub_DllBattle_00001C98(*temp_r0_3);
                            } else {
                                sub_DllBattle_000003A8(0, 0, 0);
                                var_r0 = 0;
                            }
                        }
                        if (sub_DllBattle_00076D1C(var_r0, sp8_in) > 7U) {
                            goto block_13;
                        }
                    }
                    var_r4 += 1;
                } while ((u32) temp_r0 > (u32) var_r4);
            }
        }
block_13:
        s32 arg1_in = arg1;
        if (!(var_r6 == temp_fp)) {
            sub_DllBattle_00050884(arg1_in, 1, arg2);
            temp_r0_4 = sub_DllBattle_0006FCC0(arg1_in, 3, arg2);
            sub_DllBattle_00051210(temp_r0_4 + 4, 2, 0x1B4);
            sub_DllBattle_000511D8(temp_r0_4 + 4, arg2);
            sub_DllBattle_0006D88C(arg1_in, temp_r0_4);
            sub_DllBattle_00050884(arg1_in, 2, arg2);
        }
    }
    return;
}
