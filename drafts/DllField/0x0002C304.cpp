//! DllField:0x0002C304 sub_DllField_0002C304
#include "types.h"
#include "Unk_Rec68_DllField_00088874.h"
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


extern "C" s32 sub_DllField_00000E68(...);
extern "C" f32 sub_DllField_00001728(f32 *, u32, f32);
extern "C" s32 sub_DllField_00088874(s32 *);
extern "C" s32 sub_DllField_00089508(u8 *, s32 *, int);




extern f32 data_005A4314;

extern "C" void sub_DllField_0002C304(u8 *arg0) {
    Unk_Rec68_DllField_00088874 rec_0;
    f32 var_s0;
    f32 temp_s0_10;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s0_4;
    f32 temp_s0_5;
    f32 temp_s0_6;
    f32 temp_s0_7;
    f32 temp_s0_8;
    f32 temp_s0_9;
    f32 temp_s1;
    f32 temp_s0;
    f32 var_s16;
    s32 temp_r5;
    u32 temp_r0;
    u32 temp_r1;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20) {
        temp_r1 = M2C_FIELD(arg0, u32 *, 0x118);
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x11C) + 1;
        M2C_FIELD(arg0, u32 *, 0x11C) = temp_r0;
        if (!(temp_r0 > temp_r1)) {
            f32 one = 1.0f;
            var_s16 = 0.0f;
            temp_s1 = (f32) temp_r1;
            var_s0 = (f32) (s32) temp_r0;
            if (!(temp_s1 > 0.0f)) {
block_3:
                var_s16 = 1.0f;
            } else {
                if (!(var_s0 > var_s16)) {
                    goto block_8;
                }
                if (var_s0 > temp_s1) {
                    var_s0 = temp_s1;
                }
                var_s16 = 0.5f - (sub_DllField_00001728(&data_005A4314, temp_r1, data_005A4314 * 0.0055555557f * ((var_s0 / temp_s1) * 180.0f) * 40.743664f) * 0.5f);
                if (M2C_BITWISE(s32, var_s16) > 0x3F800000) {
                    goto block_3;
                }
            }
block_8:
            sub_DllField_00088874((s32 *)&rec_0);
            temp_s0 = M2C_FIELD(arg0, f32 *, 0x98);
            rec_0.m_8 = temp_s0 + ((M2C_FIELD(arg0, f32 *, 0xDC) - temp_s0) * var_s16);
            temp_s0_2 = M2C_FIELD(arg0, f32 *, 0x9C);
            rec_0.m_C = temp_s0_2 + ((M2C_FIELD(arg0, f32 *, 0xE0) - temp_s0_2) * var_s16);
            temp_s0_3 = M2C_FIELD(arg0, f32 *, 0xA0);
            rec_0.m_10 = temp_s0_3 + ((M2C_FIELD(arg0, f32 *, 0xE4) - temp_s0_3) * var_s16);
            temp_s0_4 = M2C_FIELD(arg0, f32 *, 0xA8);
            rec_0.m_18 = temp_s0_4 + ((M2C_FIELD(arg0, f32 *, 0xEC) - temp_s0_4) * var_s16);
            temp_s0_5 = M2C_FIELD(arg0, f32 *, 0xAC);
            rec_0.m_1C = temp_s0_5 + ((M2C_FIELD(arg0, f32 *, 0xF0) - temp_s0_5) * var_s16);
            temp_s0_6 = M2C_FIELD(arg0, f32 *, 0xB0);
            rec_0.m_20 = temp_s0_6 + ((M2C_FIELD(arg0, f32 *, 0xF4) - temp_s0_6) * var_s16);
            temp_s0_7 = M2C_FIELD(arg0, f32 *, 0xB4);
            rec_0.m_24 = temp_s0_7 + ((M2C_FIELD(arg0, f32 *, 0xF8) - temp_s0_7) * var_s16);
            temp_s0_8 = M2C_FIELD(arg0, f32 *, 0xB8);
            rec_0.m_28 = temp_s0_8 + ((M2C_FIELD(arg0, f32 *, 0xFC) - temp_s0_8) * var_s16);
            temp_s0_9 = M2C_FIELD(arg0, f32 *, 0xBC);
            rec_0.m_2C = temp_s0_9 + ((M2C_FIELD(arg0, f32 *, 0x100) - temp_s0_9) * var_s16);
            rec_0.m_30 = M2C_FIELD(arg0, s32 *, 0x104);
            temp_s0_10 = M2C_FIELD(arg0, f32 *, 0xC4);
            rec_0.m_34 = temp_s0_10 + ((M2C_FIELD(arg0, f32 *, 0x108) - temp_s0_10) * var_s16);
            temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0xF0);
            if (temp_r5 != 0) {
                { s32 * ld0 = (s32 *)&rec_0; sub_DllField_00000E68(temp_r5 + 0x5C, ld0, 0x44);
                 }sub_DllField_00000E68(temp_r5 + 0x18, temp_r5 + 0x5C, 0x44);
            }
            sub_DllField_00089508(M2C_FIELD(arg0, u8 **, 0), (s32 *)&rec_0, 0);
        }
        if ((u32) M2C_FIELD(arg0, u32 *, 0x118) > (u32) M2C_FIELD((arg0 + 0x118), u32 *, 4)) {
            goto block_13;
        }
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~0x20);
    }
block_13:
    return;
}
