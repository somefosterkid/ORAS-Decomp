//@flags: fpreg
#include <math.h>
//! 0x001E2D40 sub_main_001E2D40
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


extern "C" s32 _Z12sub_00100218PKvS0_j(...);
extern "C" s32 sub_main_00133218(int, int);
extern "C" f32 sub_main_001E1CA8(f32, f32, f32, f32);



extern s32 data_00695F2C;

extern "C" s32 sub_main_001E2D40(u8 *arg0, u8 *arg1) {
    s32 sp0;
    f32 temp_s16;
    f32 temp_s16_2;
    f32 temp_s16_3;
    f32 temp_s17;
    f32 temp_s17_2;
    f32 temp_s17_3;
    f32 temp_s17_4;
    f32 temp_s18;
    sp0 = -1;
    if ((arg0 != 0) && (arg1 != 0)) {
        if ((_Z12sub_00100218PKvS0_j(arg0, &sp0, 4) != 0) && (_Z12sub_00100218PKvS0_j(arg0 + 4, &sp0, 4) != 0) && (_Z12sub_00100218PKvS0_j(arg1, &sp0, 4) != 0) && (_Z12sub_00100218PKvS0_j(arg1 + 4, &sp0, 4) != 0)) {
            temp_s16 = sub_main_001E1CA8(M2C_FIELD(&data_00695F2C, f32 *, 0), M2C_FIELD(&data_00695F2C, f32 *, 4), M2C_FIELD(&data_00695F2C, f32 *, 0x20), M2C_FIELD(((s32 *)((u8 *)(&data_00695F2C) + 0x20)), f32 *, 4));
            temp_s16_2 = temp_s16 - sub_main_001E1CA8(M2C_FIELD(&data_00695F2C, f32 *, 0x10), M2C_FIELD(((s32 *)((u8 *)(&data_00695F2C) + 0x10)), f32 *, 4), M2C_FIELD(arg0, f32 *, 0), M2C_FIELD(arg0, f32 *, 4));
            temp_s17 = sub_main_001E1CA8(M2C_FIELD(&data_00695F2C, f32 *, 0), M2C_FIELD(&data_00695F2C, f32 *, 4), M2C_FIELD(&data_00695F2C, f32 *, 0x10), M2C_FIELD(((s32 *)((u8 *)(&data_00695F2C) + 0x10)), f32 *, 4));
            temp_s16_3 = fabsf(temp_s16_2) + fabsf(temp_s17 - sub_main_001E1CA8(M2C_FIELD(&data_00695F2C, f32 *, 0x20), M2C_FIELD(((s32 *)((u8 *)(&data_00695F2C) + 0x20)), f32 *, 4), M2C_FIELD(arg0, f32 *, 0), M2C_FIELD(arg0, f32 *, 4)));
            temp_s17_2 = sub_main_001E1CA8(M2C_FIELD(&data_00695F2C, f32 *, 0), M2C_FIELD(&data_00695F2C, f32 *, 4), M2C_FIELD(&data_00695F2C, f32 *, 0x20), M2C_FIELD(((s32 *)((u8 *)(&data_00695F2C) + 0x20)), f32 *, 4));
            temp_s17_3 = temp_s17_2 - sub_main_001E1CA8(M2C_FIELD(&data_00695F2C, f32 *, 0x10), M2C_FIELD(((s32 *)((u8 *)(&data_00695F2C) + 0x10)), f32 *, 4), M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4));
            temp_s18 = sub_main_001E1CA8(M2C_FIELD(&data_00695F2C, f32 *, 0), M2C_FIELD(&data_00695F2C, f32 *, 4), M2C_FIELD(&data_00695F2C, f32 *, 0x10), M2C_FIELD(((s32 *)((u8 *)(&data_00695F2C) + 0x10)), f32 *, 4));
            temp_s17_4 = fabsf(temp_s17_3) + fabsf(temp_s18 - sub_main_001E1CA8(M2C_FIELD(&data_00695F2C, f32 *, 0x20), M2C_FIELD(((s32 *)((u8 *)(&data_00695F2C) + 0x20)), f32 *, 4), M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4)));
            if ((*(u8 *)0x5F63FF == 0) && (*(u8 *)0x5F63FE != 0)) {
                sub_main_00133218(0xF42400, 0);
                *(u8 *)0x5F63FE = 0;
            }
            if (!(temp_s16_3 >= temp_s17_4)) {
                return -1;
            }
            return 1;
        }
        return -1;
    }
    return -1;
}
