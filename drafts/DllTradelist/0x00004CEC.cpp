//! DllTradelist:0x00004CEC sub_DllTradelist_00004CEC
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


extern "C" s32 sub_DllTradelist_000001B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllTradelist_000001C0(s32);
extern "C" s32 sub_DllTradelist_000001D8(...);
extern "C" void *sub_DllTradelist_000001E0(int, s32);
extern "C" s32 sub_DllTradelist_00000220(void* p);
extern "C" s32 sub_DllTradelist_00000288(int, int, int, int);
extern "C" u64 sub_DllTradelist_000004F0(s32, u32);
extern "C" s32 sub_DllTradelist_000004F8(s32, u32);
extern "C" s32 sub_DllTradelist_00000500(void);









extern s32 data_DllTradelist_0000D4B4;

extern "C" s32 sub_DllTradelist_00004CEC(u8 *arg0) {
    void *sp4;
    u32 sp8;
    s32 sp1C;
    s32 sp20;
    s32 sp28;
    u32 sp34;
    s32 *sp38;
    u8 *sp3C;
    u8 *sp40;
    u8 **sp44;
    u8 *sp4C;
    s32 *var_r0_2;
    s32 *var_r1;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r1_2;
    u64 temp_ret;
    u64 temp_ret_2;
    s32 temp_sb;
    s32 var_fp;
    s32 var_ip;
    s32 var_r0_3;
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_sl;
    u32 temp_r0_2;
    u32 var_r4_2;
    u8 var_r0;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r4;

    temp_r4 = arg0 + 0x2400;
    temp_r0 = sub_DllTradelist_000001C0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x334), s32 *, 4)) ^ 1;
    temp_r1 = M2C_FIELD(temp_r4, u8 **, 0x334) + (temp_r0 * 0x3C4);
    var_r1 = (s32 *)(temp_r1 + 0x434);
    if (M2C_FIELD(temp_r1, s32 *, 0x434) == 0) {
        return 0x14;
    }
    if (temp_r0 < 0) {
        var_r1 = 0;
    }
    sp38 = var_r1;
    sp34 = 0;
    if ((u32) (*var_r1 + 1) > 0U) {
        sp44 = (u8 **) (arg0 + 0x2000 + 0x730);
        do {
            sp8 = sp34;
            temp_r0_3 = *sp44;
            sp3C = temp_r0_3;
            sp40 = (u8 *)(sub_DllTradelist_000001E0(0x10E0, M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0x80), s32 *, 4)));
            var_r5 = 0;
            var_r6 = 0;
            sp4 = sub_DllTradelist_000001E0(0x2000, M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0x80), s32 *, 4));
loop_7:
            var_r4 = 0;
loop_8:
            var_r0 = M2C_FIELD((sp38 + (sp34 * 0x1E) + 4 + var_r5), u8 *, 0);
            if ((u32) var_r0 >= 0xCU) {
                sub_DllTradelist_000001B0(0, 0, 0);
                var_r0 = 0xB;
            }
            var_r3 = 0;
            temp_r1_2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllTradelist_0000D4B4) + (var_r0 * 4))), s32 *, 0);
            var_ip = 0;
loop_11:
            var_r2 = 2;
            var_r0_2 = (s32 *)(sp40 + ((var_r4 + (var_r6 * 0x24) + var_r3) * 4));
            *var_r0_2 = temp_r1_2;
loop_12:
            M2C_FIELD(var_r0_2, s32 *, 4) = temp_r1_2;
            var_r2 -= 1;
            var_r0_2 = (s32 *)((u8 *)(var_r0_2) + 8);
            *var_r0_2 = temp_r1_2;
            if (var_r2 != 0) {
                goto loop_12;
            }
            var_ip += 1;
            var_r3 += 0x24;
            if (var_ip < 5) {
                goto loop_11;
            }
            var_r4 += 6;
            var_r5 += 1;
            if (var_r4 < 0x24) {
                goto loop_8;
            }
            var_r6 += 6;
            if (var_r6 < 0x1E) {
                goto loop_7;
            }
            var_fp = 0;
            sp28 = (s32) (sp4);
            sp4C = sp40;
loop_17:
            var_sl = 0;
loop_18:
            var_r6_2 = var_sl;
            var_r0_3 = 0x40;
            var_r4_2 = 8;
            var_r5_2 = 0;
            sp20 = var_fp;
loop_19:
            temp_sb = sub_DllTradelist_000004F0(var_r0_3, var_r4_2);
            temp_ret = sub_DllTradelist_000004F0(var_r6_2, var_r4_2);
            sp1C = (u32) (temp_ret >> 32);
            temp_ret_2 = sub_DllTradelist_000004F0(sp20, var_r4_2);
            sp20 = (u32) (temp_ret_2 >> 32);
            var_r6_2 = sp1C;
            var_r5_2 += var_r4_2 * var_r4_2 * ((temp_sb * temp_ret_2) + temp_ret);
            var_r0_3 = (s32) var_r4_2;
            var_r4_2 = (u32) ((s32) (var_r4_2 + ((u32) var_r0_3 >> 0x1F)) >> 1);
            if ((s32) var_r4_2 >= 1) {
                goto loop_19;
            }
            temp_r0_4 = var_sl + (var_fp * 0x24);
            var_sl += 1;
            M2C_FIELD((sp28 + (var_r5_2 * 4)), s32 *, 0) = M2C_FIELD((sp4C + (temp_r0_4 * 4)), s32 *, 0);
            if (var_sl < 0x24) {
                goto loop_18;
            }
            var_fp += 1;
            if (var_fp < 0x1E) {
                goto loop_17;
            }
            sub_DllTradelist_000004F8(M2C_FIELD(sp3C, s32 *, 0xB4C), sp8);
            sub_DllTradelist_000001D8(sub_DllTradelist_00000500(), sp4, 0x2000);
            sub_DllTradelist_00000220(sp4);
            sub_DllTradelist_00000220(sp40);
            temp_r0_2 = sp34 + 1;
            sp34 = temp_r0_2;
        } while ((u32) (*sp38 + 1) > temp_r0_2);
    }
    sub_DllTradelist_00000288(2, 0, 8, 0);
    M2C_FIELD(arg0, s32 *, 0x14) = 0x15;
    return 3;
}
