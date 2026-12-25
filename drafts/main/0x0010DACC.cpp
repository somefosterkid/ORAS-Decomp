//@flags: fpreg
//! 0x0010DACC sub_main_0010DACC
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


extern "C" s32 sub_main_00109898(u32 *);
extern "C" s32 sub_main_0010A5E8(...);
extern "C" s32 **sub_main_0010AD94(s32 **, void *, s32 *);
extern "C" s32 **sub_main_0010AE4C(void);
extern "C" s8 sub_main_0010F1EC(void);
extern "C" s32 sub_main_0011FCC4(int);
extern "C" s32 **sub_main_001235A8(u32 size, void* heap);







extern s32 data_005E12D4;
extern s32 data_005F62B4;
extern u8 *data_0062F7D0;
extern s32 sub_main_0010D53C;
extern s32 sub_main_0010D578;

extern "C" void sub_main_0010DACC(void *arg0) {
    struct { s32 sp0; s32 sp4; s32 sp8; s32 spC; s32 sp10; s32 sp14; s32 sp18; s32 sp1C; s32 sp20; s32 sp24; s32 sp28; s32 sp2C; s32 *sp30; s32 sp34; s32 sp38; s32 sp3C; s32 sp40; s32 sp44; s32 sp48; s32 sp4C; s32 sp50; s32 sp54; s32 sp58; } spf_0;
    s32 sp64;
    s32 **sp68;
    u8 sp6C;
    s8 sp6D;
    s8 sp6E;
    s8 sp6F;
    s32 *sp70;
    s32 *sp74;
    u32 sp78;
    s32 **var_r0;
    s32 **var_r0_2;
    s32 temp_sl;

    if (M2C_FIELD( 0xE5900000, s32 ***, 0x14) == 0) {
        var_r0 = sub_main_001235A8(4, arg0);
        if (var_r0 != 0) {
            var_r0 = sub_main_0010AE4C();
            *var_r0 = &data_005E12D4;
        }
        M2C_FIELD( 0xE5900000, s32 ***, 0x14) = var_r0;
    }
    if (M2C_FIELD( 0xE5900000, s32 ***, 0x10) == 0) {
        sub_main_00109898(&sp78);
        spf_0.sp34 = sub_main_0010A5E8(0xBD);
        spf_0.sp0 = sub_main_0010A5E8(0xC3);
        spf_0.sp4 = sub_main_0010A5E8(0xBF);
        spf_0.sp8 = sub_main_0010A5E8(0xC2);
        spf_0.spC = sub_main_0010A5E8(0xC0);
        spf_0.sp10 = sub_main_0010A5E8(0xC1);
        spf_0.sp14 = sub_main_0010A5E8(0xBE);
        spf_0.sp18 = sub_main_0010A5E8(0xC4);
        spf_0.sp3C = sub_main_0010A5E8(0xC5);
        spf_0.sp40 = sub_main_0010A5E8(0xC6);
        spf_0.sp44 = 0;
        sub_main_0011FCC4(8);
        temp_sl = sub_main_0010A5E8();
        sp64 = 0x75;
        spf_0.sp4C = 0x62;
        spf_0.sp54 = 0x24;
        spf_0.sp50 = 0x25;
        spf_0.sp24 = 4;
        spf_0.sp28 = 4;
        spf_0.sp2C = 4;
        spf_0.sp38 = 4;
        spf_0.sp1C = 6;
        spf_0.sp30 = &data_005F62B4;
        spf_0.sp48 = temp_sl;
        spf_0.sp20 = 6;
        M2C_FIELD(&spf_0.sp58, s32 *, 0) = 0xF;
        M2C_FIELD(&spf_0.sp58, s32 *, 4) = 0x10;
        M2C_FIELD(&spf_0.sp58, s32 *, 8) = 0x74;
        sp68 = M2C_FIELD( 0xE5900000, s32 ***, 0x14);
        sp6D = (s8) (sp78 >> 0x18);
        sp6E = (s8) (sp78 >> 0x10);
        sp6C = *data_0062F7D0;
        sp6F = sub_main_0010F1EC();
        sp70 = &sub_main_0010D578;
        sp74 = &sub_main_0010D53C;
        var_r0_2 = sub_main_001235A8(4, arg0);
        if (var_r0_2 != 0) {
            var_r0_2 = sub_main_0010AD94(var_r0_2, arg0, &spf_0.sp0);
        }
        M2C_FIELD( 0xE5900000, s32 ***, 0x10) = var_r0_2;
    }
}
