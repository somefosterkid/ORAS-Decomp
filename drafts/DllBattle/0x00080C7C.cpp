//! DllBattle:0x00080C7C sub_DllBattle_00080C7C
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


extern "C" s32 sub_DllBattle_000003B8(...);
extern "C" s32 sub_DllBattle_00000578(...);
extern "C" u8 *sub_DllBattle_00000CB0(...);



extern s32 sub_DllBattle_0007ED24;

//! DllBattle:0x00080C7C sub_DllBattle_00080C7C
extern "C" void sub_DllBattle_00080C7C(s32 arg0, u8 *arg1, u8 *arg2) {
    s32 sp8;
    u8 sp4;
    s32 spC[2];
    u32 temp_r0;
    s32 temp_r6;
    s32 temp_r6_c;
    u32 temp_r5;
    s32 var_r1;
    s32 sp0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_3_c;
    u8 *temp_r7;
    s32 h0 = M2C_FIELD(((arg2 + 4) + 4), u32 *, 4);
    temp_r5 = h0;
    s32 var_r4;
    sp8 = M2C_FIELD((arg2 + 4), s32 *, 4) - M2C_FIELD(arg2, s32 *, 4);
    sub_DllBattle_00000578(arg0, spC, 1);
    u8 *temp_r8;
    u8 * h8 = arg1 + (temp_r5 * 4);
    temp_r7 = h8;
    var_r4 = 0;
    u8 * h5 = temp_r7;
    temp_r6 = M2C_FIELD(h5, s32 *, 0x328);
    if (temp_r6 > 0) {
        do {
            u32 h7 = M2C_FIELD(h5, s32 *, 0x350);
            temp_r0 = h7;
            s32 held1 = *(s32 *)(temp_r0 + (var_r4 * 4));
            u32 h4 = temp_r5;
            u32 h10 = h4;
            if ((h10 < 0xAU) && (held1 != 0)) {
                temp_r8 = M2C_FIELD(arg1, u8 **, 0x194);
                if (spC[0] == 0) {
                    s32 h1 = 0;
                    var_r1 = h1;
                } else {
                    var_r1 = 1;
                }
                sp0 = var_r1;
                sp4 = sp8;
                s32* p_sub_DllBattle_0007ED2456 = &sub_DllBattle_0007ED24;
                s32* p_sub_DllBattle_0007ED245 = &(*p_sub_DllBattle_0007ED2456);
                const s32 &k = 0x14;
                const s32 &k_2 = 0xF;
                temp_r0_2 = sub_DllBattle_00000CB0(temp_r8 + 4, &(*p_sub_DllBattle_0007ED245), k, k_2);
                s32 h9 = (s32) temp_r0;
                if (temp_r0_2 == 0) {
                    s32 kept = 0;
                    u16 h3 = (u16)kept;
                    s32 h6 = (s16)kept;
                    sub_DllBattle_000003B8((s8)kept, h6, h3);
                }
                M2C_FIELD(temp_r8, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r8, s32 *, 0x3C) + 1);
                temp_r0_3 = M2C_FIELD(temp_r0_2, u8 **, 0x10);
                temp_r0_3_c = temp_r0_3;
                M2C_FIELD(temp_r0_3_c, u8 **, 4) = temp_r8;
                M2C_FIELD(temp_r0_3_c, s32 *, 0) = (s32) M2C_FIELD(temp_r8, s32 *, 0);
                M2C_FIELD(temp_r0_3_c, s32 *, 0x10) = h9;
                M2C_FIELD(temp_r0_3_c, s32 *, 8) = sp4;
                s32 h2 = (s8) sp0;
                M2C_FIELD(temp_r0_3_c, s8 *, 0xC) = h2;
            }
            var_r4 += 1;
        } while (var_r4 < temp_r6_c);
    }
}
