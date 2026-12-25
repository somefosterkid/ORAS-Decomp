//@flags: fpreg
//! DllPokeList:0x0000AE98 sub_DllPokeList_0000AE98
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_flow_00004D84_A0.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012210;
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
extern "C" s32 sub_DllPokeList_000004B4(int, int, int, s32);
extern "C" s32 sub_DllPokeList_00006EB4(u8 *);
extern "C" s32 sub_DllPokeList_00007A34(u8 *, int);
extern "C" u32 sub_DllPokeList_00007BDC(...);
extern "C" s32 sub_DllPokeList_00007E9C(u8 *);
extern "C" s32 sub_DllPokeList_00007F78(u8 *, int);
extern "C" s32 sub_DllPokeList_00007FEC(u8 *, int, int);
extern "C" s32 sub_DllPokeList_00008108(s32, u8);
extern "C" s32 sub_DllPokeList_0000817C(u8 *, int, u8);
extern "C" s32 sub_DllPokeList_000081E8(...);
extern "C" s32 sub_DllPokeList_00008288(u8 *, int);
extern "C" s32 sub_DllPokeList_00008304(s32, u8);
extern "C" s32 sub_DllPokeList_00008A40(...);
extern "C" s32 sub_DllPokeList_00008C88(u8 *, Unk_DllPokeList_ListParam *);















extern s32 data_DllPokeList_000110DC;
extern s32 data_DllPokeList_000110E0;
extern s32 data_DllPokeList_000110E4;
extern s32 data_DllPokeList_000110E8;
extern s32 data_DllPokeList_00011260;

extern "C" s32 sub_DllPokeList_0000AE98(Unk_DllPokeList_flow_00004D84_A0 *arg0) {
    Unk_DllPokeList_ListParam spP;
    f32 temp_s16;
    f32 temp_s16_2;
    f32 temp_s16_3;
    f32 temp_s17;
    f32 temp_s17_2;
    f32 temp_s17_3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    u32 temp_r0_4;
    u32 temp_r0_4_c;
    u8 temp_r5;
    temp_r0_2 = arg0->m_40;
    if (!(temp_r0_2 == 0)) {
        if (temp_r0_2 == 1) {
            goto block_6;
        }
        if (temp_r0_2 == 2) {
            goto block_18;
        }
        if (temp_r0_2 == 3) {
            goto block_31;
        }
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
    spP = data_DllPokeList_00012210;
    sub_DllPokeList_00008C88(((u8 *)arg0), &spP);
    sub_DllPokeList_00008304((*(s32 *)&arg0->m_24), M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), u8 *, 0x40));
    var_r0 = arg0->m_40 + 1;
    goto block_15;
block_6:
    temp_r0_3 = sub_DllPokeList_00008288(((u8 *)arg0), 0);
    if (!(temp_r0_3 == 1)) {
        if (temp_r0_3 == 2) {
            goto block_12;
        }
        sub_DllPokeList_000081E8(((u8 *)arg0), &data_DllPokeList_000110E0);
        if (sub_DllPokeList_00007FEC(((u8 *)arg0), 0, 1) == 0) {
            goto block_13;
        }
        sub_DllPokeList_00008A40(((u8 *)arg0));
        var_r0 = 3;
        goto block_15;
    }
    sub_DllPokeList_000081E8(((u8 *)arg0), &data_DllPokeList_000110DC);
block_11:
    return 0;
block_12:
    sub_DllPokeList_000004B4(0x60006, 0, -1, 0);
    temp_r5 = arg0->m_29;
    sub_DllPokeList_0000817C(((u8 *)arg0), 0, temp_r5);
    sub_DllPokeList_00008108((*(s32 *)&arg0->m_24), temp_r5);
    sub_DllPokeList_00006EB4(((u8 *)arg0));
    sub_DllPokeList_00007A34(((u8 *)arg0), 0);
    temp_s16 = M2C_FIELD(&data_DllPokeList_00011260, f32 *, 0);
    temp_s17 = M2C_FIELD(&data_DllPokeList_00011260, f32 *, 4);
    sub_DllPokeList_00008A40(((u8 *)arg0));
    arg0->m_38 = temp_s16;
    M2C_FIELD((((u8 *)arg0) + 0x38), f32 *, 4) = temp_s17;
    arg0->m_40 = 0;
    goto block_11;
block_13:
    if (sub_DllPokeList_00007BDC(((u8 *)arg0)) != 6) {
        sub_DllPokeList_000081E8(((u8 *)arg0), &data_DllPokeList_000110E4);
        var_r0 = 2;
block_15:
        arg0->m_40 = var_r0;
        goto block_11;
    }
    temp_r0 = sub_DllPokeList_00007F78(((u8 *)arg0), 0);
    if (temp_r0 != 0) {
        goto block_11;
    }
    return temp_r0;
block_18:
    temp_r0_4 = sub_DllPokeList_00007BDC(((u8 *)arg0));
    temp_r0_4_c = temp_r0_4;
    switch (temp_r0_4_c) {
    case 3:
        goto sw0_3;
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 6:
        goto sw0_6;
    default:
        goto block_20;
    }
block_20:
    goto block_11;
sw0_3:
    sub_DllPokeList_00007A34(((u8 *)arg0), 0);
    temp_s16_2 = data_DllPokeList_00011238.m_0;
    temp_s17_2 = data_DllPokeList_00011238.m_4;
    sub_DllPokeList_00008A40(((u8 *)arg0));
    arg0->m_38 = temp_s16_2;
    M2C_FIELD((((u8 *)arg0) + 0x38), f32 *, 4) = temp_s17_2;
    arg0->m_40 = 0;
    goto block_11;
sw0_0:
sw0_1:
sw0_2:
    sub_DllPokeList_00000264(0, 0, 0);
sw0_6:
    sub_DllPokeList_000081E8(((u8 *)arg0), &data_DllPokeList_000110E8);
    var_r0 = 1;
    goto block_15;
block_31:
    sub_DllPokeList_00007E9C(((u8 *)arg0));
    if ((*(u8 *)&arg0->m_28) == 0) {
        goto block_11;
    }
    sub_DllPokeList_000004B4(0x60006, 0, -1, 0);
    sub_DllPokeList_0000817C(((u8 *)arg0), 0, arg0->m_29);
    sub_DllPokeList_00006EB4(((u8 *)arg0));
    sub_DllPokeList_00007A34(((u8 *)arg0), 0);
    temp_s16_3 = M2C_FIELD(&data_DllPokeList_00011260, f32 *, 0);
    temp_s17_3 = M2C_FIELD(&data_DllPokeList_00011260, f32 *, 4);
    sub_DllPokeList_00008A40(((u8 *)arg0));
    arg0->m_38 = temp_s16_3;
    M2C_FIELD((((u8 *)arg0) + 0x38), f32 *, 4) = temp_s17_3;
    arg0->m_40 = 0;
    goto block_11;
}
