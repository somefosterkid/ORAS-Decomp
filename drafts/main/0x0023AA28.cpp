//@flags: fpreg
//! 0x0023AA28 sub_main_0023AA28
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_main_00170D2C(u8 *);
extern "C" s32 sub_main_0017100C(u8 *);
extern "C" s32 sub_main_00171FCC(s32, s32);
extern "C" s32 sub_main_001739EC(u8 *, s32, int);
extern "C" s32 sub_main_00178FC0(u8 *, s32 * *);
extern "C" u8 *sub_main_0017F058(void);
extern "C" u8 *sub_main_0018490C(u32 size);
extern "C" u8 *sub_main_0018BF44(...);
extern "C" s32 sub_main_0022C72C(s32, s32);
extern "C" s32 sub_main_0022CC6C(...);
extern "C" u8 *sub_main_0023C710(s32 * *);
extern "C" s32 sub_main_00240B78(u8 *, u8 *, u8 *);
extern "C" s32 sub_main_00267888(s32, s32, s32);
extern "C" s32 sub_main_0029F604(u8 *);














extern s32 data_005ABAB0;
extern s32 data_005ABAD8;
extern s32 data_005D66D0;
extern s32 data_006125E4;
extern s32 data_006125E8;

extern "C" void sub_main_0023AA28(u8 *arg0) {
    s32 *sp0;
    s32 sp4;
    s32 sp8;
    s32 *spC;
    s32 var_r4;
    s32 var_r4_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *var_r0;
    u8 *var_r7;

    var_r7 = 0;
    if (sub_main_0018BF44() != 0) {
        temp_r0 = sub_main_0018BF44();
        if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, s32 *, 0xA0) != 0)) {
            if (sub_main_00171FCC(M2C_FIELD(sub_main_0017F058(), s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x114)) != 0) {
                var_r4 = 0;
                do {
                    temp_r0_2 = sub_main_0023C710(&sp0);
                    M2C_FIELD(temp_r0_2, s32 *, 0x10) = 0;
                    temp_r0_3 = arg0 + (var_r4 * 0x14);
                    temp_r1 = temp_r0_3 + 0x118;
                    M2C_FIELD(temp_r0_3, f32 *, 0x118) = (f32) M2C_FIELD(temp_r0_2, f32 *, 0);
                    M2C_FIELD(temp_r1, Vec3 *, 0x4) = M2C_FIELD(temp_r0_2, Vec3 *, 0x4);
                    M2C_FIELD(temp_r0_3, s32 *, 0x128) = 0;
                    var_r4 += 1;
                } while (var_r4 < 3);
                temp_r0_4 = sub_main_0018BF44(&sp0);
                if (temp_r0_4 != 0) {
                    var_r0 = M2C_FIELD(temp_r0_4, u8 **, 0xA0);
                } else {
                    var_r0 = 0;
                }
                if (M2C_FIELD(var_r0, u8 *, 0x10C) != 0) {
                    sp0 = &data_005D66D0;
                    M2C_FIELD(&sp4, s32 *, 0) = M2C_FIELD(&data_005ABAD8, s32 *, 0);
                    M2C_FIELD(&sp4, s32 *, 4) = (s32) M2C_FIELD(&data_005ABAD8, s32 *, 4);
                    M2C_FIELD(&sp4, s32 **, 8) = ((s32 *)"");
                    /* Duplicate return node #14. Try simplifying control flow for better match */
                    sub_main_00178FC0(arg0, &sp0);
                    return;
                }
                sub_main_0017100C(arg0 + 0x220);
                if (sub_main_00170D2C(arg0 + 0x220) != 0) {
                    temp_r0_5 = sub_main_0018490C(0xC0);
                    if (temp_r0_5 == 0) {
                        var_r4_2 = 0;
                    } else {
                        sp0 = M2C_FIELD( 0xE320F000, s32 **, 0x27C);
                        var_r4_2 = sub_main_0022CC6C(temp_r0_5, data_006125E4, data_006125E8, M2C_FIELD( 0xE320F000, s32 *, 0x278));
                    }
                    sub_main_0022C72C(var_r4_2, M2C_FIELD(arg0, s32 *, 0x264));
                    temp_r0_6 = sub_main_0017F058();
                    if (temp_r0_6 != 0) {
                        var_r7 = M2C_FIELD(temp_r0_6, u8 **, 0xC);
                    }
                    sub_main_001739EC(var_r7, var_r4_2, 1);
                    sub_main_00267888(M2C_FIELD(sub_main_0017F058(), s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x114), M2C_FIELD(arg0, s32 *, 0x264));
                    sub_main_0029F604(arg0);
                    temp_r0_7 = sub_main_0018490C(0x10);
                    if (temp_r0_7 != 0) {
                        temp_r4 = temp_r0_7 + 4;
                        M2C_FIELD(temp_r0_7, s32 **, 0) = &data_005D66D0;
                        M2C_FIELD(temp_r0_7, s32 *, 4) = (s32) M2C_FIELD( 0xE5900010, s32 *, 0);
                        M2C_FIELD(temp_r4, s32 *, 4) = (s32) M2C_FIELD( 0xE5900010, s32 *, 4);
                        M2C_FIELD(temp_r4, s32 **, 8) = ((s32 *)"");
                    }
                    sub_main_00240B78(arg0, arg0 + 0x220, temp_r0_7);
                    return;
                }
                sp0 = &data_005D66D0;
                sp4 = M2C_FIELD( 0xE320F000, s32 *, 0x248);
                M2C_FIELD(&sp8, s32 *, 0) = M2C_FIELD( 0xE320F000, s32 *, 0x24C);
                M2C_FIELD(&sp8, s32 **, 4) = ((s32 *)"");
                sub_main_00178FC0(arg0, &sp0);
                return;
            }
            spC = ((s32 *)"");
            sp0 = &data_005D66D0;
            sp4 = M2C_FIELD(&data_005ABAB0, s32 *, 0);
            sp8 = M2C_FIELD(&data_005ABAB0, s32 *, 4);
            sub_main_00178FC0(arg0, &sp0);
            return;
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        sp0 = &data_005D66D0;
        sp4 = M2C_FIELD( 0xE320F000, s32 *, 0x248);
        M2C_FIELD(&sp8, s32 *, 0) = M2C_FIELD( 0xE320F000, s32 *, 0x24C);
        M2C_FIELD(&sp8, s32 **, 4) = ((s32 *)"");
        sub_main_00178FC0(arg0, &sp0);
        return;
    }
    sp0 = &data_005D66D0;
    sp4 = M2C_FIELD( 0xE320F000, s32 *, 0x248);
    M2C_FIELD(&sp8, s32 *, 0) = M2C_FIELD( 0xE320F000, s32 *, 0x24C);
    M2C_FIELD(&sp8, s32 **, 4) = ((s32 *)"");
    sub_main_00178FC0(arg0, &sp0);
}
