//! DllPokeList:0x0000AA28 sub_DllPokeList_0000AA28
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
extern const Unk_DllPokeList_ListParam data_DllPokeList_000122F0;
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012310;
#include "DllPokeList/Unk_DllPokeListVtable_00012A58.h"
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


extern "C" s32 sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_00000284(...);
extern "C" s32 sub_DllPokeList_0000040C(...);
extern "C" s32 sub_DllPokeList_000004B4(int, int, int, s32);
extern "C" s32 sub_DllPokeList_00006F90(u8 *, int, int);
extern "C" s32 sub_DllPokeList_0000709C(u8 *);
extern "C" s32 sub_DllPokeList_00007250(u8 *);
extern "C" s32 sub_DllPokeList_00007364(u8 *);
extern "C" s32 sub_DllPokeList_00007A34(u8 *, int);
extern "C" u32 sub_DllPokeList_00007BDC(...);
extern "C" s32 sub_DllPokeList_00007E9C(u8 *);
extern "C" s32 sub_DllPokeList_00007F78(u8 *, int);
extern "C" s32 sub_DllPokeList_00007FEC(u8 *, int, s32);
extern "C" s32 sub_DllPokeList_00008108(u8 *, u8);
extern "C" s32 sub_DllPokeList_0000817C(u8 *, int, u8);
extern "C" s32 sub_DllPokeList_000081E8(...);
extern "C" s32 sub_DllPokeList_00008288(u8 *, int);
extern "C" s32 sub_DllPokeList_00008304(u8 *, u8);
extern "C" s32 sub_DllPokeList_00008A40(...);
extern "C" s32 sub_DllPokeList_00008C88(u8 *, Unk_DllPokeList_ListParam *);
extern "C" s32 sub_DllPokeList_00009070(u8 *);
extern "C" s32 sub_DllPokeList_00009A10(u8 *, u8);
extern "C" s32 sub_DllPokeList_00009D18(u8 *);























extern s32 data_DllPokeList_0001111C;
extern s32 data_DllPokeList_00011120;
extern s32 data_DllPokeList_00011124;
extern s32 data_DllPokeList_00011128;
extern s32 data_DllPokeList_0001112C;
extern s32 data_DllPokeList_00011130;
extern s32 data_DllPokeList_00011268;
extern s32 data_DllPokeList_000112E8;
extern s32 data_DllPokeList_00012000;

extern "C" s32 sub_DllPokeList_0000AA28(Unk_DllPokeListVtable_00012A58 *arg0) {
    u32 temp_r6;
    f32 temp_s16;
    f32 temp_s16_2;
    f32 temp_s17;
    f32 temp_s17_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    u32 temp_r7;
    u32 temp_r0_3;
    u32 temp_r1;
    u32 var_r0;
    u8 temp_r5;
    u8 temp_r5_2;
    int kHeld4 = 1;
    int kHeld0 = 0;
    temp_r1 = arg0->m_40;
    switch (temp_r1) {
    case 0:
        goto sw1_0;
    case 1:
        goto sw1_1;
    case 2:
        goto sw1_2;
    case 3:
        goto sw1_3;
    case 4:
        goto sw1_4;
    case 5:
        goto sw1_5;
    case 6:
        goto sw1_6;
    default:
        goto block_2;
    }
block_2:
    goto block_50;
sw1_0:
    {
        Unk_DllPokeList_ListParam rec = data_DllPokeList_000122F0;
        sub_DllPokeList_00008C88(((u8 *)arg0), &rec);
    }
    sub_DllPokeList_00008304(M2C_FIELD(((u8 *)arg0), u8 **, 0x24), M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), u8 *, 0x40));
    arg0->m_40 = (u32) (arg0->m_40 + 1);
    return kHeld0;
sw1_1:
    temp_r0_2 = sub_DllPokeList_00008288(((u8 *)arg0), 0);
    if (!(temp_r0_2 == 1)) {
        if (temp_r0_2 == 2) {
            goto block_17;
        }
        sub_DllPokeList_000081E8(((u8 *)arg0), &data_DllPokeList_00011124);
        if (sub_DllPokeList_00007FEC(((u8 *)arg0), 0, 0) == 0) {
            goto block_20;
        }
        sub_DllPokeList_00008A40(((u8 *)arg0));
        arg0->m_40 = 3U;
        return 0;
    }
    sub_DllPokeList_000081E8(((u8 *)arg0), &data_DllPokeList_0001111C);
block_16:
    return 0;
block_17:
    temp_r5 = M2C_FIELD(((u8 *)arg0), u8 *, 0x29);
    sub_DllPokeList_0000817C(((u8 *)arg0), 0, temp_r5);
    sub_DllPokeList_00008108(M2C_FIELD(((u8 *)arg0), u8 **, 0x24), temp_r5);
    if (!(sub_DllPokeList_00000284(sub_DllPokeList_00009A10(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), temp_r5), 2) == 0)) {
        sub_DllPokeList_000081E8(((u8 *)arg0), &data_DllPokeList_00011120);
        sub_DllPokeList_000004B4(0x6000C, 0, -1, 0);
        goto block_16;
    }
block_19:
    sub_DllPokeList_0000040C(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x24), u8 **, 0x3C), s32 *, 0xE4), 0);
    sub_DllPokeList_00008A40(((u8 *)arg0));
    arg0->m_40 = kHeld4;
    goto block_16;
block_20:
    if (!(sub_DllPokeList_00007BDC(((u8 *)arg0)) == 6)) {
        sub_DllPokeList_000081E8(((u8 *)arg0), &data_DllPokeList_00011128);
        arg0->m_40 = 2U;
        return 0;
    }
    temp_r0 = sub_DllPokeList_00007F78(((u8 *)arg0), 0);
    if (temp_r0 != 0) {
        goto block_16;
    }
    return temp_r0;
sw1_2:
    temp_r0_3 = sub_DllPokeList_00007BDC(((u8 *)arg0));
    switch (temp_r0_3) {
    case 3:
        goto sw2_3;
    case 0:
        goto sw2_0;
    case 1:
        goto sw2_1;
    case 2:
        goto sw2_2;
    case 6:
        goto sw2_6;
    default:
        goto block_26;
    }
block_26:
    goto block_16;
sw2_3:
    sub_DllPokeList_00007A34(((u8 *)arg0), 0);
    temp_s16 = data_DllPokeList_00011238.m_0;
    temp_s17 = data_DllPokeList_00011238.m_4;
    sub_DllPokeList_00008A40(((u8 *)arg0), 0);
    M2C_FIELD(((u8 *)arg0), f32 *, 0x38) = temp_s16;
    M2C_FIELD((((u8 *)arg0) + 0x38), f32 *, 4) = temp_s17;
    arg0->m_40 = 0U;
    goto block_16;
sw2_0:
sw2_1:
sw2_2:
    sub_DllPokeList_00000264(0, 0, 0);
sw2_6:
    sub_DllPokeList_000081E8(((u8 *)arg0), &data_DllPokeList_0001112C);
    goto block_40;
sw1_3:
    sub_DllPokeList_00007E9C(((u8 *)arg0));
    if (M2C_FIELD(((u8 *)arg0), u8 *, 0x28) == 0) {
        goto block_16;
    }
    temp_r5_2 = M2C_FIELD(((u8 *)arg0), u8 *, 0x29);
    if (sub_DllPokeList_00000284(sub_DllPokeList_00009A10(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), temp_r5_2), 2) != 0) {
        sub_DllPokeList_000081E8(((u8 *)arg0), &data_DllPokeList_00011130);
        sub_DllPokeList_000004B4(0x6000C, 0, -1, 0);
block_40:
        arg0->m_40 = kHeld4;
        goto block_16;
    }
    sub_DllPokeList_0000817C(((u8 *)arg0), 0, temp_r5_2);
    goto block_19;
sw1_4:
    {
        Unk_DllPokeList_ListParam rec = data_DllPokeList_00012310;
        sub_DllPokeList_00008C88(((u8 *)arg0), &rec);
    }
    sub_DllPokeList_00007364(((u8 *)arg0));
    var_r0 = 5;
    goto block_45;
sw1_5:
    if (sub_DllPokeList_00007250(((u8 *)arg0)) == 0) {
        goto block_16;
    }
    sub_DllPokeList_00009070(((u8 *)arg0));
    sub_DllPokeList_0000709C(((u8 *)arg0));
    var_r0 = 6;
block_45:
    arg0->m_40 = var_r0;
    goto block_16;
sw1_6:
    if (sub_DllPokeList_00009D18(((u8 *)arg0)) == 0) {
        goto block_16;
    }
    u8 * val = ((u8 *)arg0);
    temp_r0_4 = sub_DllPokeList_00006F90(val, 1, 0);
    M2C_FIELD(((u8 *)arg0), s32 *, 0x48) = temp_r0_4;
    if (!(temp_r0_4 == 0)) {
        temp_r6 = M2C_FIELD(&data_DllPokeList_000112E8, u32 *, 0);
        temp_r7 = M2C_FIELD(&data_DllPokeList_000112E8, u32 *, 4);
        sub_DllPokeList_00008A40(((u8 *)arg0), 0);
        arg0->m_40 = 0U;
        M2C_FIELD(((u8 *)arg0), u32 *, 0x38) = temp_r6;
        M2C_FIELD(((u8 *)arg0), u32 *, 0x3C) = temp_r7;
        goto block_16;
    }
    sub_DllPokeList_00007A34(((u8 *)arg0), 0);
    temp_s16_2 = M2C_FIELD(&data_DllPokeList_00011268, f32 *, 0);
    temp_s17_2 = M2C_FIELD(&data_DllPokeList_00011268, f32 *, 4);
    sub_DllPokeList_00008A40(((u8 *)arg0), 0);
    M2C_FIELD(((u8 *)arg0), f32 *, 0x38) = temp_s16_2;
    M2C_FIELD((((u8 *)arg0) + 0x38), f32 *, 4) = temp_s17_2;
    arg0->m_40 = 0U;
    goto block_16;
block_50:
    sub_DllPokeList_00000264(0, 0, 0);
    return 1;
}
