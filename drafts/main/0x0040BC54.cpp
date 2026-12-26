//! 0x0040BC54 sub_main_0040BC54
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_Bits18.h"
#include "main/Unk_sub_00410BCC_Arg0.h"
#include "main/Unk_sub_00410C28_Arg0.h"
#include "main/Unk_sub_00410C40_Arg0.h"
#include "main/Unk_sub_004E6AF0_Arg0.h"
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_main_0040B558(s32, u32);
extern "C" s32 sub_main_0040B930(s32, u32);
extern "C" s32 sub_main_0040DFCC(u32, s32, s32, u8 *);
extern "C" s32 sub_main_0040FEA0(...);
extern "C" s32 sub_main_004101BC(...);
extern "C" s32 sub_main_00410390(s32, u32, int, int);
extern "C" s32 sub_main_0041062C(u8 *);
extern "C" s32 sub_main_00410BBC(Unk_sub_00410C28_Arg0 *);
extern "C" s32 sub_main_00410BCC(Unk_sub_00410BCC_Arg0 *, u32);
extern "C" s32 sub_main_00410BE8(Unk_sub_00410C28_Arg0 *, s32 *);
extern "C" s32 sub_main_00410C28(Unk_sub_00410C28_Arg0 *, u32);
extern "C" s32 sub_main_00410C40(Unk_sub_00410C40_Arg0 *, u32);
extern "C" s32 sub_main_00410C58(Unk_Bits18 *, u32);
extern "C" s32 sub_main_00410C78(Unk_sub_00410C28_Arg0 *);
extern "C" s32 sub_main_00413660(u32);
extern "C" s32 sub_main_00414EE0(u32);
extern "C" s32 sub_main_004E56B0(s32, s32, Unk_sub_00410C28_Arg0 *);
extern "C" u32 sub_main_004E5C38(...);
extern "C" s32 sub_main_004E5EE8(u8 *);
extern "C" s32 sub_main_004E5FAC(u8 *, u32);
extern "C" Unk_sub_004E6AF0_Arg0 *sub_main_004E600C(...);
extern "C" u32 sub_main_004E69E4(Unk_sub_004E6AF0_Arg0 *);
extern "C" s32 sub_main_004E6A90(Unk_sub_004E6AF0_Arg0 *);
extern "C" u32 sub_main_004E6AF0(Unk_sub_004E6AF0_Arg0 *);



















//! 0x0040BC54 sub_main_0040BC54
static __forceinline s32 Call1(u8 *const &a0, u32 a1) { return sub_main_004E5FAC(a0, a1); }
extern "C" s32 sub_main_0040BC54(s32 arg0, u32 arg1) {
    u32 arg1_c ;
    arg1_c = arg1;
    Unk_sub_00410C28_Arg0 sp0;
    s32 sp8;
    s32 var_r1;
    s32 var_r2;
    Unk_sub_004E6AF0_Arg0 *temp_r0_3;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r0_2;
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_r6_2;
    s32 var_r0;
    s32 var_r5;
    s32 var_sb;
    u32 var_r4;
    u8 *temp_r4;
    u8 *temp_sl;
    var_r5 = 0;
    temp_r4 = (u8 *) (arg0 + (arg1_c * 0x48));
    if (sub_main_004E5EE8(temp_r4 + 8) != 0) {
        sub_main_0040B558(arg0, arg1_c);
        s32 held1 = M2C_FIELD(temp_r4, s32 *, 0x3C);
        if (held1 == 0) {
            var_sb = 0;
        } else {
            u8 * arg2_0 = temp_r4 + 8;
            var_sb = sub_main_0040FEA0(arg2_0, arg1_c, sub_main_00414EE0(arg1_c));
        }
        temp_sl = temp_r4 + 8;
        temp_r6 = sub_main_004101BC(temp_sl, arg1_c, sub_main_00413660(arg1_c));
        temp_r6_c = temp_r6;
        sub_main_0041062C(temp_sl);
        if ((var_sb | temp_r6_c) != 0) {
            if (var_sb != 0) {
                if (temp_r6_c != 0) {
                    sub_main_0040B558(arg0, arg1_c);
                }
                temp_r0 = sub_main_00410390(arg0, arg1_c, 1, 1);
                temp_r0_c = temp_r0;
                if (temp_r0_c != 0) {
                    var_r5 = temp_r0_c;
                }
            }
            if (temp_r6_c != 0) {
                if ((temp_r0_2 = sub_main_00410390(arg0, arg1_c, 0, 1)) != 0) {
                    var_r5 = temp_r0_2;
                    goto block_29;
                }
            }
            if (var_r5 == 0) {
                if (var_sb != 0) {
                    var_r1 = 0;
                } else {
                    var_r1 = 1;
                }
                if (temp_r6_c == 0) {
                    var_r2 = 1;
                } else {
                    var_r2 = 0;
                }
                { s32 rc = sub_main_0040DFCC(arg1_c, var_r1, var_r2, temp_r4 + 8); var_r0 = rc; }
                if (var_r0 == 0) {
                    goto block_23;
                }
            } else {
                goto block_29;
            }
        } else {
block_23:
            { s32 rc = M2C_FIELD(temp_r4, s32 *, 0x10); temp_r6_2 = rc; }
            s32 dst = arg0 + 0x98;
            var_r4 = 0;
            if (temp_r6_2 > 0) {
                do {
                    temp_r0_3 = sub_main_004E600C(Call1(temp_r4 + 8, var_r4));
                    if (sub_main_004E6AF0(temp_r0_3) != 0) {
                        sub_main_00410C78(&sp0);
                        sub_main_00410BBC(&sp0);
                        sub_main_00410C28(&sp0, arg1_c);
                        sub_main_00410C40((Unk_sub_00410C40_Arg0 *) &sp0, var_r4);
                        sub_main_00410BCC((Unk_sub_00410BCC_Arg0 *) &sp0, sub_main_004E69E4(temp_r0_3));
                        sp8 = sub_main_004E6A90(temp_r0_3);
                        sub_main_00410BE8(&sp0, &sp8);
                        u8 *list1 = temp_r0_3->pad_0;
                        sub_main_00410C58((Unk_Bits18 *) &sp0, sub_main_004E5C38(&list1[0x14]));
                        sub_main_004E56B0(arg0, dst, &sp0);
                    }
                    var_r4 += 1;
                } while ((s32) var_r4 < temp_r6_2);
            }
            var_r0 = sub_main_0040B930(arg0, arg1_c);
            if ((var_r5 = var_r0) == 0) {
                M2C_FIELD((arg0 + arg1_c), s8 *, 6) = 0;
                goto block_29;
            }
        }
    } else {
block_29:
        var_r0 = var_r5;
    }
    return var_r0;
}
