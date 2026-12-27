//! 0x002034E8 sub_main_002034E8
#include "types.h"
struct Unk_StreamBuf;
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


extern "C" s32 *_Z12sub_00184910j(...);
extern "C" s32 sub_main_001797F0(Unk_StreamBuf *b, s16 *, u32 len, u32 flag);
extern "C" s32 sub_main_001882B8(u16 *, s16 *, s32);
extern "C" s32 sub_main_0030182C(void *);




static __forceinline void Piece1(u8 *arg0_in, s16 *temp_r4, s32 var_r5) { sub_main_001797F0(M2C_FIELD(arg0_in, Unk_StreamBuf **, 8), temp_r4, var_r5, -1); }
static __forceinline void Call1(Unk_StreamBuf * const &a0, s16 * const &a1, const s32 &a2, const s32 &a3) { sub_main_001797F0(a0, a1, a2, a3); }
extern "C" s32 sub_main_002034E8(u8 *arg0, u16 *arg1, u32 arg2) {
    s16 sp0;
    u8 * arg0_l = arg0;
    s32 kept = -1;
    s32 (*temp_r1_2)();
    s32 (*temp_r1_3)();
    u32 arg2_l = arg2;
    s16 *temp_r4;
    s16 *temp_r0_2;
    s32 temp_r0_3;
    s16 *temp_r0_3_p;
    arg1 = arg1;
    s32 var_r5;
    u16 *var_r0;
    s32 temp_r1;
    u32 var_r7;
    arg2 = arg2_l;
    var_r7 = arg2;
    s32 *temp_r0;
    if (arg1 != 0) {
        s32 h1 = 0;
        u16 * arg1_in = arg1;
        u8 * arg0_in = arg0_l;
        if (var_r7 > 0x10000U) {
            var_r7 = 0x10000;
        }
        var_r0 = arg1;
        var_r5 = 1;
        if (*arg1_in != 0) {
            do {
                temp_r1 = *var_r0;
                if ((u32) temp_r1 < 0x80U) {
                    var_r5 += 1;
                } else if ((s32) temp_r1 < 0x800) {
                    var_r5 += 2;
                } else if ((s32) temp_r1 < 0x10000) {
                    var_r5 += 3;
                }
                var_r0 = (u16 *)((u8 *)(var_r0) + 2);
            } while ((u8)*var_r0 != 0);
        }
        s32 h4 = var_r5;
        temp_r0 = _Z12sub_00184910j(h4 + 4, var_r0);
        temp_r4 = (s16 *)((s32 *)((u8 *)(temp_r0) + 4));
        u32 var_r7_in = var_r7;
        s32 h5 = var_r5;
        *temp_r0 = h5;
        sub_main_001882B8(arg1_in, temp_r4, h5);
        s32 var_r5_in = h5;
        u32 h2 = var_r5_in - 1;
        u32 rhs = (u32) (h2);
        s32 ret;
        {
            s8 *at_0 = (s8 *)temp_r4 + var_r5_in - 1;
            *at_0 = 0;
        }
        arg2 = (u32) (var_r7_in - h1);
        s16 * h3 = temp_r4;
        if (arg2 < rhs) {
            M2C_FIELD(arg0_in, s8 *, 4) = 1;
            if ((temp_r4 != 0) && (temp_r0_2 = (s16 *)((u8 *)(temp_r4) - 4), (temp_r0_2 != 0))) {
                temp_r1_2 = *(s32 (**)())((s16 *)((u8 *)(temp_r0_2) - 8));
                if (temp_r1_2 != 0) {
                    temp_r1_2();
                } else {
                    sub_main_0030182C(0);
                }
            }
            ret = 0;
        } else {
            sp0 = (s16) var_r5_in;
            Call1(M2C_FIELD(arg0_in, Unk_StreamBuf **, 8), &sp0, 2, kept);
            Piece1(arg0_in, h3, var_r5_in);
            if (temp_r4 != 0) {
                temp_r0_3_p = (s16 *)((u8 *)(temp_r4) - 4);
                s16 * h0 = temp_r0_3_p;
                if (temp_r0_3_p != 0) {
                    temp_r1_3 = *(s32 (**)())((u8 *)h0 - 8);
                    if (temp_r1_3 != 0) {
                        temp_r1_3();
                    } else {
                        sub_main_0030182C(0);
                    }
                }
            }
            ret = 1;
        }
        return ret;
    }
    return 1;
}
