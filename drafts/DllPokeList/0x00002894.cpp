//! DllPokeList:0x00002894 sub_DllPokeList_00002894
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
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
extern "C" s32 sub_DllPokeList_00001F80(u8 *);
extern "C" void sub_DllPokeList_00008A40(u8 *);
extern "C" s32 sub_DllPokeList_00008C88(u8 *, f32 *);




extern const Unk_DllPokeList_Pair data_DllPokeList_00011218;
extern const Unk_DllPokeList_Pair data_DllPokeList_00011220;
extern const Unk_DllPokeList_Pair data_DllPokeList_00011228;
extern const Unk_DllPokeList_Pair data_DllPokeList_00012090;

static __forceinline void Step1(u8 *arg0, s32 temp_ip_2, u8 temp_r2_2, u8 temp_r2_2_c, u32 var_r1_2) {
    do {
            temp_ip_2 = var_r1_2 + 6;
            {
                u8 * c84_0 = M2C_FIELD(arg0, u8 **, 0x1C);
                u8 * c84_0_in = c84_0;
                temp_r2_2 = M2C_FIELD(((c84_0_in) + var_r1_2), u8 *, 0x50);
                temp_r2_2_c = temp_r2_2;
            }
            var_r1_2 += 1;
            {
                u8 * c86_0 = M2C_FIELD(arg0, u8 **, 0x1C);
                u8 * c86_1 = M2C_FIELD((c86_0), u8 **, 0x64);
                *(u8 *)(c86_1 + temp_ip_2) = temp_r2_2_c;
            }
        } while ((s32) var_r1_2 < 6);
}
static __forceinline void Piece1(u8 *arg0, f32 temp_s16_3_c, f32 temp_s17_3, s32 val1) { sub_DllPokeList_00008A40 ( arg0 ) ; M2C_FIELD ( arg0 , f32 * , 0x3C ) = temp_s16_3_c ; M2C_FIELD ( ( arg0 + 0x3C ) , f32 * , 4 ) = temp_s17_3 ; M2C_FIELD ( arg0 , s32 * , 0x44 ) = val1 ; }
static __forceinline void Piece2(u8 *arg0, f32 temp_s16_4, f32 temp_s17_4, s32 val2) { sub_DllPokeList_00008A40 ( arg0 ) ; M2C_FIELD ( arg0 , f32 * , 0x3C ) = temp_s16_4 ; M2C_FIELD ( ( arg0 + 0x3C ) , f32 * , 4 ) = temp_s17_4 ; M2C_FIELD ( arg0 , s32 * , 0x44 ) = val2 ; }
static __forceinline void Piece3(u8 *arg0, f32 temp_s16_5, f32 temp_s17_5, s32 val3) { sub_DllPokeList_00008A40 ( arg0 ) ; M2C_FIELD ( arg0 , f32 * , 0x3C ) = temp_s16_5 ; M2C_FIELD ( ( arg0 + 0x3C ) , f32 * , 4 ) = temp_s17_5 ; M2C_FIELD ( arg0 , s32 * , 0x44 ) = val3 ; }
static __forceinline void Piece4(u8 *arg0, f32 temp_s16_6, f32 temp_s17_6, s32 val4) { sub_DllPokeList_00008A40 ( arg0 ) ; M2C_FIELD ( arg0 , f32 * , 0x3C ) = temp_s16_6 ; M2C_FIELD ( ( arg0 + 0x3C ) , f32 * , 4 ) = temp_s17_6 ; M2C_FIELD ( arg0 , s32 * , 0x44 ) = val4 ; }
extern "C" s32 sub_DllPokeList_00002894(u8 *arg0) {
    f32 sp0;
    f32 temp_s16_2;
    f32 sp8;
    f32 spC;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    f32 temp_s16;
    f32 sp4;
    f32 temp_s16_3;
    f32 temp_s16_3_c;
    f32 temp_s16_4;
    f32 temp_s16_5;
    f32 temp_s16_6;
    f32 temp_s17;
    f32 temp_s17_2;
    f32 temp_s17_3;
    f32 temp_s17_4;
    f32 temp_s17_5;
    f32 temp_s17_6;
    s32 temp_ip_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s8 *temp_r2;
    u8 temp_r2_2;
    u8 temp_r2_2_c;
    u8 var_r1;
    u32 var_r1_2;
    u8 var_r2;
    u8 *temp_ip;
    u8 *temp_r0_3;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r0 == 0) {
        goto block_4;
    }
    if (temp_r0 != 1) {
        sub_DllPokeList_00000264(0, 0, 0);
block_3:
        return 1;
block_4:
        sp0 = data_DllPokeList_00012090.m_0;
        sp4 = data_DllPokeList_00012090.m_4;
        sp8 = M2C_FIELD(&data_DllPokeList_00012090, f32 *, 8);
        spC = M2C_FIELD(&data_DllPokeList_00012090, f32 *, 0xC);
        sp10 = M2C_FIELD(&data_DllPokeList_00012090, f32 *, 0x10);
        sp14 = M2C_FIELD(&data_DllPokeList_00012090, f32 *, 0x14);
        sp18 = M2C_FIELD(&data_DllPokeList_00012090, f32 *, 0x18);
        sp1C = M2C_FIELD(&data_DllPokeList_00012090, f32 *, 0x1C);
        sub_DllPokeList_00008C88(arg0, &sp0);
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 1);
        goto block_19;
    }
    var_r1 = 0;
    temp_ip = M2C_FIELD(arg0, u8 **, 0x1C);
    var_r2 = 0;
loop_6:
    if (!((s32) M2C_FIELD((temp_ip + var_r2), s8 *, 0x50) < 0)) {
        var_r2 += 1;
        var_r1 += 1;
        if ((u32) var_r2 < 6U) {
            goto loop_6;
        }
    }
    s32 h1 = (u32) var_r1;
    if (!((u32) M2C_FIELD(temp_ip, u8 *, 0x29) <= h1)) {
        temp_s16 = data_DllPokeList_00011218.m_0;
        temp_s17 = data_DllPokeList_00011218.m_4;
        sub_DllPokeList_00008A40(arg0);
        M2C_FIELD(arg0, f32 *, 0x3C) = temp_s16;
        M2C_FIELD((arg0 + 0x3C), f32 *, 4) = temp_s17;
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        return 0;
    }
    u8* a_72 = arg0;
    s32 h0 = sub_DllPokeList_00001F80((M2C_FIELD(a_72, u8 **, 0x1C)));
    temp_r0_2 = h0;
    if (temp_r0_2 == 1) {
        goto block_20;
    }
    if (temp_r0_2 == 2) {
        goto block_21;
    }
    if (temp_r0_2 == 3) {
        goto block_22;
    }
    if (temp_r0_2 != 4) {
        M2C_FIELD(arg0, s8 *, 0x36) = 8;
        {
            u8 * c76_0 = M2C_FIELD(arg0, u8 **, 0x1C);
            temp_r2 = M2C_FIELD((c76_0), s8 **, 0x38);
        }
        if (!(temp_r2 != 0)) {
            return 1;
        }
        *temp_r2 = 1;
        var_r1_2 = 0;
        Step1(arg0, temp_ip_2, temp_r2_2, temp_r2_2_c, var_r1_2);
        temp_s16_2 = data_DllPokeList_00011228.m_0;
        temp_s17_2 = data_DllPokeList_00011228.m_4;
        sub_DllPokeList_00008A40(arg0);
        M2C_FIELD(arg0, f32 *, 0x3C) = temp_s16_2;
        M2C_FIELD((arg0 + 0x3C), f32 *, 4) = temp_s17_2;
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
block_19:
        return 0;
block_20:
        M2C_FIELD(arg0, s32 *, 0x38) = 0xA8;
        temp_s16_3 = data_DllPokeList_00011220.m_0;
        temp_s16_3_c = temp_s16_3;
        temp_s17_3 = data_DllPokeList_00011220.m_4;
        Piece1(arg0, temp_s16_3_c, temp_s17_3, 0);
        return 0;
block_21:
        M2C_FIELD(arg0, s32 *, 0x38) = 0xA9;
        temp_s16_4 = data_DllPokeList_00011220.m_0;
        temp_s17_4 = data_DllPokeList_00011220.m_4;
        Piece2(arg0, temp_s16_4, temp_s17_4, 0);
        return 0;
block_22:
        M2C_FIELD(arg0, s32 *, 0x38) = 0xAC;
        temp_s16_5 = data_DllPokeList_00011220.m_0;
        temp_s17_5 = data_DllPokeList_00011220.m_4;
        Piece3(arg0, temp_s16_5, temp_s17_5, 0);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 0xD2;
    temp_s16_6 = data_DllPokeList_00011220.m_0;
    temp_s17_6 = data_DllPokeList_00011220.m_4;
    Piece4(arg0, temp_s16_6, temp_s17_6, 0);
    return 0;
}
