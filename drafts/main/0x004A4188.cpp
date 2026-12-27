//@flags: fpreg
//! 0x004A4188 sub_main_004A4188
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_0011CA10(s32, s16);
extern "C" s32 sub_main_0012BB4C(s32, s32, s32);
extern "C" s32 sub_main_0036ECC4(s32);
extern "C" s32 sub_main_0036ED10(s32, s32, s16, s32, int, int, s32);
extern "C" s32 sub_main_004A0304(...);
extern "C" s32 sub_main_004A03C8(...);
extern "C" s32 sub_main_004A053C(...);








extern s32 data_0062F818;
extern s32 data_0062F81C;

extern "C" s32 sub_main_004A4188(u8 *arg0, u8 *arg1) {
    u8 * h3 = arg1;
    u8 * h6 = arg1;
    u8 * h0 = arg1;
    s32 sp8;
    s16 temp_r2;
    s32 *temp_r1;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r0_2;
    s32 temp_r1_2;
    s32 temp_r6;
    s32 var_r0;
    s32 var_sb;
    s8 temp_r0_3;
    u8 *temp_r7;
    s32 r_;
    sp8 = 0x80;
    var_r0 = M2C_FIELD(arg1, s32 *, 0x18);
    var_sb = 0;
    temp_r7 = arg1 + 0x1C;
    for (;;) {
        switch (var_r0) {
        case 0:
            if (sub_main_0036ECC4(M2C_FIELD(arg1, s32 *, 0xC)) != 0) {
                break;
            }
            u8 * h1 = arg0;
            M2C_FIELD(h1, s32 *, 0x18) = (s32) (M2C_FIELD(h1, s32 *, 0x18) + 1);
        case 1:
            temp_r2 = M2C_FIELD(arg1, s16 *, 0x10);
            if (temp_r2 == -1) {
                goto block_14;
            }
            {
                s32 rc = M2C_FIELD((data_0062F818 + (M2C_FIELD(arg0, s8 *, 4) * 4)), s32 *, 0xC);
                temp_r6 = rc;
            }
            u8 * h9 = temp_r7;
            if (!(sub_main_004A053C(data_0062F81C, data_0062F818, temp_r2, temp_r6, h9, arg1) == 0)) {
                r_ = sub_main_0012BB4C(M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), s32 *, 4), M2C_FIELD(arg1, s32 *, 0x1C), sp8);
                *M2C_FIELD(arg1, s32 **, 0x14) = r_;
                temp_r1 = M2C_FIELD(h3, s32 **, 0x14);
                sub_main_004A0304((u16)r_, temp_r1, temp_r2, temp_r6, h9, temp_r1);
                var_r0 = M2C_FIELD(arg1, s32 *, 0x18) + 2;
                u8 * h8 = arg1;
                M2C_FIELD(h8, s32 *, 0x18) = var_r0;
                continue;
            }
            temp_r0 = sub_main_0011CA10(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s16 *, 0x10));
            temp_r0_c = temp_r0;
            s32 h10 = temp_r0_c;
            M2C_FIELD(arg1, s32 *, 0x1C) = h10;
            {
                s32 rc = sub_main_0012BB4C(M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), s32 *, 4), temp_r0_c, sp8);
                temp_r0_2 = rc;
            }
            *M2C_FIELD(arg1, s32 **, 0x14) = temp_r0_2;
            sub_main_0036ED10(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(M2C_FIELD(arg1, u8 **, 4), s32 *, 4), M2C_FIELD(arg1, s16 *, 0x10), temp_r0_2, 0x11, 0, 0);
            u8 * h5 = arg1;
            M2C_FIELD(h5, s32 *, 0x18) = (s32) (M2C_FIELD(h5, s32 *, 0x18) + 1);
        case 2:
            if (sub_main_0036ECC4(M2C_FIELD(h0, s32 *, 0xC)) != 0) {
                break;
            }
            goto block_15;
block_14:
            sub_00126174(0, 0, 0);
            return 1;
block_15:
            temp_r0_3 = M2C_FIELD(arg0, s8 *, 4);
            s16 h2 = M2C_FIELD(h6, s16 *, 0x10);
            s32 h7 = M2C_FIELD((data_0062F818 + ((u16)((u8)temp_r0_3 * 4))), s32 *, 0xC);
            if (!(temp_r0_3 != 0)) {
                temp_r1_2 = M2C_FIELD(arg1, s32 *, 0x1C);
                s16 h4 = h2;
                sub_main_004A03C8(data_0062F81C, temp_r1_2, h4, h7, (u16)temp_r1_2, 0x80, *M2C_FIELD(arg1, s32 **, 0x14));
            }
            M2C_FIELD(arg1, s32 *, 0x18) = (s32) (M2C_FIELD(arg1, s32 *, 0x18) + 1);
        case 3:
            var_sb = 1;
            break;
        }
        return var_sb;
    }
}
