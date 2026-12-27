//@flags: fpreg
//! 0x0041563C sub_main_0041563C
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


extern "C" s32 sub_main_0010046E(s32, s32);
extern "C" s32 sub_main_0040B000(s32);
extern "C" s32 sub_main_004147C0(s32, s32 *);
extern "C" s32 sub_main_00414F90(u8 *, int, s32, s32);
extern "C" s32 sub_main_004172A0(u8 *);
extern "C" s32 sub_main_00417354(u8 *, s32, s32, u8 *, s32);
extern "C" s32 sub_main_00417424(u8 *);
extern "C" s32 sub_main_004E6848(u8 *);
extern "C" s32 sub_main_004E68F4(u8 *);









extern s32 data_0062C1F0;
extern s32 data_0062C1F8;

extern "C" void sub_main_0041563C(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp30[0x2c];
    u8 sp8[0x28];
    s32 *var_r0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r6;
    s32 var_ip;
    u8 temp_r1_2;
    s32 temp_r3;
    s16 var_r1;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *g_71;
    s32 arg0_l = arg0;
    s32 temp_r2;
    const s32 &k = 0x15;
    s32 afret0 = sub_main_00414F90(sp30, k, arg1, arg2);
    s32 h1 = arg1;
    temp_r0 = sub_main_0040B000(afret0);
    sub_main_00417354(sp8, temp_r0, arg1, sp30, 0x3E8);
    if (sp8[4] != 0) {
        s32 sp0;
        if ((h1 == 0) && (arg2 != 0)) {
            var_r0 = &data_0062C1F8;
        } else {
            var_r0 = &data_0062C1F0;
        }
        temp_r6 = *var_r0;
loop_6:
        if (sub_main_004172A0(sp8) != 0) {
            s32 h7 = 0x64;
            if (sub_main_004E6848(sp8) != 0) {
                {
                    temp_r0_2 = (sub_main_004E68F4(sp8));
                }
                if (sub_main_004147C0(temp_r0_2, &sp0) != 0) {
                    s32 val = 6;
                    if (sub_main_0010046E(temp_r0_2 + val, temp_r6) == 0) {
                        var_ip = 1;
                    } else {
                        var_ip = 0;
                    }
                    temp_r0_3 = sp0 - 0x64;
                    temp_r1 = temp_r0_3 + ((u32) (temp_r0_3 >> 0x1F) >> 0x1D);
                    temp_r3 = temp_r1 & ~7;
                    u8 h5 = M2C_FIELD((arg0_l + (temp_r1 >> 3)), u8 *, 0);
                    if (h5 & (1 << (temp_r0_3 - temp_r3))) {
                        s32 h8 = temp_r3;
                        if (var_ip != 0) {
                            temp_r0_4 = (u8 *) (arg0_l + (temp_r1 >> 3));
                            u8 * h3 = temp_r0_4;
                            u8 * h9 = h3;
                            u8 *count = &M2C_FIELD(h9, u8 *, 0x71);
                            (*count) = (u8) ((*count) | (1 << ((sp0 - 0x64) - h8)));
                        }
                    } else {
                        s8 h0 = sp0 - h7;
                        temp_r0_5 = (u8 *) (arg0_l + (temp_r1 >> 3));
                        M2C_FIELD((arg0_l + (temp_r1 >> 3)), u8 *, 0) = M2C_FIELD((arg0_l + (temp_r1 >> 3)), u8 *, 0) | (1 << (((s16)sp0 - h7) - temp_r3));
                        temp_r1_2 = M2C_FIELD(temp_r0_5, u8 *, 0x71);
                        u8 temp_r1_2_in = temp_r1_2;
                        temp_r2 = 1 << ((h0) - temp_r3);
                        u32 h4 = (var_ip != 0) ? temp_r1_2_in | (s8)temp_r2 : temp_r1_2_in & ~temp_r2;
                        var_r1 = h4;
                        {
                            g_71 = &M2C_FIELD(temp_r0_5, u8 *, 0x71);
                            (*g_71) = var_r1;
                        }
                    }
                }
            }
            goto loop_6;
        }
    }
    sub_main_00417424(sp8);
}
