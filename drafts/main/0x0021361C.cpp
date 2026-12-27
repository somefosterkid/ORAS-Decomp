//! 0x0021361C sub_main_0021361C
#include "types.h"
#include "InlineAtomic.h"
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


extern "C" s32 sub_main_00170C48(s32 * *);
extern "C" s32 sub_main_0017D6A0(s32 * *, u8 *);
extern "C" s32 sub_main_0052B818(s32 * *, s32 *);



extern s32 data_005D4B90;

static __forceinline s32 Call1(s32 ** const &a0, s32 * const &a1) { return sub_main_0052B818(a0, a1); }
extern "C" s32 sub_main_0021361C(u8 * arg1, s32 unused0) {
    s32 h1;
    u8 *temp_r1;
    u8 *temp_r0_2_c;
    u8 *temp_r0_2;
    s16 temp_r0;
    s32 var_r0;
    s32 *at_4;
    s32 sp18;
    s32 sp1C;
    u32 spC;
    u8 *sp8;
    s32 *sp0[2];
    u8 sp10;
    s32 h0;
    s32 * h5;
    temp_r1 = M2C_FIELD(arg1, u8 **, 0xD8);
    if (!((u32) M2C_FIELD(temp_r1, u32 *, 0x10) < 0xCU)) {
        sp0[0] = &data_005D4B90;
        sp8 = temp_r1;
        AtomicAdd(&M2C_FIELD(temp_r1, s32 *, 4), 1);
        {
            s8 *at_1 = &M2C_FIELD(sp0, s8 *, 4);
            *at_1 = 0;
        }
        spC = 0;
        u8 * sp8_in = sp8;
        bool h4 = sub_main_0017D6A0(sp0, &sp10) != 0;
        u8 * h9 = sp8_in;
        if (h4) {
            u8 sp14;
            M2C_FIELD(arg1, u8 *, 0xBC) = sp10;
            if (sub_main_0017D6A0(sp0, &sp14) != 0) {
                {
                    u8 *at_2 = &M2C_FIELD(arg1, u8 *, 0xBD);
                    *at_2 = sp14;
                }
                temp_r0 = spC + 2;
                s32 h3 = (u32) M2C_FIELD(h9, u32 *, 0x10);
                s16 h10 = (u16)h3;
                if ((u8)temp_r0 <= h10) {
                    spC = temp_r0;
                    if (sub_main_0052B818(sp0, &sp18) != 0) {
                        M2C_FIELD(arg1, s32 *, 0xC0) = sp18;
                        if (Call1(sp0, &sp1C) != 0) {
                            M2C_FIELD(arg1, s32 *, 0xC4) = sp1C;
                            { u8 * *g_d8 = &M2C_FIELD(arg1, u8 **, 0xD8); u8 * h8 = (*g_d8);
                            temp_r0_2 = h8;
                            h8 = temp_r0_2;
                            temp_r0_2_c = h8;
                            s32 val = M2C_FIELD(temp_r0_2_c, s32 *, 0x18);
                            s32 h7 = val;
                            s32 h6 = h7;
                            h1 = h6 - 0xC;
                            u8 * h2 = temp_r0_2_c + 0x10;
                            h5 = &M2C_FIELD(temp_r0_2_c, s32 *, 0x10);
                            {
                                at_4 = h5;
                                h0 = (h1) + M2C_FIELD(temp_r0_2_c, s32 *, 0x10);
                                *at_4 = (s32) (h0);
                            }
                            M2C_FIELD((h2), s32 *, 8) = 0xC;
                            sub_main_00170C48(sp0);
                            var_r0 = 1;
                            return var_r0; }
}
                    }
                    /* Duplicate return node #13. Try simplifying control flow for better match */
                    sub_main_00170C48(sp0);
                    return 0;
                }
                /* Duplicate return node #13. Try simplifying control flow for better match */
                sub_main_00170C48(sp0);
                return 0;
            }
        }
        sub_main_00170C48(sp0);
        return 0;
    }
    var_r0 = 0;
    /* Duplicate return node #12. Try simplifying control flow for better match */
    return var_r0;
}
