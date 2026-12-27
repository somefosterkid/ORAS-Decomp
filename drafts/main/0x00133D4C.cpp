//! 0x00133D4C sub_main_00133D4C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" u32 sub_main_001099CC(u32, s32);
extern "C" u32 sub_main_001177B0(...);
extern "C" s32 sub_main_00133150(...);
extern "C" s32 sub_main_00133218(s64 ns);
extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(void* mutex);






extern s32 data_005B0858;
extern s32 data_0062AC48;
extern s32 data_0062AC50;
extern s32 data_0068D608;

static inline void Part_sub_main_00133D4C(s32*p_data_0068D6085) {
    M2C_FIELD(&(*p_data_0068D6085), s32 *, 0) = 0;
    sub_main_00133150(&(*p_data_0068D6085));
    M2C_FIELD(&(*p_data_0068D6085), s32 *, 0xC) = 0;
    M2C_FIELD(&(*p_data_0068D6085), s32 *, 0x10) = 0;
}
extern "C" u32 sub_main_00133D4C(void) {
    u8 h1 = 0x15;
    u32 var_r0;
    u32 var_r1;
    if (M2C_FIELD(&data_0062AC48, u8 *, 0) != 0) {
        goto block_4;
    }
    s32* p_data_0068D6085 = &data_0068D608;
    Part_sub_main_00133D4C(p_data_0068D6085);
    M2C_FIELD(&(*p_data_0068D6085), s8 *, 0x14) = 1;
    M2C_FIELD(&(*p_data_0068D6085), s32 *, 0x18) = 0;
    M2C_FIELD(&(*p_data_0068D6085), s32 *, 0x1C) = 0;
    sub_main_00133150((s32 *)((u8 *)(&(*p_data_0068D6085)) + 0x1C));
    M2C_FIELD(&data_0062AC48, u8 *, 0) = 1U;
block_4:;
    s32 * h8 = &(*p_data_0068D6085);
    sub_main_00160294(h8, p_data_0068D6085);
    if ((s32) M2C_FIELD(&data_0062AC48, s32 *, 4) > 0) {
        M2C_FIELD(&data_0062AC48, s32 *, 4) = (s32) (M2C_FIELD(&data_0062AC48, s32 *, 4) + 1);
        s32 kept = 0x082067F9U;
        sub_main_0016035C(&(*p_data_0068D6085));
        return kept;
    }
    for (;;) {
        s32 * arg1_0 = &data_0062AC50;
        var_r0 = sub_main_001177B0(arg1_0, 0);
        var_r1 = var_r0 >> 0x1B;
        if (!(var_r0 & 0x80000000)) {
        } else {
            var_r1 -= 0x20;
        }
        if (!(var_r1 != -5U)) {
            s32 h6 = 0x3FA;
            u32 h3 = var_r0 & 0x07E00000;
            if (((u32) (h3) >> h1) != 4) {
            } else {
                u32 h0 = (s8)((u32) (var_r0 << 0x16) >> 0x16);
                if ((h0) != h6) {
                } else {
                    goto block_16;
                }
            }
        }
        s32 temp_r1 = var_r0 & 0x80000000;
        if (((s32) ((temp_r1) & 0x80000000) >= 0)) {
            s32 h4 = sub_main_001099CC(var_r0, temp_r1);
            s32 h7 = (s32) (M2C_FIELD(&data_0062AC48, s32 *, 4) + 1);
            var_r0 = h4;
            M2C_FIELD(&data_0062AC48, s32 *, 4) = h7;
        }
        u32 var_r0_c = var_r0;
        sub_main_0016035C(&(*p_data_0068D6085));
        return var_r0_c;
block_16:;
        sub_main_00133218(0x7A120);
    }
}
