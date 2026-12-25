//! 0x0022A488 sub_main_0022A488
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


extern "C" s32 sub_main_00160F3C(float *);
extern "C" s32 sub_main_00160F8C(float *);
extern "C" s32 sub_main_00161028(u8 *, float *);
extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(void);
extern "C" s32 sub_main_00171FCC(s32, s32);
extern "C" u8 *sub_main_00173464(s32 *, s32 *);
extern "C" s32 sub_main_00178584(s32, s32, s32, s32);
extern "C" s32 sub_main_0018530C(...);
extern "C" s32 sub_main_0022D9B8(...);
extern "C" s32 sub_main_00279FA0(s32);
extern "C" s32 sub_main_0029F5F8(u8 *);
extern "C" s32 sub_main_002AB204(void);
extern "C" s32 sub_main_002AC9C0(...);
extern "C" s32 sub_main_002AD0B4(u8 *, s32 *);
extern "C" s32 sub_main_004B1648(u8 *, s32 *);
















extern s32 data_0066AB78;

extern "C" void sub_main_0022A488(u8 *arg0) {
    f32 sp0;
    s32 sp4;
    s32 sp8;
    s32 sp14;
    s32 sp24;
    s32 sp28;
    s32 var_r7;
    f32 var_s16;
    s32 temp_r0_2;
    s32 var_r0_3;
    s32 var_r5;
    s32 var_r6;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r8;

    var_r8 = 0;
    M2C_FIELD(M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48()), u8 **, 0x24), s32 *, 0x34) = 0;
    sub_main_0029F5F8(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x10C) & 0x80000000) {
        temp_r0 = sub_main_001712AC(&data_0066AB78, 1, sub_main_00171F48());
        if (temp_r0 != 0) {
            var_r0 = M2C_FIELD(temp_r0, u8 **, 0xC);
        } else {
            var_r0 = 0;
        }
        temp_r0_2 = M2C_FIELD(var_r0, s32 *, 0xD0);
        if ((temp_r0_2 != 0) && (sub_main_00279FA0(temp_r0_2 + 4) != 0)) {
            sp28 = 0x80050013;
            sub_main_002AD0B4(arg0 + 0x10C, &sp28);
        }
        sub_main_00160F3C(&sp0);
        temp_r0_3 = sub_main_001712AC(&data_0066AB78, 1, sub_main_00171F48());
        if ((temp_r0_3 != 0) && (temp_r0_4 = M2C_FIELD(temp_r0_3, u8 **, 0xC), (temp_r0_4 != 0))) {
            var_r0_2 = M2C_FIELD(temp_r0_4, u8 **, 0xA0);
        } else {
            var_r0_2 = 0;
        }
        sub_main_00161028(var_r0_2, &sp0);
        sub_main_00160F8C(&sp0);
    }
    sp24 = 0x60001;
    if (sub_main_004B1648(arg0 + 0x10C, &sp24) != 1) {
        sub_main_0022D9B8(M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48()), s32 *, 0x24));
        var_r7 = 3;
        var_r5 = M2C_FIELD(arg0, s32 *, 0x10C);
        var_r6 = M2C_FIELD((arg0 + 0x10C), s32 *, 4);
        var_s16 = M2C_FIELD(arg0, f32 *, 0x114);
        temp_r0_5 = sub_main_001712AC(&data_0066AB78, 3, sub_main_00171F48());
        if (temp_r0_5 != 0) {
            var_r8 = M2C_FIELD(temp_r0_5, u8 **, 0xC);
        }
        var_r0_3 = sub_main_00171FCC(M2C_FIELD(var_r8, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x88));
        if (var_r0_3 != 0) {
            goto block_20;
        }
    } else {
        sub_main_002AC9C0(sub_main_002AB204(), 3);
        sub_main_0018530C(M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48()), s32 *, 0x40));
        var_r7 = 2;
        sp14 = 0x60001;
        temp_r0_6 = sub_main_00173464(&sp8, &sp14);
        var_r5 = M2C_FIELD(temp_r0_6, s32 *, 0);
        var_r6 = M2C_FIELD(temp_r0_6, s32 *, 4);
        var_s16 = M2C_FIELD(temp_r0_6, f32 *, 8);
        temp_r0_7 = sub_main_001712AC(&data_0066AB78, 3, sub_main_00171F48());
        if (temp_r0_7 != 0) {
            var_r8 = M2C_FIELD(temp_r0_7, u8 **, 0xC);
        }
        var_r0_3 = sub_main_00171FCC(M2C_FIELD(var_r8, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x88));
        if (var_r0_3 != 0) {
block_20:
            sp4 = 1;
            sp0 = var_s16;
            sub_main_00178584(var_r0_3, var_r7, var_r5, var_r6);
        }
    }
    temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x80);
    if (temp_r0_8 != 0) {
        M2C_FIELD(temp_r0_8, s8 *, 0x84) = 2;
    }
}
