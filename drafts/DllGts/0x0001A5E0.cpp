//! DllGts:0x0001A5E0 sub_DllGts_0001A5E0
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


extern "C" u8 *sub_DllGts_00000394(u32 size);
extern "C" u8 **sub_DllGts_0000055C(int, int);
extern "C" s32 sub_DllGts_00000564(u8 **, int);
extern "C" s32 sub_DllGts_0000056C(u8 **, u8 *, int, int);
extern "C" s32 sub_DllGts_00000ADC(...);
extern "C" s32 sub_DllGts_0000C148(...);
extern "C" s32 sub_DllGts_0000FBA4(u8 *);







extern s32 data_DllGts_0001D03C;
extern s32 data_DllGts_000200D0;
extern s32 data_DllGts_00020270;
extern s32 data_DllGts_00020310;

extern "C" s32 sub_DllGts_0001A5E0(u8 *arg0, u8 *arg1) {

    if (M2C_FIELD(arg0, u8 *, 0x15) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
            u8 **temp_r6;
            u8 **temp_r0_2;
            s32 temp_r0;
            s32 sp5C;
            s32 sp50;
            s32 *sp48;
            s32 sp44;
            s32 sp3C;
            s32 sp38;
            s32 *sp30;
            s32 *sp28;
            s32 sp24;
            s32 sp20;
            s32 sp1C;
            s32 sp18;
            s32 *sp10;
            M2C_FIELD(arg0, u8 *, 0x15) = 1U;
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            temp_r6 = sub_DllGts_0000055C(1, 0xEA60);
            sp10 = &data_DllGts_000200D0;
            sp20 = 0;
            sp24 = 0;
            sp18 = 0;
            sp1C = 0;
            temp_r0 = M2C_FIELD(arg1, s32 *, 0);
            sub_DllGts_0000C148(temp_r0, M2C_FIELD(arg1, s32 *, 4) - temp_r0, &sp10);
            sp5C = 0;
            sp48 = &data_DllGts_000200D0;
            M2C_FIELD(&sp50, s32 *, 0) = 0;
            M2C_FIELD(&sp50, s32 *, 4) = 0;
            M2C_FIELD(&sp50, s32 *, 8) = 0;
            sp30 = &data_DllGts_000200D0;
            sp38 = 0;
            sp44 = 0;
            M2C_FIELD(&sp3C, s32 *, 0) = 0;
            M2C_FIELD(&sp3C, s32 *, 4) = 0;
            sp28 = &data_DllGts_00020270;
            sub_DllGts_00000ADC(&sp28 + 8, &sp48);
            sub_DllGts_00000ADC(&sp30, &sp10);
            temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x18);
            if (M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, u8 **, s32 **, s32), 0xEC)(temp_r0_2, temp_r6, &sp28, M2C_FIELD(arg0, s32 *, 0x28)) != 0) {
                u8 *temp_r0_3;
                M2C_FIELD(arg0, s32 *, 0x1C) = 0;
                temp_r0_3 = sub_DllGts_00000394(0x14);
                if (temp_r0_3 != 0) {
                    M2C_FIELD(temp_r0_3, u8 **, 4) = arg0;
                    M2C_FIELD(temp_r0_3, s32 *, 8) = (s32) M2C_FIELD(&data_DllGts_0001D03C, s32 *, 0);
                    M2C_FIELD((temp_r0_3 + 8), s32 *, 4) = (s32) M2C_FIELD(&data_DllGts_0001D03C, s32 *, 4);
                    M2C_FIELD(temp_r0_3, s32 **, 0) = &data_DllGts_00020310;
                    M2C_FIELD(temp_r0_3, u8 ***, 0x10) = temp_r6;
                    sub_DllGts_00000564(temp_r6, 2);
                    sub_DllGts_0000056C(temp_r6, temp_r0_3, 0, 1);
                }
                return 1;
            }
            sub_DllGts_0000FBA4(arg0);
            if (temp_r6 != 0) {
                M2C_FIELD(*temp_r6, s32 (**)(u8 **), 4)(temp_r6);
            }
            M2C_FIELD(arg0, u8 *, 0x15) = 0U;
            return 0;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
