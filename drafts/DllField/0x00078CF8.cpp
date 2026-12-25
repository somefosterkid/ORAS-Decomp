//! DllField:0x00078CF8 sub_DllField_00078CF8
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
extern "C" s32 sub_DllField_000030B8(s32, int, int);
extern "C" s32 sub_DllField_00004080(s32, s32, int);



extern "C" void sub_DllField_00078CF8(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4_2;
    s8 temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r7;
    u8 *var_r4;
    temp_r0 = sub_DllField_000030B8(arg1, 4, 0);
    if (temp_r0 != 0) {
        var_r4 = M2C_FIELD(arg0, u8 **, 0x26C);
        if (var_r4 != 0) {
loop_4:
            temp_r0_2 = M2C_FIELD(var_r4, s8 *, 8);
            if (!((s32) temp_r0_2 >= 0x18)) {
                if ((s32) temp_r0_2 < 0) {
                    goto block_19;
                }
                temp_r1 = arg0 + (temp_r0_2 * 0x14);
                u8 *temp_r1_s8C = temp_r1 + 0x8C;
                if ((s32) M2C_FIELD(temp_r1_s8C, s8 *, 0x8) < 0) {
                    goto block_19;
                }
                u8 * temp_r1_in = temp_r1;
                if (M2C_FIELD(temp_r1_s8C, s32 *, 0x0) != M2C_FIELD(var_r4, s32 *, 0)) {
                    goto block_19;
                }
                temp_r7 = temp_r1_in + 0x8C;
                if (!(M2C_FIELD(arg0, u8 **, 0x26C) != temp_r7)) {
                    M2C_FIELD(arg0, u8 **, 0x26C) = (u8 *) M2C_FIELD(temp_r7, u8 **, 0x10);
                }
                temp_r0_3 = M2C_FIELD(temp_r7, u8 **, 0xC);
                if (!(temp_r0_3 == 0)) {
                    M2C_FIELD(temp_r0_3, u8 **, 0x10) = (u8 *) M2C_FIELD(temp_r7, u8 **, 0x10);
                }
                temp_r0_4 = M2C_FIELD(temp_r7, u8 **, 0x10);
                if (!(temp_r0_4 == 0)) {
                    M2C_FIELD(temp_r0_4, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r7, u8 **, 0xC);
                }
                M2C_FIELD(temp_r7, u8 **, 0xC) = 0;
                M2C_FIELD(temp_r7, u8 **, 0x10) = 0;
                sub_DllField_00004080(M2C_FIELD(arg0, s32 *, 0x278), M2C_FIELD(temp_r1_s8C, s32 *, 0x0), 0xC);
                M2C_FIELD(temp_r1_s8C, s32 *, 0x0) = 0;
                M2C_FIELD(temp_r7, s32 *, 4) = 0;
                { s8 *at = &M2C_FIELD(temp_r7, s8 *, 8); *at  = -1;
                 }temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x270);
                if (!(temp_r0_5 != 0)) {
                    M2C_FIELD(arg0, u8 **, 0x270) = temp_r7;
                    goto block_19;
                }
                M2C_FIELD(temp_r7, u8 **, 0xC) = temp_r0_5;
                M2C_FIELD(temp_r7, u8 **, 0x10) = (u8 *) M2C_FIELD(temp_r0_5, u8 **, 0x10);
                temp_r1_2 = M2C_FIELD(temp_r0_5, u8 **, 0x10);
                if (!(temp_r1_2 == 0)) {
                    M2C_FIELD(temp_r1_2, u8 **, 0xC) = temp_r7;
                }
                M2C_FIELD(temp_r0_5, u8 **, 0x10) = temp_r7;
            }
block_19:
            var_r4 = M2C_FIELD(var_r4, u8 **, 0x10);
            if (var_r4 != 0) {
                goto loop_4;
            }
        }
        var_r4_2 = 0;
        do {
            s32 val = 5;
            if (!(var_r4_2 >= val)) {
                temp_r1_3 = arg0 + (var_r4_2 * 0x1C);
                u8 * temp_r1_3_c = temp_r1_3;
                M2C_FIELD(temp_r1_3_c, s32 *, 0) = (s32) M2C_FIELD((temp_r0 + var_r4_2), u8 *, 0);
                M2C_FIELD(temp_r1_3_c, f32 *, 4) = 1.0f;
                s16 ahead = M2C_FIELD((temp_r0 + (var_r4_2 * 2)), s16 *, 4);
                M2C_FIELD(temp_r1_3_c, f32 *, 8) = -1.0f;
                M2C_FIELD(temp_r1_3_c, f32 *, 0xC) = 1.0f;
                M2C_FIELD(temp_r1_3_c, f32 *, 0x10) = 0.0f;
                M2C_FIELD(temp_r1_3_c, f32 *, 0x14) = (f32) ahead;
                M2C_FIELD(temp_r1_3_c, f32 *, 0x18) = 0.0f;
            } else {
                sub_DllField_00000330(0, 0, 0);
            }
            var_r4_2 += 1;
        } while ((u32) var_r4_2 < 4U);
        M2C_FIELD(arg0, s8 *, 0x27C) = 1;
    }
    return;
}
