//@flags: O2
//! DllTitle:0x0000DD78 sub_DllTitle_0000DD78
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


extern "C" s32 sub_DllTitle_00000198(u32, u32);
extern "C" s32 sub_DllTitle_000001C0(...);
extern "C" s32 sub_DllTitle_000001C8(...);
extern "C" u32 sub_DllTitle_000001D0(...);




extern s32 data_DllTitle_000000EC;
extern s32 data_DllTitle_00022DA0;
extern s32 data_DllTitle_00022E20;
extern s32 sub_DllTitle_0000DE80;
extern s32 sub_DllTitle_0001D0C0;
extern s32 sub_DllTitle_0001D0F4;
extern s32 sub_DllTitle_0001D10C;

extern "C" s32 sub_DllTitle_0000DD78(u8 **arg0, s32 arg1, u8 arg2) {
    s32 spC;
    s32 *sp10[4];
    s32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r1;
    M2C_FIELD(&data_DllTitle_00022DA0, u8 *, 4) = arg2;
    s32 ret;
    if (M2C_FIELD(&data_DllTitle_00022DA0, u8 ***, 8) != 0) {
        ret = 0;
    } else {
        M2C_FIELD(&data_DllTitle_00022DA0, s32 *, 0x30) = arg1;
        M2C_FIELD(&data_DllTitle_00022DA0, u8 ***, 8) = arg0;
        temp_r0 = M2C_FIELD(*arg0, s32 (**)(u8 **, s32, s32), 8)(arg0, arg1 * 0x70, 4);
        M2C_FIELD(&data_DllTitle_00022DA0, s32 *, 0xC) = temp_r0;
        if (temp_r0 != 0) {
            sub_DllTitle_000001C0(temp_r0, M2C_FIELD(&data_DllTitle_00022DA0, s32 *, 0x30) * 0x70);
            s32 kept = 0;
M2C_FIELD(&data_DllTitle_00022DA0, s32 *, 0x34) =  kept;
            M2C_FIELD(&data_DllTitle_00022DA0, s32 *, 0x38) =  kept;
            sub_DllTitle_000001C8(&data_DllTitle_000000EC);
            if (M2C_FIELD(&data_DllTitle_00022DA0, u8 *, 4) != 0) {
                sp10[1] = &sub_DllTitle_0001D0C0;
                sp10[2] = &sub_DllTitle_0001D10C;
                sp10[3] = &sub_DllTitle_0001D0F4;
                spC = 0;
                M2C_FIELD(sp10, s32 *, 0) = 4;
                {
                    s32 k = 0x1000;
                    s32 k_2 = 4;
                    s32 k_3 = -2;
                    s32 * *sp10_at = sp10;
                    s32 *spC_at = &spC;
                    temp_r0_2 = sub_DllTitle_000001D0(&data_DllTitle_00022E20, sp10_at, &sub_DllTitle_0000DE80, spC_at, k, k_2, k_3);
                }
                temp_r1 = temp_r0_2 >> 0x1F;
                if (temp_r1 != 0) {
                    sub_DllTitle_00000198(temp_r0_2, temp_r1);
                }
            }
            ret = 1;
        } else {
            M2C_FIELD(&data_DllTitle_00022DA0, u8 ***, 8) = 0;
            M2C_FIELD(&data_DllTitle_00022DA0, s32 *, 0x30) = 0;
            ret = 0;
        }
    }
    return ret;
}
