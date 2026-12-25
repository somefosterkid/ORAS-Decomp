//! DllBattle:0x00027F5C sub_DllBattle_00027F5C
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


extern u8 data_DllBattle_00007364[];
extern "C" s32 sub_DllBattle_00000180(...);
extern "C" s32 sub_DllBattle_000003A8(...);
extern "C" s32 sub_DllBattle_00000430(...);
extern "C" s32 sub_DllBattle_00000880(...);
extern "C" u8 sub_DllBattle_00066B74(...);
extern "C" s32 sub_DllBattle_0006B2AC(...);
extern "C" s32 sub_DllBattle_0006B408(...);
extern "C" s8 sub_DllBattle_0006CA58(...);
extern "C" s32 sub_DllBattle_00071F78(...);









extern u8 data_DllBattle_001092B0[];
extern "C" u8 sub_DllBattle_00027F5C(u8 *arg0, s32 arg1) {
    u8 *arg0_c = arg0;
    s32 sp0;
    u8 *sp4;
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    u8 temp_r2;
    u8 *temp_r0;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *var_r0;
    M2C_FIELD(arg0_c, u8 *, 0x18) = 0U;
    temp_r0 = M2C_FIELD(arg0_c, u8 **, 0xC);
    M2C_FIELD(temp_r0, s32 *, 0) = 0;
    {
        { s32 *g_4 = &M2C_FIELD(temp_r0, s32 *, 4); s32 *at_2 = &(*g_4);
        *at_2 = 0; }
}
    if (M2C_FIELD(arg0_c, u8 *, 0x1088) == 0) {
        temp_r5 = arg0_c + 0xC00;
        temp_r5_2 = temp_r5 + 0xA4;
        sub_DllBattle_00000430(arg0_c + 0xD00 + 0x37, arg0_c + 0xD00 + 6, 0x31);
        sub_DllBattle_00000430(temp_r5_2 + 0x62, temp_r5_2 + 0x31, 0x31);
        sub_DllBattle_00000430(temp_r5_2 + 0x31, temp_r5_2, 0x31);
        u8 *temp_r5_sA4 = temp_r5 + 0xA4;
        M2C_FIELD(temp_r5_sA4, s8 *, 0x0) = 0;
        sub_DllBattle_00000180(temp_r5_2 + 0x19, 0x18, 0x1F);
        M2C_FIELD(temp_r5_2, s32 *, 1) = 0;
        M2C_FIELD(temp_r5_2, s32 *, 5) = 0;
        M2C_FIELD(temp_r5_2, s32 *, 9) = 0;
        M2C_FIELD(temp_r5_2, s32 *, 0xD) = 0;
        M2C_FIELD(temp_r5_2, s32 *, 0x11) = 0;
        M2C_FIELD(temp_r5_2, s32 *, 0x15) = 0;
        sub_DllBattle_00000180(temp_r5_2 + 0xF4, 0x18, 0x1F);
        M2C_FIELD(temp_r5_2, s8 *, 0x10C) = 0;
        u8 *base4600 = arg0_c + 0x4600;
        M2C_FIELD(base4600, s32 *, 0x76) = 0;
        var_r0 = M2C_FIELD((u8 *)data_DllBattle_001092B0, u8 **, 0x60);
        if (var_r0 != 0) {
            do {
                M2C_FIELD(var_r0, s32 *, 0x18) = (s32) (M2C_FIELD(var_r0, s32 *, 0x18) & ~0x02000000);
                var_r0 = M2C_FIELD(var_r0, u8 **, 4);
            } while (var_r0 != 0);
        }
        temp_r0_2 = M2C_FIELD(arg0_c, s32 *, 0);
        temp_r0_2_c = temp_r0_2;
        M2C_FIELD((temp_r0_2_c + 0x1800), s8 *, 0xA6) = 0;
        M2C_FIELD((temp_r0_2_c + 0x1800), s8 *, 0xAB) = 0;
        if (*((s32 *)data_DllBattle_00007364) != 0) {
            sub_DllBattle_000003A8(0, 0, 0);
            s32 *wp = (s32 *)data_DllBattle_00007364;
            *wp++ = 0;
            sub_DllBattle_00000880(wp, 0xC0);
        }
        sub_DllBattle_0006B408(arg0_c, &sp0);
        u8 one = 1;
loop_6:
        if (sub_DllBattle_0006B2AC(arg0_c, &sp0, &sp4) != 0) {
            u8 *rec = sp4;
            u8 *flagAddr = rec + 0x100 + 0x69;
            temp_r2 = M2C_FIELD(rec, u8 *, 0x16A);
            if (temp_r2 & 0x10) {
                M2C_FIELD(flagAddr, s8 *, 1) = (s8) (temp_r2 & ~0x10);
                { u8 * ha = M2C_FIELD(arg0_c, u8 **, 0xC); { u8 *g_19 = &M2C_FIELD(rec, u8 *, 0x19); sub_DllBattle_00071F78(ha, 0x1C, (*g_19), 0xC); }
}
            }
            goto loop_6;
        }
        M2C_FIELD(arg0_c, s8 *, 0x108C) = sub_DllBattle_0006CA58(arg0_c, arg1, arg0_c + 0x1000 + 0xBC);
        M2C_FIELD(arg0_c, u8 *, 0x1088) = one;
    }
    M2C_FIELD(arg0_c, u8 *, 0x108D) = sub_DllBattle_00066B74(arg0_c, M2C_FIELD(arg0_c, u8 *, 0x108D));
    return M2C_FIELD(arg0_c, u8 *, 0x18);
}
