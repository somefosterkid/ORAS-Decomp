//! 0x00139FBC sub_main_00139FBC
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


extern "C" s32 _Z12sub_001235A8jPv(...);
extern "C" s32 sub_main_0014EC00(...);
extern "C" s32 sub_main_0014EF94(s32, s32 *);
extern "C" s32 sub_main_003016E0(...);




extern "C" s32 sub_main_00139FBC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp38[6];
    s32 sp74;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s16 sp18;
    s8 sp1A;
    s16 sp1C;
    s16 sp1E;
    s16 sp20;
    s8 sp22;
    s8 sp23;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s8 sp34;
    s32 sp48;
    s16 sp50;
    s8 sp52;
    s16 sp54;
    s16 sp56;
    s16 sp58;
    s8 sp5A;
    s8 sp5B;
    s32 sp5C;
    s32 sp60;
    s32 sp64;
    s8 sp6C;
    s16 *temp_sl;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r3;
    s32 var_r4;
    u32 temp_ip;
    u32 var_r0;
    u32 var_r2;
    s32 *temp_r6;

    sp4 = arg1;
    sp8 = arg2;
    spC = arg3;
    M2C_FIELD(&sp38[0], s32 *, 0) = -1;
    M2C_FIELD(&sp38[0], s32 *, 4) = -1;
    M2C_FIELD(&sp38[0], s32 *, 8) = -1;
    M2C_FIELD(&sp38[0], s32 *, 0xC) = 3;
    M2C_FIELD(&sp38[0], s32 *, 0x10) = -1;
    M2C_FIELD(&sp38[0], s32 *, 0x14) = -1;
    temp_ip = -1U >> 0x10;
    sp58 = (s16) temp_ip;
    sp50 = 0x2D2;
    sp54 = 1;
    sp5A = 0xFF;
    sp52 = 0;
    sp56 = 0xFF;
    sp5B = 1;
    sp5C = 0;
    sp60 = 0;
    M2C_FIELD(&sp64, s32 *, 0) = 0;
    M2C_FIELD(&sp64, u32 *, 4) = temp_ip;
    var_r4 = 0;
    var_r0 = 0;
    sp6C = 0;
    do {
        temp_r4 = var_r4 + 1;
        var_r0 += 2;
        temp_sl = (s16 *)(&(&sp38[0])[temp_r4]);
        M2C_FIELD(&(&sp38[0])[var_r4], s16 *, 0x24) = (s16) temp_ip;
        var_r4 = temp_r4 + 1;
        M2C_FIELD(temp_sl, s16 *, 0x24) = (s16) temp_ip;
    } while (var_r0 < 6U);
    sp54 = (s16) arg2;
    sp50 = (s16) arg1;
    M2C_FIELD(&sp48, f32 *, 0) = (f32) M2C_FIELD(&arg4, f32 *, 0);
    M2C_FIELD(&sp48, f32 *, 4) = (f32) M2C_FIELD(&arg4, f32 *, 4);
    arg0 = -1;
    sp4 = -1;
    sp8 = -1;
    spC = 3;
    sp10 = -1;
    sp14 = -1;
    var_r3 = 0;
    sp20 = (s16) temp_ip;
    sp18 = 0x2D2;
    sp1C = 1;
    sp22 = 0xFF;
    sp1A = 0;
    sp1E = 0xFF;
    sp23 = 1;
    sp24 = 0;
    sp28 = 0;
    M2C_FIELD(&sp2C, s32 *, 0) = 0;
    M2C_FIELD(&sp2C, u32 *, 4) = temp_ip;
    var_r2 = 0;
    sp34 = 0;
    do {
        temp_r3 = var_r3 + 1;
        var_r2 += 2;
        temp_r6 = (s32 *)((u8 *)(&arg0) + (temp_r3 * 2));
        M2C_FIELD(((s32 *)((u8 *)(&arg0) + (var_r3 * 2))), s16 *, 0x24) = (s16) temp_ip;
        var_r3 = temp_r3 + 1;
        M2C_FIELD(temp_r6, s16 *, 0x24) = (s16) temp_ip;
    } while (var_r2 < 6U);
    sub_main_0014EC00(&arg0, (s16 (*)[]) &sp38[0]);
    temp_r0 = _Z12sub_001235A8jPv(0xE8, sp74);
    if (temp_r0 != 0) {
        sub_main_003016E0(temp_r0, 0xE8);
    }
    sub_main_003016E0(temp_r0, 0xE8);
    sub_main_0014EF94(temp_r0, &arg0);
    return temp_r0;
}
