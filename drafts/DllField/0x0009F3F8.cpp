//! DllField:0x0009F3F8 sub_DllField_0009F3F8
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u16 *sub_DllField_00000BE0(s32);
extern "C" s32 sub_DllField_00000E68(...);
extern "C" s32 sub_DllField_00004D38(...);




extern "C" void sub_DllField_0009F3F8(u8 *arg0, u8 *arg1) {
    u8 * h8 = arg0;
    u8 * h2 = arg1;
    u8 * h1 = arg1;
    s32 sp8;
    s32 spC;
    u16 *spC_p;
    s32 temp_fp;
    s32 temp_fp_c;
    s32 temp_r8;
    u16 *temp_r8_p;
    s32 var_r0;
    u32 temp_r0_4;
    u8 temp_r7;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r8_2;
    u8 *arg0_s1000 = arg0 + 0x1000;
    bool kept = 2;
    temp_r7 = M2C_FIELD(arg0_s1000, u8 *, 0x3EC);
    M2C_FIELD(arg0_s1000, u8 *, 0x3EC) = 0U;
    temp_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0x48), u8 **, 0x164);
    if ((temp_r0 != 0) && (*sub_DllField_00000BE0(M2C_FIELD(temp_r0, s32 *, 0xC)) == 1)) {
        temp_r0_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0x48), u8 **, 0x164);
        s8 h5 = kept;
        bool h6 = (temp_r0_2 != 0) && (*sub_DllField_00000BE0(M2C_FIELD(temp_r0_2, s32 *, 0xC)) == 1);
        var_r0 = 0;
        temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0x48);
        u8 * h7 = temp_r0_3;
        sp8 = M2C_FIELD(M2C_FIELD(h7, u8 **, 0x10C), s32 *, 0x7C);
        if (h6) {
            var_r0 = 1;
        }
        if (var_r0 != 0) {
            temp_fp = M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0x164), s32 *, 0xC);
            temp_fp_c = temp_fp;
            temp_r8_p = sub_DllField_00000BE0(temp_fp_c) + 0x10;
            spC_p = sub_DllField_00000BE0(temp_fp_c) + 0xA;
            u16 * h3 = temp_r8_p;
            if (sub_DllField_00004D38(M2C_FIELD(&sp8, s32 *, 0), sub_DllField_00000BE0(temp_fp_c) + 2, 1, M2C_FIELD(&sp8, s32 *, 4), h3, arg1) != 0) {
                temp_r0_4 = M2C_FIELD(h2, u32 *, 8);
                switch (temp_r0_4) {
                case 1:
                case 4:
                case 5:
                    temp_r8_2 = arg0 + 0x1000 + 0x3F0;
                    if (temp_r7 == 0) {
                        sub_DllField_00000E68(temp_r8_2, M2C_FIELD(h8, s32 *, 0xAF8) + 0x5C, 0x44);
                    }
                    M2C_FIELD(arg0, s16 *, 0x13F0) = 0;
                    M2C_FIELD(arg0, f32 *, 0x13F4) = 0.0f;
                    M2C_FIELD(arg0, s32 *, 0x13F8) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
                    {
                        u8 *arg0_s1400 = arg0 + 0x1400;
                        M2C_FIELD(arg0_s1400, f32 *, 0x4) = 0.0f;
                        M2C_FIELD(arg0_s1400, s32 *, 0x8) = (s32) M2C_FIELD(arg1, s32 *, 0x40);
                        M2C_FIELD(arg0_s1400, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0x44);
                        M2C_FIELD(arg0_s1400, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x48);
                        M2C_FIELD(arg0_s1400, s32 *, 0x14) = (s32) M2C_FIELD(h1, s32 *, 0x4C);
                        M2C_FIELD(arg0, s32 *, 0x13FC) = (s32) M2C_FIELD(arg1, s32 *, 0x38);
                        M2C_FIELD(arg0_s1400, s32 *, 0x0) = (s32) M2C_FIELD(arg1, s32 *, 0x3C);
                    }
                    u8 * h4 = arg0;
                    u8 * h0 = h4 + 0xC00 + 0x74;
                    sub_DllField_00000E68(h4 + 0xC00 + 0x108, temp_r8_2, 0x44, spC_p);
                    M2C_FIELD((h0), s8 *, 0x92) = h5;
                    M2C_FIELD(arg0_s1000, u8 *, 0x3EC) = 0U;
                    break;
                case 2:
                case 3:
                    M2C_FIELD(arg0_s1000, u8 *, 0x3EC) = 2U;
                    break;
                default:
                case 0:
                    sub_DllField_00000330(0, 0, 0);
                    break;
                }
            }
        }
    }
    if ((M2C_FIELD(arg0_s1000, u8 *, 0x3EC) != temp_r7) && (temp_r7 == 1)) {
        M2C_FIELD(arg0, s8 *, 0xD06) = 0;
    }
}
