//@flags: fpreg
//! DllSangoZukan:0x0001DF90 sub_DllSangoZukan_0001DF90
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


extern "C" s32 sub_DllSangoZukan_000002E8(...);

extern s32 data_DllSangoZukan_0002C4E8;
extern s32 data_DllSangoZukan_0002C6A8;
extern s32 data_DllSangoZukan_0002C718;
extern s32 data_DllSangoZukan_0002C8D8;
extern s32 data_DllSangoZukan_0002C8F0;
extern s32 data_DllSangoZukan_0002C908;
extern s32 data_DllSangoZukan_0002C9B0;
extern s32 data_DllSangoZukan_0002CAA8;
extern s32 data_DllSangoZukan_0002CAB8;

extern "C" void sub_DllSangoZukan_0001DF90(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r5_5;
    s32 var_r5_6;
    s32 var_r5_7;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r6_4;
    s32 var_r6_5;
    s32 var_r6_6;
    s32 var_r6_7;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_sl;
    s32 var_sl_2;
    s32 var_sl_3;
    u8 *temp_sl;
    var_r6 = 0x15;
    var_r5 = 0;
    do {
        temp_r0 = sub_DllSangoZukan_000002E8(M2C_FIELD(arg0, s32 *, 0x3C), var_r6, 0x1F, 1, 0x136, M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002CAA8) + (var_r5 * 8))), s32 *, 0));
        var_r5 += 1;
        var_r6 += temp_r0;
    } while (var_r5 < 2);
    var_r6_2 = 0x17;
    var_r5_2 = 0;
    do {
        temp_r0_2 = sub_DllSangoZukan_000002E8(M2C_FIELD(arg0, s32 *, 0x3C), var_r6_2, 0x25, 1, 0x133, M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002CAB8) + (var_r5_2 * 8))), s32 *, 0));
        var_r5_2 += 1;
        var_r6_2 += temp_r0_2;
    } while (var_r5_2 < 7);
    var_r6_3 = 0x1E;
    var_sl = 0;
    do {
        var_r5_3 = 0;
        do {
            temp_r0_3 = sub_DllSangoZukan_000002E8(M2C_FIELD(arg0, s32 *, 0x3C), var_r6_3, M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002C8F0) + (var_r5_3 * 4))), s32 *, 0), 1, 0x132, M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002C4E8) + (var_sl * 0x38))), s32 *, 4));
            var_r5_3 += 1;
            var_r6_3 += temp_r0_3;
        } while (var_r5_3 < 6);
        var_sl += 1;
    } while (var_sl < 7);
    var_r6_4 = 0x48;
    var_sl_2 = 0;
    do {
        var_r5_4 = 0;
        do {
            temp_r0_4 = sub_DllSangoZukan_000002E8(M2C_FIELD(arg0, s32 *, 0x3C), var_r6_4, M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002C8D8) + (var_r5_4 * 4))), s32 *, 0), 1, 0x134, M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002C6A8) + (var_sl_2 * 0x38))), s32 *, 4));
            var_r5_4 += 1;
            var_r6_4 += temp_r0_4;
        } while (var_r5_4 < 6);
        var_sl_2 += 1;
    } while (var_sl_2 < 2);
    var_r6_5 = 0x54;
    var_sl_3 = 0;
    do {
        var_r5_5 = 0;
        do {
            temp_r0_5 = sub_DllSangoZukan_000002E8(M2C_FIELD(arg0, s32 *, 0x3C), var_r6_5, M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002C8F0) + (var_r5_5 * 4))), s32 *, 0), 1, 0x132, M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002C718) + (var_sl_3 * 0x38))), s32 *, 4));
            var_r5_5 += 1;
            var_r6_5 += temp_r0_5;
        } while (var_r5_5 < 6);
        var_sl_3 += 1;
    } while (var_sl_3 < 8);
    var_r6_6 = 0x11;
    var_r8 = 0;
    temp_sl = (u8 *)((s32 *)((u8 *)(&data_DllSangoZukan_0002C908) + 0x188));
    do {
        var_r5_6 = 0;
        do {
            temp_r0_6 = sub_DllSangoZukan_000002E8(M2C_FIELD(arg0, s32 *, 0x38), var_r6_6, M2C_FIELD((temp_sl + (var_r5_6 * 4)), s32 *, 0), 1, 0x96, M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002C908) + (var_r8 * 0x38))), s32 *, 4));
            var_r5_6 += 1;
            var_r6_6 += temp_r0_6;
        } while (var_r5_6 < 6);
        var_r8 += 1;
    } while (var_r8 < 2);
    var_r6_7 = 0x1D;
    var_r8_2 = 0;
    do {
        var_r5_7 = 0;
        do {
            temp_r0_7 = sub_DllSangoZukan_000002E8(M2C_FIELD(arg0, s32 *, 0x38), var_r6_7, M2C_FIELD((temp_sl + (var_r5_7 * 4)), s32 *, 0), 1, 0x96, M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002C9B0) + (var_r8_2 * 0x38))), s32 *, 4));
            var_r5_7 += 1;
            var_r6_7 += temp_r0_7;
        } while (var_r5_7 < 6);
        var_r8_2 += 1;
    } while (var_r8_2 < 4);
}
