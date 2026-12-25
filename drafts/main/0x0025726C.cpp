//! 0x0025726C sub_main_0025726C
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


extern "C" s32 sub_00126174(int, int);
extern "C" s32 sub_main_00163F24(void);
extern "C" s32 **sub_main_00171430(s32, int);
extern "C" s32 sub_main_00173214(...);
extern "C" s32 sub_main_00173244(void);
extern "C" s32 sub_main_0017363C(s32 * *);
extern "C" s32 sub_main_001736A0(...);
extern "C" s32 sub_main_00176598(s32);
extern "C" s32 sub_main_001792BC(...);
extern "C" u8 *sub_main_001792E0(u8 *);
extern "C" u8 *sub_main_0017F3C8(s32 **);
extern "C" s32 **sub_main_0018490C(u32 size);
extern "C" s32 sub_main_00186220(...);
extern "C" s32 sub_main_00266AB0(void);
extern "C" s32 sub_main_00266CD4(...);
extern "C" s32 sub_main_0028FBCC(s32 **, int);
extern "C" s32 sub_main_00294A98(...);

















extern s32 data_005986DC;
extern s32 data_005D5060;
extern s32 data_005D63E8;
extern s32 data_005D6934;
extern s32 data_005D7008;
extern s32 data_005D8824;
extern s32 data_005DA7C0;
extern s32 data_005DAC48;
extern s32 data_005DACC4;
extern s32 data_00607D34;

static s32 sub_main_0025726C_body(s32 arg0, s32 k0) {
    s32 *sp0;
    s32 **temp_r0;
    s32 **temp_r0_3;
    s32 **temp_r0_6;
    s32 **temp_r0_8;
    s32 **temp_r0_9;
    s32 **var_r0;
    s32 **var_r1;
    s32 **var_r4;
    s32 *temp_r0_2;
    s32 temp_r6;
    s32 var_r4_2;
    s32 var_r4_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_7;

    temp_r0 = sub_main_00171430(arg0, 0xC);
    *temp_r0 = &data_005D7008;
    temp_r6 = sub_main_00294A98(sub_main_0028FBCC(temp_r0 + 0x10, 0) + 0x44, 0) - 0x54;
    sub_00126174(0, 0x040000CD);
    M2C_FIELD((temp_r6 + 0x10), s16 *, 0x20) = 0x15;
    M2C_FIELD((temp_r6 + 0x54), s16 *, 0x20) = 0x32;
    sub_main_001736A0(&sp0, sub_main_00163F24() + 0x58);
    if (sub_main_00266AB0() == 1) {
        var_r0 = sub_main_0018490C(0x2C);
        if (var_r0 != 0) {
            *var_r0 = &data_005D63E8;
            temp_r0_2 = (s32 *)(sub_main_0017F3C8(var_r0 + 0x24) - 0x1C);
            *temp_r0_2 = 0;
            var_r0 = (s32 **) (temp_r0_2 - 8);
            M2C_FIELD(var_r0, s32 **, 0) = &data_005DACC4;
            M2C_FIELD(var_r0, s32 *, 0xC) = 0;
            M2C_FIELD(var_r0, s16 *, 0x10) = 0;
            M2C_FIELD(var_r0, s16 *, 0x12) = 0;
            M2C_FIELD(var_r0, s32 *, 0x18) = 0;
            M2C_FIELD(var_r0, s32 *, 0x14) = k0;
            M2C_FIELD(var_r0, s32 *, 0x1C) = 0;
            M2C_FIELD(var_r0, s32 *, 0x20) = 0;
            M2C_FIELD(var_r0, s32 *, 4) = 0;
        }
        if ((sub_main_00266CD4(&data_00607D34, var_r0) == 0) && (var_r0 != 0)) {
            M2C_FIELD(*var_r0, s32 (**)(s32 **), 4)(var_r0);
        }
        temp_r0_3 = sub_main_0018490C(0x54);
        if (temp_r0_3 == 0) {
            var_r4 = 0;
        } else {
            *temp_r0_3 = &data_005D63E8;
            temp_r0_4 = sub_main_0017F3C8((s32 **) &M2C_FIELD(temp_r0_3, u8 *, 0x24)) - 0x24;
            M2C_FIELD(temp_r0_4, s32 *, 8) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r0_4, s16 *, 0x10) = 0;
            M2C_FIELD(temp_r0_4, s16 *, 0x12) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0x14) = k0;
            M2C_FIELD(temp_r0_4, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0x20) = 0;
            M2C_FIELD(temp_r0_4, s32 **, 0) = &data_005D8824;
            M2C_FIELD(temp_r0_4, s32 *, 4) = 0;
            temp_r0_5 = sub_main_001792E0(temp_r0_4 + 0x2C);
            M2C_FIELD(temp_r0_5, s32 **, 0) = &data_005DA7C0;
            sub_main_00173214(temp_r0_5, sub_main_00173244(), 0);
            M2C_FIELD(temp_r0_5, s32 **, -0x2C) = &data_005D6934;
            var_r4 = (s32 **) (sub_main_00186220(temp_r0_5 + 0x20, &data_005986DC) - 0x4C);
        }
        if ((sub_main_00266CD4(&data_00607D34, var_r4) == 0) && (var_r4 != 0)) {
            M2C_FIELD(*var_r4, s32 (**)(s32 **), 4)(var_r4);
        }
        temp_r0_6 = sub_main_0018490C(0x2C);
        if (temp_r0_6 == 0) {
            var_r1 = 0;
        } else {
            *temp_r0_6 = &data_005D63E8;
            temp_r0_7 = sub_main_0017F3C8(temp_r0_6 + 0x24);
            M2C_FIELD(temp_r0_7, s32 *, -0x1C) = 0;
            M2C_FIELD(temp_r0_7, s32 *, -0x18) = 0;
            M2C_FIELD(temp_r0_7, s16 *, -0x14) = 0;
            M2C_FIELD(temp_r0_7, s16 *, -0x12) = 0;
            M2C_FIELD(temp_r0_7, s32 *, -0xC) = 0;
            M2C_FIELD(temp_r0_7, s32 *, -0x10) = k0;
            M2C_FIELD(temp_r0_7, s32 *, -8) = 0;
            var_r1 = (s32 **) (temp_r0_7 - 0x24);
            M2C_FIELD(temp_r0_7, s32 *, -4) = 0;
            M2C_FIELD(var_r1, s32 **, 0) = &data_005D5060;
            M2C_FIELD(var_r1, s32 *, 4) = 0;
        }
        if ((sub_main_00266CD4(&data_00607D34) == 0) && (var_r1 != 0)) {
            M2C_FIELD(*var_r1, s32 (**)(s32 **), 4)(var_r1);
        }
    }
    temp_r0_8 = sub_main_0018490C(0x44);
    if (temp_r0_8 == 0) {
        var_r4_2 = 0;
    } else {
        var_r4_2 = sub_main_0028FBCC(temp_r0_8, 0);
    }
    sub_main_001792BC(sub_main_00176598(temp_r6), 0x15, var_r4_2);
    temp_r0_9 = sub_main_0018490C(0x44);
    if (temp_r0_9 == 0) {
        var_r4_3 = 0;
    } else {
        var_r4_3 = sub_main_00294A98(temp_r0_9, 0);
    }
    sub_main_001792BC(sub_main_00176598(temp_r6), 0x32, var_r4_3);
    sp0 = &data_005DAC48;
    sub_main_0017363C(&sp0);
    return temp_r6;
}

extern "C" s32 sub_main_0025726C(s32 arg0) {
    return sub_main_0025726C_body(arg0, 1);
}
