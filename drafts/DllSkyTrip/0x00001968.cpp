//! DllSkyTrip:0x00001968 sub_DllSkyTrip_00001968
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFCC.h"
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
#define BSWAP16(x) ((u16) M2C_rev16((u32) (x)))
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


#include "Unk_Rec12_DllSkyTrip_00008208.h"
extern "C" u8 *sub_DllSkyTrip_00000260(void);
extern "C" s32 sub_DllSkyTrip_00000268(void);
extern "C" u32 sub_DllSkyTrip_00000270(s32);
extern "C" s32 sub_DllSkyTrip_00000278(void* a, u32 b);
extern "C" s32 sub_DllSkyTrip_00000280(s32, u16);
extern "C" s32 sub_DllSkyTrip_00008208(s32, Unk_Rec12_DllSkyTrip_00008208 *, s32);
extern "C" u8 *sub_DllSkyTrip_00008334(u8 *, int, int, int, int, int);







extern s32 data_DllSkyTrip_0000D85C;

extern "C" void sub_DllSkyTrip_00001968(Unk_DllSkyTrip_vtable_0000DFCC *arg0) {
    void *sp8;
    __align(8) Unk_Rec12_DllSkyTrip_00008208 sp20;
    s32 temp_r0_2;
    u16 temp_r7;
    s32 sp14;
    u16 var_r4;
    u8 *temp_sl;
    u32 temp_sb;
    u32 var_r4_2;
    u8 *temp_r8;
    u32 var_r6;
    s32 temp_r5;
    u8 *temp_r0;
    s32 *temp_r0_3;
    u8 *temp_r4;
    u32 h8;
    sp8 = (void *) (*M2C_FIELD(sub_DllSkyTrip_00000260(), s32 **, 0x1C) + 0x13140);
    temp_r0 = M2C_FIELD(((u8 *)arg0), u8 **, 0);
    var_r6 = 0;
    u32 h3 = M2C_FIELD(temp_r0, s32 *, 0x14);
    temp_sb = M2C_FIELD(temp_r0, u32 *, 8);
    temp_sl = temp_r0 + h3;
    while (var_r6 < temp_sb) {
        temp_r8 = temp_sl + (var_r6 * 0x34);
        if ((M2C_FIELD(temp_r8, s32 *, 0x20) != 0) && (M2C_FIELD(temp_r8, s32 *, 0x18) != 0)) {
            temp_r5 = M2C_FIELD(temp_r8, s32 *, 0x10);
            s32 h2 = temp_r5;
            if ((h2 < 0) || (sub_DllSkyTrip_00000278(sp8, (u16) h2) != 0)) {
                {
                    s32 rc = M2C_FIELD(temp_r8, s32 *, 0x18);
                    temp_r0_2 = rc;
                }
                Unk_DllSkyTrip_vtable_0000DFCC * h0 = arg0;
                u8 * h6 = temp_r8;
                if ((temp_r0_2 != 0) && (temp_r0_2 != 1)) {
                    u16 temp_r5_2 = (u16) M2C_FIELD(h6, s32 *, 0x14);
                    {
                        sp14 = (*M2C_FIELD(sub_DllSkyTrip_00000260(), s32 **, 0x1C) + 0x27C00 + 0x2D8);
                    }
                    u32 h4 = sub_DllSkyTrip_00000268();
                    if (temp_r5_2 == h4) {
                        goto block_22;
                    } else {
                        h8 = 0U;
                        {
                            temp_r7 = sub_DllSkyTrip_00000270(sp14);
                        }
                    }
                    var_r4 = 0;
                    if (!((u32) temp_r7 > h8)) {
                    } else {
loop_15:;
                        if (temp_r5_2 != sub_DllSkyTrip_00000280(sp14, var_r4)) {
                            var_r4 += 1;
                            if ((u32) temp_r7 <= (u32) var_r4) {
                            } else {
                                goto loop_15;
                            }
                        } else {
                            goto block_22;
                        }
                    }
                } else {
                    var_r4_2 = 0;
loop_18:;
                    temp_r0_3 = (s32 *)((u8 *)(&data_DllSkyTrip_0000D85C) + (var_r4_2 * 4));
                    if ((M2C_FIELD(temp_r0_3, u16 *, 0) != h2) || (sub_DllSkyTrip_00000278(sp8, M2C_FIELD(temp_r0_3, u16 *, 2)) != 0)) {
                        var_r4_2 += 1;
                        u32 h9 = var_r4_2;
                        if (h9 >= 0xBU) {
                        } else {
                            goto loop_18;
                        }
                    } else {
block_22:;
                        f32 h5 = 600.0f;
                        {
                            u8 * rc_3 = sub_DllSkyTrip_00008334(((u8 *)arg0), 9, 0, 0, 0, 0);
                            temp_r4 = rc_3;
                        }
                        u32 h7 = M2C_FIELD(h6, s32 *, 0);
                        sub_DllSkyTrip_00008208((*(s32 *)&h0->m_88), &sp20, h7);
                        u32 first1 = M2C_FIELD(&sp20, u32 *, 0x0);
                        u32 first2 = M2C_FIELD(&sp20, u32 *, 0x8);
                        M2C_FIELD(&sp20, f32 *, 0x4) = h5;
                        u32 h1 = first1;
                        M2C_FIELD(temp_r4, u32 *, 0x20) = h1;
                        u8 * temp_r4_in = temp_r4;
                        M2C_FIELD((temp_r4_in + 0x20), M2C_UNK32 *, 4) = 0x44160000;
                        M2C_FIELD(temp_r4_in, u32 *, 0x28) = first2;
                    }
                }
            }
        }
        var_r6 += 1;
    }
}
