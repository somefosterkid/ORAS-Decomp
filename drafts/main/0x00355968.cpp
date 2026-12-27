//! 0x00355968 sub_main_00355968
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


extern "C" s32 sub_00126174(u16, int, int);
extern "C" s32 sub_main_00355E28(u8 *);
extern "C" s32 sub_main_0044FC88(...);
extern "C" s32 sub_main_004C5D84(...);
extern "C" s32 sub_main_004C77AC(s32);
extern "C" s32 sub_main_004C77D4(s32);
extern "C" s32 sub_main_004C810C(s32, int);







static __forceinline void Piece1(u8 val, u8 *temp_r1_4) { if ( val != 0 ) { sub_main_0044FC88 ( M2C_FIELD ( temp_r1_4 , s32 ( * * ) ( ) , 0x10 ) ( ) , 0 , - 1 , 0 ) ; } else { sub_main_0044FC88 ( M2C_FIELD ( temp_r1_4 , s32 ( * * ) ( ) , 0xC ) ( ) , 0 , - 1 , 0 ) ; } }
static __forceinline void Piece2(u8 *c26_0) { { s8 * at_1 = & M2C_FIELD ( c26_0 , s8 * , 0x31 ) ; * at_1 = 1 ; } }
extern "C" u8 **sub_main_00355968(u8 *arg0) {
    s32 h2;
    u8 *sp0;
    u32 sp4;
    s32 temp_r5;
    u32 temp_r1_2;
    u32 temp_r1_2_c;
    u32 temp_r1_3;
    u32 temp_r6;
    u32 temp_r6_2;
    u32 temp_r6_2_c;
    u8 **var_r0;
    u8 *temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r1_5;
    u8 *temp_r5_2;
    u8 ** h11 = M2C_FIELD(arg0, u8 ***, 8);
    u8 *temp_r5_3;
    var_r0 = h11;
    if (var_r0 != 0) {
        u8 * h7 = arg0;
        temp_r5 = sub_main_004C810C(M2C_FIELD(h7, s32 *, 4), 0);
        if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
            if (sub_main_004C77AC(temp_r5) != 0) {
                s32 h3 = 0x20;
                M2C_FIELD(arg0, u8 *, 0x11) = 0U;
                if (M2C_FIELD(arg0, u8 **, 0x14) == M2C_FIELD(arg0, u8 **, 0x1C) && M2C_FIELD(arg0, u32 *, 0x18) == M2C_FIELD(arg0, u32 *, h3)) {
                    {
                        u8 * c26_0 = M2C_FIELD(arg0, u8 **, 0xC);
                        {
                        }
                    }
                    temp_r5_2 = M2C_FIELD(arg0, u8 **, 0xC);
                    u8 * h4 = M2C_FIELD(arg0, u8 **, 0x1C);
                    if (M2C_FIELD(arg0, u8 **, 0x1C) != 0) {
                        temp_r0 = M2C_FIELD(temp_r5_2, u8 **, 0x34);
                        temp_r0_c = temp_r0;
                        s32 held1 = M2C_FIELD((arg0 + 0x1C), s32 *, 4);
                        if ((temp_r0_c == h4) && (M2C_FIELD(temp_r5_2, u32 *, 0x38) == held1)) {
                            if (temp_r0_c != 0) {
                                M2C_FIELD(temp_r5_2, s8 *, 0x33) = 0;
                                u8 * h9 = arg0;
                                M2C_FIELD(h9, u8 **, 0xC) = temp_r0_c;
                                M2C_FIELD(temp_r0_c, s8 *, 0x30) = 0;
                                {
                                    u8 * c37_0 = M2C_FIELD(arg0, u8 **, 0xC);
                                    M2C_FIELD(c37_0, s8 *, 0x32) = 0;
                                }
                                M2C_FIELD(arg0, s8 *, 0x25) = 1;
                                {
                                    u32 rc = M2C_FIELD(temp_r5_2, u32 *, 0x38);
                                    temp_r1_2 = rc;
                                }
                                temp_r1_2_c = temp_r1_2;
                                u32 h10 = M2C_FIELD(temp_r0_c, s32 *, 0x14);
                                s32 h1 = h10 * M2C_FIELD(temp_r0_c, s32 *, 0x18);
                                if ((u32) (h1) > temp_r1_2_c) {
                                    M2C_FIELD(temp_r0_c, u32 *, 0x2C) = temp_r1_2_c;
                                }
                            }
                            {
                                sub_main_0044FC88(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 8), s32 (**)(...), 8)(M2C_FIELD(arg0, u8 ***, 8)), 0, -1, 0);
                                var_r0 = (u8 **)1;
                                return var_r0;
                            }
                        }
                    }
                    temp_r6 = M2C_FIELD(temp_r5_2, u32 *, 0x2C);
                    if ((u32) (M2C_FIELD(temp_r5_2, s32 *, 0x14) * M2C_FIELD(temp_r5_2, s32 *, 0x18)) <= temp_r6) {
                        sub_00126174(0, 0, 0);
                    }
                    if (*(s32 *)(M2C_FIELD(temp_r5_2, s32 *, h3) + ((temp_r6 * 0x1C) + 0x18)) != 0) {
                        sub_main_00355E28(arg0);
                        sub_main_0044FC88(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 8), s32 (**)(...), 8)(M2C_FIELD(arg0, u8 ***, 8)), 0, -1, 0);
                        var_r0 = (u8 **)1;
                        return var_r0;
                    }
                    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x14);
                    M2C_FIELD(arg0, u8 **, 0xC) = temp_r0_2;
                    {
                        u32 rc = M2C_FIELD(arg0, u32 *, 0x18);
                        temp_r1_3 = rc;
                    }
                    if ((u32) (M2C_FIELD(temp_r0_2, s32 *, 0x14) * M2C_FIELD(temp_r0_2, s32 *, 0x18)) > temp_r1_3) {
                        M2C_FIELD(temp_r0_2, u32 *, 0x2C) = temp_r1_3;
                    }
                    {
                        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0xC);
                        u8 * h12 = temp_r5_2;
                        u8 * h6 = h12;
                        M2C_FIELD(h6, s8 *, 0x30) = 1;
                    }
                    temp_r5_3 = M2C_FIELD(arg0, u8 **, 0xC);
                    temp_r6_2 = M2C_FIELD(temp_r5_3, u32 *, 0x2C);
                    temp_r6_2_c = temp_r6_2;
                    if ((u32) (M2C_FIELD(temp_r5_3, s32 *, 0x14) * M2C_FIELD(temp_r5_3, s32 *, 0x18)) <= temp_r6_2_c) {
                        h2 = 0;
                        sub_00126174(h2, h2, h2);
                    }
                    s16 val = M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, h3), u8 *, ((temp_r6_2_c * 0x1C) + 0xD));
                    u8 * h5 = arg0;
                    Piece1(val, ((u8 *) (*M2C_FIELD(h5, u8 ***, 8))));
                    return (u8 **)1;
                }
                return 0;
            }
            sub_main_004C5D84(M2C_FIELD(arg0, u8 ***, 8), temp_r5, arg0 + 0x1C, arg0 + 0x20);
            if ((M2C_FIELD(arg0, u8 **, 0x1C) != M2C_FIELD(arg0, u8 **, 0x14)) || (M2C_FIELD(arg0, u32 *, 0x20) != M2C_FIELD(arg0, u32 *, 0x18))) {
                M2C_FIELD(arg0, u8 *, 0x11) = 0U;
            }
            return 0;
        }
        temp_r5_3 = arg0;
        if (sub_main_004C77D4(temp_r5) != 0) {
            sp0 = 0;
            sp4 = 0;
            sub_main_004C5D84(M2C_FIELD(temp_r5_3, u8 ***, 8), temp_r5, &sp0, &sp4);
            u8 * h8 = arg0;
            if (sp0 != 0) {
                u8 * h0 = arg0;
                M2C_FIELD(h0, u8 **, 0x14) = sp0;
                {
                    u8 *at_13 = &M2C_FIELD(arg0, u8 *, 0x11);
                    *at_13 = 1U;
                }
                temp_r1_5 = M2C_FIELD(h8, u8 **, 0xC);
                M2C_FIELD(arg0, u8 **, 0x1C) = sp0;
                M2C_FIELD(arg0, u32 *, 0x18) = sp4;
                M2C_FIELD(arg0, u32 *, 0x20) = sp4;
                if ((temp_r1_5 == sp0) && ((u32) (M2C_FIELD(temp_r1_5, s32 *, 0x14) * M2C_FIELD(temp_r1_5, s32 *, 0x18)) > sp4)) {
                    M2C_FIELD(temp_r1_5, u32 *, 0x2C) = sp4;
                }
            }
        }
        return 0;
    }
    return var_r0;
}
