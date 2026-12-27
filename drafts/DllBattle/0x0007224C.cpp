//@flags: fpreg
//! DllBattle:0x0007224C sub_DllBattle_0007224C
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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
extern "C" void sub_DllBattle_000715CC();
extern "C" void sub_DllBattle_000716F0(void *flow, u32 event);
extern "C" s32 sub_DllBattle_0007180C(s32 a0, s32 a1);
extern "C" void sub_DllBattle_000718D0();


extern "C" s32 sub_DllBattle_0006B1B8(u8 *, u8 *);
extern "C" s32 sub_DllBattle_0006B2AC(u8 *, s32 *, u8 * *);
extern "C" s32 sub_DllBattle_0006B408(u8 *, s32 *);
extern "C" s32 sub_DllBattle_0006F3F4(u8 *);
extern "C" s32 sub_DllBattle_0006F5B4(u8 *);
extern "C" s32 sub_DllBattle_00070FD0(...);










//! DllBattle:0x0007224C sub_DllBattle_0007224C
static __forceinline void Part1(u8 *obj1) { sub_DllBattle_000718D0 ( ) ; sub_DllBattle_0007180C ( 2 , M2C_FIELD ( obj1 , u8 * , 0x19 ) ) ; }
extern "C" s32 sub_DllBattle_0007224C(u8 *arg0) {
    int k95 = 1;
    u8 *sp0;
    s32 sp4;
    s32 temp_r4_2;
    s32 temp_sb;
    s32 temp_sb_2;
    s32 temp_sl;
    s32 temp_sl_2;
    s16 var_r7;
    int temp_r0_2;
    u8 temp_r0_4;
    u8 temp_r0_6;
    u8 temp_r0_6_c;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *temp_r6_2;
    temp_r4 = arg0 + 0x4000 + 0x88;
    var_r7 = 0;
    sub_DllBattle_0006F5B4(temp_r4);
    sub_DllBattle_0006B408(arg0, &sp4);
    for (;;) {
        if (sub_DllBattle_0006B2AC(arg0, &sp4, &sp0) != 0) {
            { u8 * rc = M2C_FIELD(sp0, u8 *, 0x19) + arg0; temp_r0 = rc; }
            if (M2C_FIELD(temp_r0, u8 *, 0x109E) != 0) {
                sub_DllBattle_0006F3F4(temp_r4);
                M2C_FIELD(temp_r0, u8 *, 0x109E) = 0U;
            }
            continue;
        }
        u8* a_72 = temp_r4;
        sub_DllBattle_0006B1B8(a_72, arg0);
        M2C_FIELD(temp_r4, u8 *, 0x70) = 0U;
        temp_r6 = arg0 + 0x4000;
        temp_r6_2 = temp_r6 + 0x37C;
        for (;;) {
            u8 h8 = M2C_FIELD(temp_r4, u8 *, 0x6E);
            u8 * h12 = temp_r4;
            u8 h0 = M2C_FIELD(h12, u8 *, 0x70);
            temp_r0_2 = h0;
            if (!(!( temp_r0_2 < (u32) h8))) {
                M2C_FIELD(temp_r4, u8 *, 0x70) = (u8) (temp_r0_2 + 1);
                temp_r0_3 = ((u8 **) temp_r4)[temp_r0_2];
                sp0 = temp_r0_3;
                u8 * h6 = arg0;
                if (temp_r0_3 != 0) {
                    u8 * h16 = temp_r6_2;
                    u8 * h10 = h16;
                    u8 * h1 = h10;
                    u32 h13 = sub_DllBattle_00070FD0(h1, temp_r0_2);
                    temp_sb = h13;
                    Part1(sp0);
                    sub_DllBattle_000716F0(h6, 0x5D);
                    sub_DllBattle_000715CC();
                    M2C_FIELD(h16, s32 *, 0x0) = temp_sb;
                    continue;
                }
            } else {
                sp0 = 0;
            }
            temp_sb_2 = sub_DllBattle_00070FD0(temp_r6_2);
            sub_DllBattle_000718D0();
            sub_DllBattle_000716F0(arg0, 0x5F);
            sub_DllBattle_000715CC();
            M2C_FIELD(temp_r6, s32 *, 0x37C) = temp_sb_2;
            if ((s16)M2C_FIELD(arg0, s32 *, 0x437C) & 0x40000000) {
                var_r7 = 1;
            }
            M2C_FIELD(temp_r4, u8 *, 0x70) = 0U;
loop_12:
            u8 * h14 = temp_r4;
            u32 val_2 = (u32) M2C_FIELD(h14, u8 *, 0x6E);
            if ((u32) (temp_r0_4 = M2C_FIELD(h14, u8 *, 0x70)) < val_2) {
                M2C_FIELD(h14, u8 *, 0x70) = (u8) (temp_r0_4 + 1);
                temp_r0_5 = ((u8 **) h14)[temp_r0_4];
                u8 * h3 = temp_r6;
                sp0 = temp_r0_5;
                if (temp_r0_5 != 0) {
                    u8 * temp_r6_2_t65 = temp_r6_2;
                    temp_sl = sub_DllBattle_00070FD0(temp_r6_2_t65);
                    sub_DllBattle_000718D0();
                    sub_DllBattle_0007180C(2, M2C_FIELD(sp0, u8 *, 0x19));
                    sub_DllBattle_000716F0(arg0, 0x5E);
                    sub_DllBattle_000715CC();
                    u32 h15 = M2C_FIELD(arg0, s32 *, 0x437C);
                    s32 h7 = h15 & 0x40000000;
                    M2C_FIELD(h3, s32 *, 0x37C) = temp_sl;
                    if (h7) {
                        var_r7 = 1;
                    }
                    goto loop_12;
                }
            } else {
                sp0 = 0;
            }
            M2C_FIELD(h14, u8 *, 0x70) = 0U;
loop_19:
            u32 val = (u32) M2C_FIELD(h14, u8 *, 0x6E);
            u8 * h4 = h14;
            temp_r0_6 = M2C_FIELD(h4, u8 *, 0x70);
            temp_r0_6_c = temp_r0_6;
            if (!(!((u32) temp_r0_6_c < val))) {
                M2C_FIELD(h14, u8 *, 0x70) = (u8) (temp_r0_6_c + 1);
                temp_r0_7 = ((u8 **) h14)[temp_r0_6_c];
                sp0 = temp_r0_7;
                u8 * h9 = temp_r6;
                if (temp_r0_7 != 0) {
                    temp_sl_2 = sub_DllBattle_00070FD0(temp_r6_2);
                    sub_DllBattle_000718D0();
                    sub_DllBattle_0007180C(2, M2C_FIELD(sp0, u8 *, 0x19));
                    sub_DllBattle_000716F0(arg0, 0xB8);
                    sub_DllBattle_000715CC();
                    s32 h5 = M2C_FIELD(arg0, s32 *, 0x437C) & 0x40000000;
                    s32 h11 = temp_sl_2;
                    M2C_FIELD(h9, s32 *, 0x37C) = h11;
                    if (h5) {
                        var_r7 = 1;
                    }
                    goto loop_19;
                }
            } else {
                sp0 = 0;
            }
            u8 * h2 = temp_r6_2;
            u8 * temp_r6_2_t10 = h2;
            temp_r4_2 = sub_DllBattle_00070FD0(temp_r6_2_t10);
            sub_DllBattle_000718D0();
            sub_DllBattle_000716F0(arg0, 0x60);
            sub_DllBattle_000715CC();
            M2C_FIELD(temp_r6, s32 *, 0x37C) = temp_r4_2;
            if (M2C_FIELD(arg0, s32 *, 0x437C) & 0x40000000) {
                var_r7 = k95;
            }
            if (var_r7 != 0) {
                return 1;
            }
            return 0;
        }
        break;
    }
}
