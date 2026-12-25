//! DllColosseum:0x00003544 sub_DllColosseum_00003544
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


extern "C" s32 sub_DllColosseum_00000190(s32, f32);
extern "C" s32 sub_DllColosseum_00000320(void);
extern "C" s16 sub_DllColosseum_00000410(...);
extern "C" s32 sub_DllColosseum_000022FC(s32);
extern "C" s32 sub_DllColosseum_000032DC(u8 *, int);





extern "C" void sub_DllColosseum_00003544(u8 *arg0, s32 arg1) {
    f32 var_s0;
    s16 temp_r1;
    s16 temp_r1_2;
    s32 var_r0;
    s8 var_r0_2;
    u8 temp_r2;
    u8 temp_r2_2;
    u8 temp_r2_3;
    u8 temp_r2_4;
    u8 temp_r2_5;
    u8 temp_r2_6;
    u8 *temp_r0;
    u8 *temp_r0_2;

    switch (arg1) {                                 /* irregular */
    case 13:
        break;
    case 12:
        temp_r1 = 0 - sub_DllColosseum_00000410();
        temp_r0 = M2C_FIELD(arg0, u8 **, 0xC);
        temp_r2 = M2C_FIELD(temp_r0, u8 *, 0x24);
        if ((temp_r2 != 0) && (temp_r2 != 1)) {
            temp_r2_2 = M2C_FIELD(temp_r0, u8 *, 0x34);
            if ((temp_r2_2 != 0) && (temp_r2_2 != 1)) {
                temp_r2_3 = M2C_FIELD(temp_r0, u8 *, 0x44);
                if ((temp_r2_3 != 0) && (temp_r2_3 != 1)) {

                } else {
                    M2C_FIELD(temp_r0, s16 *, 0x4E) = temp_r1;
                }
            } else {
                M2C_FIELD(temp_r0, s16 *, 0x3E) = temp_r1;
            }
        } else {
            M2C_FIELD(temp_r0, s16 *, 0x2E) = temp_r1;
        }
        sub_DllColosseum_000032DC(temp_r0, 1);
        var_s0 = 1.0f;
        var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 0x28);
block_30:
        sub_DllColosseum_00000190(var_r0, var_s0);
        break;
    case 14:
        temp_r1_2 = sub_DllColosseum_00000410();
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xC);
        temp_r2_4 = M2C_FIELD(temp_r0_2, u8 *, 0x24);
        if ((temp_r2_4 != 0) && (temp_r2_4 != 1)) {
            temp_r2_5 = M2C_FIELD(temp_r0_2, u8 *, 0x34);
            if ((temp_r2_5 != 0) && (temp_r2_5 != 1)) {
                temp_r2_6 = M2C_FIELD(temp_r0_2, u8 *, 0x44);
                if ((temp_r2_6 != 0) && (temp_r2_6 != 1)) {

                } else {
                    M2C_FIELD(temp_r0_2, s16 *, 0x4E) = temp_r1_2;
                }
            } else {
                M2C_FIELD(temp_r0_2, s16 *, 0x3E) = temp_r1_2;
            }
        } else {
            M2C_FIELD(temp_r0_2, s16 *, 0x2E) = temp_r1_2;
        }
        sub_DllColosseum_000032DC(temp_r0_2, 1);
        var_s0 = -1.0f;
        var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 0x28);
        goto block_30;
    }
    sub_DllColosseum_000022FC(M2C_FIELD(arg0, s32 *, 8));
    if (sub_DllColosseum_00000320() != 0) {
        var_r0_2 = 0xC;
    } else {
        var_r0_2 = 0xD;
    }
    M2C_FIELD(arg0, s8 *, 0x2C) = var_r0_2;
}
