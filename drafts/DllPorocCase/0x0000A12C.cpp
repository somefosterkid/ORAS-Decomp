//@flags: fpreg
//! DllPorocCase:0x0000A12C sub_DllPorocCase_0000A12C
#include "types.h"
#include "nw_ut_LinkIter.h"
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


extern "C" s32 sub_DllPorocCase_00000634(...);
extern "C" u64 sub_DllPorocCase_0000086C(s16, s16);
extern "C" s32 sub_DllPorocCase_00000884(s32 *);
extern "C" s32 sub_DllPorocCase_0000088C(s32 *);
extern "C" s32 sub_DllPorocCase_00000894(s32 *);
extern "C" s32 sub_DllPorocCase_0000089C(s32 *);
extern "C" u8 *sub_DllPorocCase_0000096C(void* set, u32 idx);
extern "C" s32 sub_DllPorocCase_00000A64(s32 *);
extern "C" s32 sub_DllPorocCase_00000ABC(s32 *, int, s16, u8 *);
extern "C" s32 sub_DllPorocCase_00000AC4(s32 *);
extern "C" u8 *sub_DllPorocCase_00000ACC(s32 *);
extern "C" s32 sub_DllPorocCase_00000AD4(...);
extern "C" s32 sub_DllPorocCase_00000ADC(s32 *);
extern "C" s32 sub_DllPorocCase_000082E4(u8 *);
extern "C" s32 sub_DllPorocCase_00009868(u8 *, s32 *);
extern "C" void sub_DllPorocCase_0000A12C(u8 *arg0) {
    u8 *arg0_c2 = arg0;
    u8 *arg0_c = arg0_c2;
    s32 *var_r5;
    s32 *var_r6;
    f32 temp_s16;
    f32 temp_s17;
    s32 *temp_r7;
    s32 *temp_r7_c;
    s32 temp_r0;
    s32 temp_r0_c2;
    s32 temp_r0_c;
    s32 temp_r3_2;
    s32 *temp_r5;
    s32 *temp_r6;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_sl;
    s32 var_r7;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_9;
    var_r5 = M2C_FIELD(arg0_c, s32 **, 0x128);
    if (nw::ut::LinkIter<u8>((u8 *)var_r5) != nw::ut::LinkIter<u8>((arg0_c + 0x128))) {
        do {
            temp_r6 = (s32 *)((u8 *)(var_r5) - 0x18);
            if ((sub_DllPorocCase_0000088C(temp_r6) != 0) && (sub_DllPorocCase_00000ABC(temp_r6, 0, M2C_FIELD(arg0_c, s16 *, 0xDC), arg0_c + 0x104) == 0)) {
                if (sub_DllPorocCase_0000088C(temp_r6) != 0) {
                    temp_r0 = sub_DllPorocCase_0000089C(temp_r6);
                    temp_r0_c2 = temp_r0;
                    temp_r0_c = temp_r0_c2;
                    s32 arg1_1 = M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0x84) + (temp_r0_c * 0x18)), s32 *, 0);
                    temp_r0_2 = sub_DllPorocCase_0000096C(M2C_FIELD(arg0_c, void **, 0x7C), arg1_1);
                    if (temp_r0_2 != 0) {
                        M2C_FIELD(temp_r0_2, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0xB7) & 0xFE);
                    }
                    {
                        s32 c36_0 = M2C_FIELD(arg0_c, s32 *, 0x130);
                        M2C_FIELD((temp_r0_c + c36_0), s8 *, 0) = 0;
                    }
                }
                sub_DllPorocCase_00000AC4(temp_r6);
            }
            var_r5 = *(s32 * *)var_r5;
        } while (nw::ut::LinkIter<u8>((arg0_c + 0x128)) != nw::ut::LinkIter<u8>((u8 *)var_r5));
    }
    u8 *arg0_128 = arg0_c + 0x128;
    var_r6 = M2C_FIELD(arg0_128, s32 **, 0x0);
    if (nw::ut::LinkIter<u8>((arg0_c + 0x128)) != nw::ut::LinkIter<u8>((u8 *)var_r6)) {
        s32 temp_r0_5;
        s32 temp_r3;
        do {
            temp_r5 = (s32 *)((u8 *)(var_r6) - 0x18);
            if ((sub_DllPorocCase_0000088C(temp_r5) == 0) && (sub_DllPorocCase_00000ABC(temp_r5, 0, M2C_FIELD(arg0_c, s16 *, 0xDC), arg0_c + 0x104) != 0)) {
                sub_DllPorocCase_00009868(arg0_c, temp_r5);
            }
            if (sub_DllPorocCase_0000088C(temp_r5) != 0) {
                var_r7 = 1;
                if ((M2C_FIELD(arg0_c, u8 *, 0xCE) != 0) && (M2C_FIELD(arg0_c, u8 *, 0xCE) == 1)) {
                    u8 * arg0_in = arg0_c;
                    s32 * temp_r5_in = temp_r5;
                    var_r7 = 0;
                    if (((u32) (sub_DllPorocCase_0000086C(M2C_FIELD(arg0_in, s16 *, 0xDC), M2C_FIELD(arg0_in, s16 *, 0xAA)) >> 32) == 0) && (M2C_FIELD(arg0_in, u16 *, 0xE2) == 0) && (M2C_FIELD(arg0_in, u8 *, 0x1C) == 0)) {
                        temp_r8 = sub_DllPorocCase_00000884(temp_r5_in);
                        if (temp_r8 == sub_DllPorocCase_000082E4(arg0_in)) {
                            var_r7 = 1;
                        }
                    }
                }
                if (sub_DllPorocCase_00000ABC(temp_r5, 0, M2C_FIELD(arg0_c, s16 *, 0xDC), arg0_c + 0x10C) != 0) {
                    if ((sub_DllPorocCase_00000894(temp_r5) != 0) && (var_r7 != 0)) {
                        sub_DllPorocCase_00000634(M2C_FIELD(arg0_c, s32 *, 0x10), sub_DllPorocCase_0000089C(temp_r5), 1);
                    } else {
                        goto block_31;
                    }
                } else {
block_31:
                    temp_r3_2 = M2C_FIELD(arg0_c, s32 *, 0x10);
                    const s32 &k = 0;
                    sub_DllPorocCase_00000634(M2C_FIELD(arg0_c, s32 *, 0x10), sub_DllPorocCase_0000089C(temp_r5), 0, M2C_FIELD(arg0_c, s32 *, 0x10));
                }
            }
            f32 h0 = 0.0f;
            if (sub_DllPorocCase_0000088C(temp_r5) != 0) {
                temp_r8_2 = sub_DllPorocCase_0000089C(temp_r5);
                temp_sl = sub_DllPorocCase_00000884(temp_r5);
                temp_r0_4 = sub_DllPorocCase_00000ACC(temp_r5);
                temp_r7 = (s32 *)((u8 *)(M2C_FIELD(arg0_c, s32 * *, 0x84)) + (temp_r8_2 * 0x18));
                temp_r7_c = temp_r7;
                {
                    s16 ahead = M2C_FIELD(temp_r0_4, s16 *, 0);
                    temp_s16 = (f32) ahead;
                }
                {
                    u8 * h1 = arg0_c;
                    f32 val = (f32) M2C_FIELD(h1, s16 *, 0xDC);
                    temp_s17 = (f32) M2C_FIELD(temp_r0_4, s16 *, 2) + ((f32) M2C_FIELD(arg0_c, s16 *, 0xDC));
                }
                temp_r0_5 = sub_DllPorocCase_00000AD4(temp_r5);
                if (temp_r0_5 != 0) {
                    if (temp_r0_5 == 1) {
                        temp_r0_6 = M2C_FIELD(arg0_c, u8 ***, 0xC0);
                        if (M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, s32), 0x1C)(temp_r0_6, temp_r8_2, temp_sl) != 0) {
                            sub_DllPorocCase_00000ADC(temp_r5);
                            temp_r0_7 = M2C_FIELD(arg0_c, u8 ***, 0xC0);
                            M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32, s32, s32), 0x18)(temp_r0_7, temp_r8_2, temp_sl, 1);
                        }
                    }
                } else {
                    temp_r0_8 = M2C_FIELD(arg0_c, u8 ***, 0xC0);
                    if (M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32, s32), 0x20)(temp_r0_8, temp_r8_2, temp_sl) != 0) {
                        sub_DllPorocCase_00000A64(temp_r5);
                    }
                }
                temp_r0_9 = sub_DllPorocCase_0000096C(M2C_FIELD(arg0_c, void **, 0x7C), *temp_r7_c);
                if (temp_r0_9 != 0) {
                    {
                        f32 *at_2 = &M2C_FIELD(temp_r0_9, f32 *, 0x30);
                        *at_2 = h0;
                    }
                    M2C_FIELD(temp_r0_9, f32 *, 0x28) = temp_s16;
                    M2C_FIELD((temp_r0_9 + 0x28), f32 *, 4) = temp_s17;
                    {
                        u8 *at = &M2C_FIELD(temp_r0_9, u8 *, 0xB7);
                        *at = (u8) (M2C_FIELD(temp_r0_9, u8 *, 0xB7) & 0xCF);
                    }
                }
            }
            var_r6 = *(s32 * *)var_r6;
        } while (nw::ut::LinkIter<u8>((u8 *)var_r6) != nw::ut::LinkIter<u8>((arg0_c + 0x128)));
    }
}
