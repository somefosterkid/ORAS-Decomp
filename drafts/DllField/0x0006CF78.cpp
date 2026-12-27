//@flags: fpreg
//! DllField:0x0006CF78 sub_DllField_0006CF78
#include "types.h"
#include "Vec3.h"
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" u8 *sub_DllField_00001300(...);
extern "C" s32 sub_DllField_000008A0(...);
extern "C" u8 *sub_DllField_000735FC(...);
extern "C" s32 sub_DllField_00003A00(...);
extern "C" s32 sub_DllField_0006D3FC(...);
extern "C" s32 sub_DllField_0006D594(...);






extern "C" void sub_DllField_0006CF78(u8 *arg0, u8 arg1, u32 arg2, u32 arg3, s32 arg4) {
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r4;
    u8 var_r1;
    u8 temp_r1;
    u8 *temp_r0;
    var_r1 = arg1;
    if (!(!((arg2 != 0) && (arg3 != 0)))) {
        if (!(!((arg2 != 8) && (arg3 != 8)))) {
            if (!(!((arg2 < 4U) && (arg3 < 4U)))) {
            } else {
                goto block_11;
            }
        } else {
            goto block_11;
        }
    } else {
block_11:
        var_r1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0xA5) = var_r1;
    if (var_r1 == 0) {
        var_r4 = 1;
        do {
            temp_r0 = sub_DllField_00001300(M2C_FIELD(arg0, s32 *, 0x68), M2C_FIELD((var_r4 * 4), s32 *, 0xFAB38));
            u8 * h1 = temp_r0;
            temp_r1 = M2C_FIELD(h1, u8 *, 0xB7);
            var_r4 += 1;
            M2C_FIELD(h1, u8 *, 0xB7) = (u8) (temp_r1 & 0xFE);
        } while (var_r4 <= 3);
        sub_DllField_000008A0(M2C_FIELD(arg0, s32 *, 0x7C), 0x12, 0);
        sub_DllField_000008A0(M2C_FIELD(arg0, s32 *, 0x7C), 0x11, 0);
        sub_DllField_000008A0(M2C_FIELD(arg0, s32 *, 0x7C), 0x13, 0);
        goto dupret_28;
    }
    sub_DllField_0006D594(arg0, 0, M2C_FIELD((arg3 * 4), s32 *, 0xFAB38), 1);
    {
        s32 sp0[3];
        {
            float k0 = 0.0f;
            M2C_FIELD(sp0, Vec3 *, 0).Set(0.0f, k0, 0.0f);
        }
        sub_DllField_000735FC(sub_DllField_00001300(M2C_FIELD(arg0, s32 *, 0x68), M2C_FIELD((arg2 * 4), s32 *, 0xFAB38), 0), sp0);
        if (arg4 != 0) {
            s32 h3 = 0xFAB38;
            sub_DllField_0006D594(arg0, 0, M2C_FIELD((arg3 * 4), s32 *, h3), 1);
            if (arg4 > 0) {
                M2C_FIELD(sp0, Vec3 *, 0).Set(320.0f, 0.0f, 0.0f);
                u32 h0 = arg3 * 4;
                s32 *sp0_at = sp0;
                sub_DllField_000735FC(sub_DllField_00001300(M2C_FIELD(arg0, s32 *, 0x68), M2C_FIELD((h0), s32 *, 0xFAB38)), sp0_at);
            } else {
                M2C_FIELD(sp0, Vec3 *, 0).Set(-320.0f, 0.0f, 0.0f);
                sub_DllField_00001300(sub_DllField_000735FC(M2C_FIELD(arg0, s32 *, 0x68), M2C_FIELD((arg3 * 4), s32 *, 0xFAB38)), sp0);
            }
            switch (arg3) {
                /* switch 1; irregular */
            case 3:
                /* switch 1 */
                sub_DllField_00003A00(M2C_FIELD(arg0, s32 *, 0x7C), 0x12, 0);
                break;
            case 1:
                /* switch 1 */
                var_r1_2 = 0x11;
                sub_DllField_00003A00(M2C_FIELD(arg0, s32 *, 0x7C), var_r1_2, 0);
                break;
            case 2:
                /* switch 1 */
                var_r1_2 = 0x13;
                {
                    sub_DllField_00003A00(M2C_FIELD(arg0, s32 *, 0x7C), var_r1_2, 0);
                    break;
                }
            }
dupret_28:
            u8 * arg0_in = arg0;
            sub_DllField_0006D3FC(arg0_in, 0);
            return;
        }
    }
    switch (arg2) {
        /* switch 2; irregular */
    case 3:
        /* switch 2 */
        sub_DllField_00003A00(M2C_FIELD(arg0, s32 *, 0x7C), 0x12);
        break;
    case 1:
        /* switch 2 */
        var_r1_3 = 0x11;
        sub_DllField_00003A00(M2C_FIELD(arg0, s32 *, 0x7C), var_r1_3, 0);
        break;
    case 2:
        /* switch 2 */
        var_r1_3 = 0x13;
        {
            sub_DllField_00003A00(M2C_FIELD(arg0, s32 *, 0x7C), var_r1_3, 0);
            break;
        }
    }
    sub_DllField_0006D3FC(arg0, 1);
}
