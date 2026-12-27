//@flags: fpreg
//! DllField:0x0009E8A4 sub_DllField_0009E8A4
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


extern "C" s32 sub_DllField_00000330(u32 a, s16 b, u32 c);
extern "C" s32 sub_DllField_00000E68(...);
extern "C" s32 sub_DllField_000040B0(u8 **, int);
extern "C" s32 sub_DllField_00004180(u8 *);
extern "C" s32 sub_DllField_00004C58(...);
extern "C" s32 sub_DllField_00004C90(...);
extern "C" s32 sub_DllField_00004C98(u8 *, u8 *, f32, f32, f32, f32);
extern "C" s32 sub_DllField_0002D5D8(s32);
extern "C" s32 sub_DllField_00089508(u8 *, u8 *, u8 *);
extern "C" s32 sub_DllField_0009EAF4(...);










extern f32 data_0057C57C;

extern "C" s32 sub_DllField_0009E8A4(u8 *arg0) {
    f32 var_s0;
    s16 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1_2;
    s32 temp_r6;
    s32 temp_sl;
    s32 var_r4_3;
    bool var_r0;
    u8 **temp_r0_5;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r7;
    temp_r0 = M2C_FIELD(arg0, s16 *, 0xB78);
    if (temp_r0 == 0) {
        goto block_6;
    } else {
        switch (temp_r0) {
        case 1:
            goto block_9;
        case 2:
            goto block_19;
        }
    }
    if (temp_r0 == 3) {
    } else {
        s32 h1 = 0;
        sub_DllField_00000330(0, h1, 0);
        for (;;) {
            return 0;
block_6:
            ;
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xAF8);
            if (!(temp_r0_2 == 0)) {
                if (sub_DllField_0002D5D8(temp_r0_2) == 0) {
                    continue;
                }
            }
            M2C_FIELD(arg0, s16 *, 0xB78) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0xB78) + 1);
block_9:
            ;
            temp_sl = M2C_FIELD(arg0, s32 *, 0x2C);
            u8 * arg0_in = arg0;
            const s32 &one = 1;
            if (!(M2C_FIELD(arg0_in, u16 *, 0xA94) != 0)) {
                u32 var_r4 = 0;
                {
                    u8 * *g_1c = &M2C_FIELD(arg0_in, u8 **, 0x1C);
                    temp_r7 = M2C_FIELD((*g_1c), u8 **, 0x88);
                    M2C_FIELD(arg0_in, u16 *, 0xA92) = 3U;
                    do {
                        sub_DllField_0009EAF4(arg0_in, M2C_FIELD(temp_r7, s32 *, 4) + (var_r4 << 6), temp_sl);
                        var_r4 += 1;
                    } while ((u32) M2C_FIELD(arg0_in, u16 *, 0xA92) > var_r4);
                    u32 var_r4_2 = 0;
                    s32 held1 = M2C_FIELD(temp_r7, s32 *, 0xC);
                    M2C_FIELD(arg0_in, s32 *, 0x5C) = (s32) held1;
                    do {
                        sub_DllField_00004C90(arg0_in + (var_r4_2 << 9) + 0x90, M2C_FIELD(arg0_in, s32 *, 0x50), 0, var_r4_2);
                        var_r4_2 += 1;
                    } while (var_r4_2 < 5U);
                    M2C_FIELD(arg0_in, u16 *, 0xA94) = (u16) one;
                }
            }
            var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB6C), u8 *, 4);
            if (var_r0 != 1) {
                var_r0 = 0;
            }
            if (var_r0 != 0) {
                break;
            }
        }
        M2C_FIELD(arg0, s16 *, 0xB78) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0xB78) + 1);
block_19:
        ;
        temp_r6 = M2C_FIELD(arg0, s32 *, 0xAF8);
        temp_r4 = M2C_FIELD(arg0, u8 * *, 0xAF4) + 0x1C;
        if (!(temp_r6 == 0)) {
            u8 * arg1_1 = temp_r4;
            sub_DllField_00000E68(temp_r6 + 0x5C, arg1_1, 0x44);
            sub_DllField_00000E68((M2C_FIELD(arg0, s32 *, 0xAF8)) + 0x18, (M2C_FIELD(arg0, s32 *, 0xAF8)) + 0x5C, 0x44);
        }
        sub_DllField_00089508(M2C_FIELD(arg0, u8 **, 0xAA0), temp_r4, arg0);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xAA0), s32 *, 0xF0) = (s32) M2C_FIELD(arg0, s32 *, 0xAF8);
        temp_r1 = temp_r4 + 0x20;
        sub_DllField_00004C98(arg0 + 0xB00, temp_r1, (f32) M2C_FIELD(temp_r4, s32 *, 0x30), M2C_FIELD((temp_r4 + 0x30), f32 *, 4), M2C_FIELD(temp_r4, f32 *, 0x20), M2C_FIELD(temp_r1, f32 *, 4));
        sub_DllField_00004180(arg0 + 0xB00);
        temp_r0_3 = arg0 + 0x1000 + 0x3B4;
        u8 * temp_r4_in_2 = temp_r4;
        M2C_FIELD(temp_r0_3, s32 *, 0x10) = (s32) M2C_FIELD(temp_r4_in_2, s32 *, 0x2C);
        var_s0 = M2C_FIELD(temp_r4_in_2, f32 *, 0x28);
        M2C_FIELD(temp_r0_3, f32 *, 0xC) = var_s0;
        if (!(!(var_s0 > data_0057C57C))) {
            var_s0 = data_0057C57C;
        }
        M2C_FIELD(temp_r0_3, f32 *, 0xC) = var_s0;
        M2C_FIELD(arg0, s16 *, 0xB78) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0xB78) + 1);
    }
    sub_DllField_000040B0(M2C_FIELD(arg0, u8 ***, 0x34), 0xF1);
    u8 **temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x34);
    M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 8)(temp_r0_4);
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_r1_2 == 0) {
        var_r4_3 = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x8C) <= 0) {
            temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x34);
            M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 8)(temp_r0_5);
            return 1;
        }
        do {
            sub_DllField_00004C58(M2C_FIELD(arg0, u8 ***, 0x34), M2C_FIELD((arg0 + (var_r4_3 * 4)), s32 *, 0x60));
            var_r4_3 += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x8C) > var_r4_3);
    } else {
        sub_DllField_00004C58(M2C_FIELD(arg0, u8 ***, 0x34), temp_r1_2);
    }
    temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x34);
    M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 8)(temp_r0_5);
    return 1;
}
