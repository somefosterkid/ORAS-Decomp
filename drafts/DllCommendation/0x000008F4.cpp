//! DllCommendation:0x000008F4 sub_DllCommendation_000008F4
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


extern "C" s32 sub_DllCommendation_000001B8(int, s32);
extern "C" s32 sub_DllCommendation_000001F0(int, int, s32);
extern "C" s32 sub_DllCommendation_00000248(s32, int);
extern "C" u8 *sub_DllCommendation_00000250(...);
extern "C" s32 sub_DllCommendation_00000258(s32, s32, s32, int, s32);
extern "C" s32 sub_DllCommendation_00000260(s32, int);
extern "C" s32 sub_DllCommendation_00000268(s32);
extern "C" s32 sub_DllCommendation_00000270(s32);
extern "C" s32 sub_DllCommendation_00000278(s32, int, u16);
extern "C" s32 sub_DllCommendation_00000280(s32, int);
extern "C" s32 sub_DllCommendation_00000288(s32, int, u8 *, int, s32);

static inline bool InRangeU(u32 v, const u32 &lo, const u32 &hi) {
    return v >= lo && v <= hi;
}

static __forceinline void Call1(const s32 &a0, const int &a1, u8 * const &a2, const int &a3, const int &a4) { sub_DllCommendation_00000288(a0, a1, a2, a3, a4); }
static __forceinline void Step1(u8 *arg0, s32 var_r0) {
    {
                s32 *at_1 = &M2C_FIELD(arg0, s32 *, 0xA4);
                *at_1 = var_r0;
            }
            sub_DllCommendation_00000260(var_r0, 0);
            sub_DllCommendation_00000268(M2C_FIELD(arg0, s32 *, 0xA4));
            M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) + 1);
}
extern "C" s32 sub_DllCommendation_000008F4(u8 *arg0) {
    u8 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r5;
    u8 *temp_r0_4;
    if (M2C_FIELD(arg0, u8 *, 0x89) != 2) {
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 1;
    }
    int kHeld0 = 0;
    if (!InRangeU(M2C_FIELD(arg0, u16 *, 0x98), 1U, 0x182U)) {
        temp_r0_4 = sub_DllCommendation_00000250(sub_DllCommendation_00000248(M2C_FIELD(arg0, s32 *, 0x5C), kHeld0), 0x4B);
        {
            f32 *at_0 = &M2C_FIELD(temp_r0_4, f32 *, 0x28);
            *at_0 = -300.0f;
        }
        M2C_FIELD(temp_r0_4, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_4, u8 *, 0xB7) & 0xCF);
        return 1;
    } else {
        var_r5 = kHeld0;
        switch ((M2C_FIELD(arg0, s32 *, 0xA0))) {
            /* irregular */
        case 0:
            {
                u8 * c23_0 = M2C_FIELD(arg0, u8 **, 0x90);
                var_r0 = sub_DllCommendation_000001B8(0x14, M2C_FIELD(c23_0, s32 *, 4));
            }
            if (var_r0) {
                {
                    u8 * c25_0 = M2C_FIELD(arg0, u8 **, 0x90);
                    u8 * c25_1 = M2C_FIELD(arg0, u8 **, 0x90);
                    var_r0 = sub_DllCommendation_00000258(var_r0, M2C_FIELD(c25_0, s32 *, 4), M2C_FIELD(c25_1, s32 *, 8), 1, M2C_FIELD(arg0, s32 *, 0x94));
                }
            }
            Step1(arg0, var_r0);
            break;
        case 1:
            if (sub_DllCommendation_00000270(M2C_FIELD(arg0, s32 *, 0xA4)) != kHeld0) {
                if (sub_DllCommendation_00000278(M2C_FIELD(arg0, s32 *, 0xA4), kHeld0, M2C_FIELD(arg0, u16 *, 0x98)) != kHeld0) {
                    var_r0_2 = M2C_FIELD(arg0, s32 *, 0xA0) + 1;
                } else {
                    sub_DllCommendation_000001F0(kHeld0, kHeld0, 0);
                    var_r0_2 = 3;
                }
                M2C_FIELD(arg0, s32 *, 0xA0) = var_r0_2;
            }
            break;
        case 2:
            if (sub_DllCommendation_00000280(M2C_FIELD(arg0, s32 *, 0xA4), kHeld0) != kHeld0) {
                int arg1_4 = kHeld0;
                Call1(M2C_FIELD(arg0, s32 *, 0xA4), kHeld0, sub_DllCommendation_00000250(sub_DllCommendation_00000248(M2C_FIELD(arg0, s32 *, 0x5C), kHeld0), 0x4B), kHeld0, arg1_4);
                M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) + 1);
            default:
                var_r5 = 1;
            }
            break;
        }
        return var_r5;
    }
}
