//@flags: fpreg
//! DllKawaigariArrange:0x00004B70 sub_DllKawaigariArrange_00004B70
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_flow_00003CB4_A0.h"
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


extern "C" s32 sub_DllKawaigariArrange_000001B8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllKawaigariArrange_00000238(s32, int, u8, u32);
extern "C" s32 sub_DllKawaigariArrange_00000380(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllKawaigariArrange_000003C0(s32, u8);
extern "C" s32 sub_DllKawaigariArrange_00000488(s32, int, s32, int);
extern "C" s32 sub_DllKawaigariArrange_000004C8(s32, u32);
extern "C" s32 sub_DllKawaigariArrange_000049A4(s32 *, s32);







static __forceinline u8 * Value1(s32 var_r0_2_1, Unk_DllKawaigariArrange_flow_00003CB4_A0 *arg0_1) { u8 *r = ( var_r0_2_1 * 0xF ) + ( ( u8 * ) arg0_1 ) + 0x44; return r; }
extern "C" void sub_DllKawaigariArrange_00004B70(Unk_DllKawaigariArrange_flow_00003CB4_A0 *arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4) {
    s32 sp0;
    s32 *temp_r0;
    u8 temp_r0_2;
    s32 var_hi;
    s32 var_hi_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u32 temp_r1;
    u32 temp_r7;
    u32 var_r0_4;
    u32 var_r1;
    u32 var_r1_2;
    u32 var_r4;
    u32 var_r6;
    u8 temp_r2;
    u8 temp_r2_2;
    u32 var_r4_2;
    u8 *temp_fp;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *temp_sb;
    temp_r0 = M2C_FIELD(((u8 *)arg0), s32 **, 0x2C);
    if (arg3 == 0) {
        var_r0 = *temp_r0 - 1;
        if (!(var_r0 >= 0)) {
            var_r0 = 2;
        }
    } else {
        if (!(arg3 != 1)) {
            var_r0 = *temp_r0;
            goto block_5;
        }
        if (arg3 == 2) {
            goto block_32;
        }
        sub_DllKawaigariArrange_00000380(0, 0, 0);
        var_r0 = 0;
    }
block_5:
    temp_r4 = ((u8 *)arg0) + (var_r0 * 4);
    sp0 = M2C_FIELD(temp_r4, s32 *, 0x14);
    temp_r0_2 = sub_DllKawaigariArrange_000049A4(M2C_FIELD(((u8 *)arg0), s32 **, 0x2C), arg3);
    M2C_FIELD(temp_r4, s32 *, 0x20) = 0;
    var_r4 = 0;
    do {
        sub_DllKawaigariArrange_000004C8(sp0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0xFU);
    var_r1 = 0;
    var_r0_2 = 0;
loop_8:
    temp_r2 = M2C_FIELD((((u8 *)arg0) + var_r0_2), u8 *, 0x116);
    var_hi = (u32) temp_r2 > 0U;
    if (!(temp_r2 == 0)) {
        var_r1 += 1;
        var_hi = var_r1 > arg2;
    }
    if (!(var_hi)) {
        var_r0_2 += 1;
        if (var_r0_2 < 0xE) {
            goto loop_8;
        }
        var_r0_2 = 0;
    }
    temp_sb = Value1(var_r0_2, arg0);
    var_r0_3 = 0;
    var_r1_2 = 0;
loop_14:
    temp_r2_2 = M2C_FIELD((((u8 *)arg0) + var_r0_3), u8 *, 0x116);
    var_hi_2 = (u32) temp_r2_2 > 0U;
    if (!(temp_r2_2 == 0)) {
        var_r1_2 += 1;
        var_hi_2 = var_r1_2 > arg2;
    }
    if (!(var_hi_2)) {
        var_r0_3 += 1;
        if (var_r0_3 < 0xE) {
            goto loop_14;
        }
        var_r0_3 = 0;
    }
    var_r6 = 0;
    var_r4_2 = M2C_FIELD((var_r0_3 + ((u8 *)arg0)), u8 *, 0x116);
loop_20:
    var_r0_4 = var_r6 / 3;
    temp_r1 = var_r6 % 3;
    if (!(arg4 == 0)) {
        var_r0_4 = 4 - var_r0_4;
    }
    temp_r7 = var_r0_4 + (temp_r1 * 5);
    if (!(temp_r7 >= var_r4_2)) {
        sub_DllKawaigariArrange_00000238(sp0, 1, M2C_FIELD((temp_sb + temp_r7), u8 *, 0), temp_r7);
        temp_fp = (u8 *) (temp_r0_2 + (temp_r7 * 8));
        sub_DllKawaigariArrange_000001B8(M2C_FIELD(((u8 *)arg0), void **, 4), 0, M2C_FIELD(temp_fp, s32 *, 0), 1);
        sub_DllKawaigariArrange_000001B8(M2C_FIELD(((u8 *)arg0), void **, 4), 0, M2C_FIELD(temp_fp, s32 *, 4), 1);
        if (sub_DllKawaigariArrange_000003C0(arg1, M2C_FIELD((temp_sb + temp_r7), u8 *, 0)) == 0) {
            goto block_35;
        }
        sub_DllKawaigariArrange_00000488((arg0->m_4), 0, M2C_FIELD(temp_fp, s32 *, 0), 0xFF);
    }
block_25:
    var_r6 += 1;
    if (var_r6 < 0xFU) {
        goto loop_20;
    }
    if (!(var_r4_2 >= 0xFU)) {
        do {
            temp_r6 = (u8 *) (temp_r0_2 + (var_r4_2 * 8));
            sub_DllKawaigariArrange_000001B8(M2C_FIELD(((u8 *)arg0), void **, 4), 0, M2C_FIELD(temp_r6, s32 *, 0), 0);
            sub_DllKawaigariArrange_000001B8(M2C_FIELD(((u8 *)arg0), void **, 4), 0, M2C_FIELD(temp_r6, s32 *, 4), 0);
            var_r4_2 += 1;
        } while (var_r4_2 < 0xFU);
    }
    return;
block_32:
    var_r0 = *temp_r0 + 1;
    if (!(var_r0 < 3)) {
        var_r0 = 0;
    }
    goto block_5;
block_35:
    sub_DllKawaigariArrange_00000488((arg0->m_4), 0, M2C_FIELD(temp_fp, s32 *, 0), 0x80);
    goto block_25;
}
