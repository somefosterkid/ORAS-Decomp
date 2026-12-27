//@flags: fpreg
//! DllPuzzle:0x000088F8 sub_DllPuzzle_000088F8
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_flow_000088F8_A0.h"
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


extern "C" u32 sub_DllPuzzle_000002B8(int);
extern "C" s32 sub_DllPuzzle_000002D8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPuzzle_00000878(u8 **, f32);
extern "C" s32 sub_DllPuzzle_00008AB0(u8 *);
extern "C" s32 sub_DllPuzzle_00008B88(u8 *);
extern "C" s32 sub_DllPuzzle_00008C2C(u8 *);






extern u8 data_DllPuzzle_0000D003[];

static inline void Part_sub_DllPuzzle_000088F8(u8 var_r5) {
    if (!((u32) var_r5 < 3U)) {
        sub_DllPuzzle_000002D8(0, 0, 0);
    }
}
extern "C" void sub_DllPuzzle_000088F8(Unk_DllPuzzle_flow_000088F8_A0 *arg0) {
    s32 rhs;
    s32 slot_in;
    Unk_DllPuzzle_flow_000088F8_A0 *arg0_c = arg0;
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s1_2;
    u8 temp_r0;
    u8 temp_r0_3;
    u8 var_r0;
    u8 var_r5;
    u8 **temp_r2;
    s32 slot;
    u8 *temp_r0_2;
    temp_r0 = arg0_c->m_22;
    switch (temp_r0) {
    case 5:
        temp_r0_2 = M2C_FIELD(M2C_FIELD(((u8 *)arg0_c), u8 **, 4), u8 **, 0x2C);
        var_r5 = M2C_FIELD(temp_r0_2, u8 *, 0);
        if (!(var_r5 != 3)) {
            var_r5 = M2C_FIELD(temp_r0_2, u8 *, 1);
        }
        Part_sub_DllPuzzle_000088F8(var_r5);
        rhs = M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0_c), u8 **, 4), u8 **, 0x2C), s32 *, 8);
        if (!((s32) arg0_c->m_21 < (s32) (s8) (*(data_DllPuzzle_0000D003 + var_r5) - rhs))) {
            arg0_c->m_22 = 3U;
            sub_DllPuzzle_00008C2C(((u8 *)arg0_c));
        } else {
            do {
                temp_r0_3 = sub_DllPuzzle_000002B8(3);
            } while (arg0_c->m_23 == temp_r0_3);
            arg0_c->m_22 = temp_r0_3;
            switch (temp_r0_3) {
            case 0:
                slot = sub_DllPuzzle_000002B8(3) * 0x30;
                temp_r2 = M2C_FIELD(M2C_FIELD(((u8 *)arg0_c), u8 **, 4), u8 ***, 0x34);
                slot_in = slot;
                M2C_FIELD(*temp_r2, s32 (**)(u8 **, u8 *), 0x38)(temp_r2, ((u8 *)arg0_c) + slot_in + 0x9C);
                arg0_c->m_14 = 6.0f;
                M2C_FIELD((((u8 *)arg0_c) + 0x14), f32 *, 4) = 9.0f;
                arg0_c->m_1c = 0xF0;
                break;
            case 1:
                sub_DllPuzzle_00008AB0(((u8 *)arg0_c));
                break;
            case 2:
                sub_DllPuzzle_00008B88(((u8 *)arg0_c));
                break;
            }
        }
        arg0_c->m_10 = (f32) arg0_c->m_14;
        arg0_c->m_21 = (u8) (arg0_c->m_21 + 1);
        break;
    default:
        temp_s1 = arg0_c->m_10;
        temp_s0 = arg0_c->m_18;
        if (!(temp_s1 > temp_s0)) {
            temp_s1_2 = ((temp_s0 - arg0_c->m_14) / (f32) arg0_c->m_1c) + temp_s1;
            arg0_c->m_10 = temp_s1_2;
            if (!(temp_s0 > temp_s1_2)) {
                arg0_c->m_10 = temp_s0;
                arg0_c->m_23 = temp_r0;
                if (temp_r0 == 3) {
                    var_r0 = 6;
                } else {
                    var_r0 = 5;
                }
                arg0_c->m_22 = var_r0;
                break;
            }
            break;
        }
        break;
    case 6:
        break;
    }
    sub_DllPuzzle_00000878(M2C_FIELD(M2C_FIELD(((u8 *)arg0_c), u8 **, 4), u8 ***, 0x34), arg0_c->m_10 * 0.017453292f);
}
