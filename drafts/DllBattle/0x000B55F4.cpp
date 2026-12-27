//@flags: fpreg
//! DllBattle:0x000B55F4 sub_DllBattle_000B55F4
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


extern u8 data_DllBattle_00011C34[];
extern "C" s32 sub_DllBattle_000003A8(...);
extern "C" s32 sub_DllBattle_0004FE60(...);
extern "C" s32 sub_DllBattle_0004FEFC(...);
extern "C" s32 sub_DllBattle_00058C4C(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);
extern "C" u32 sub_DllBattle_00071668(...);
extern "C" s32 sub_DllBattle_00075DB4(...);








//! DllBattle:0x000B55F4 sub_DllBattle_000B55F4
#include "gdata/DllBattle.h"
static __forceinline u8 LookupByte(s32 mon, u8 rec) {
    if (rec < 0x11U && (u32) mon < 2U) {
        return (u8) M2C_FIELD((data_DllBattle_00011C34 + (mon * 0x110) + (rec * 0x10)), s32 *, 0xC);
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/upstream/EventHandlersRule.h"
extern "C" void sub_DllBattle_000B55F4(u8 *arg0, s32 arg1, s8 arg2) {
    u8 *arg0_c2 = arg0;
    s32 arg1_c2 = arg1;
    s32 arg1_c = arg1_c2;
    u8 *arg0_c = arg0_c2;
    s32 var_r0_2;
    u8 var_r1;
    s8 *var_r0;
    u16 temp_r0_5;
    u8 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_2_c;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r2;
    {
        u8 rc = sub_DllBattle_00071668(2);
        temp_r0 = rc;
    }
    if ((sub_DllBattle_0004FEFC(temp_r0) == arg2) && (sub_DllBattle_0004FE60(arg1_c, temp_r0) == 0)) {
        u8 h0 = temp_r0;
        u8 h1 = temp_r0;
        s8 h3 = arg2;
        if (sub_DllBattle_00075DB4(sub_DllBattle_00058C4C(arg1_c, h1), 3) != 0) {
            { u8 * rc = sub_DllBattle_0006FCC0(arg1_c, 0x1A, h0); temp_r0_2 = rc; }
            temp_r0_2_c = temp_r0_2;
            M2C_FIELD(temp_r0_2_c, s8 *, 8) = h3;
            temp_r0_3 = temp_r0_2_c;
            temp_r0_3 += 4;
            *temp_r0_3 = 4U;
            var_r0 = (s8 *) temp_r0_3;
            var_r1 = 3;
            do {
                *++var_r0 = 0;
            } while (--var_r1 != 0);
            temp_r2 = temp_r0_2_c + 4;
            if ((u32) M2C_FIELD(temp_r0_2_c, u8 *, 4) > 1U) {
                u32 h2 = M2C_FIELD(temp_r2, u8 *, 1) | 0x80;
                M2C_FIELD(temp_r2, u8 *, 1) = (u8) (h2);
            }
            sub_DllBattle_0006D88C(arg1_c, temp_r0_2_c, temp_r2);
            return;
        }
        temp_r0_4 = sub_DllBattle_0006FCC0(arg1_c, 0xB, 0x1FU);
        M2C_FIELD(temp_r0_4, s16 *, 4) = 5;
        {
            u16 rc = ((Btl_Rec38 *) arg0_c)->GetM38();
            temp_r0_5 = rc;
        }
        if (((u32) (u8) temp_r0_5 < 0x11U) && ((u32) h3 < 2U)) {
            if ((u32) (u8) M2C_FIELD((data_DllBattle_00011C34 + (h3 * 0x110) + ((u8) temp_r0_5 * 0x10)), s32 *, 0xC) > 1U) {
                var_r0_2 = 0x79;
            } else {
                goto block_15;
            }
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
block_15:
            var_r0_2 = 1;
        }
        M2C_FIELD(temp_r0_4, s32 *, 8) = var_r0_2;
        M2C_FIELD(temp_r0_4, u8 *, 0xF) = temp_r0;
        sub_DllBattle_0006D88C(arg1_c, temp_r0_4);
    }
}
