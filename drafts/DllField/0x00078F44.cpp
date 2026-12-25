//@flags: fpreg
//! DllField:0x00078F44 sub_DllField_00078F44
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllField_00000420(...);
extern "C" s32 sub_DllField_00002A98(...);
extern "C" s32 sub_DllField_00004090(...);
extern "C" s32 sub_DllField_00004098(...);
extern "C" s32 sub_DllField_000040A0(...);
extern "C" s32 sub_DllField_000040A8(...);
extern "C" s32 sub_DllField_000040B0(...);
extern "C" s32 sub_DllField_000040B8(...);
extern "C" s32 sub_DllField_000040C0(...);
extern "C" s32 sub_DllField_000040C8(s32, u32, f32, f32, f32, f32);
extern "C" s32 sub_DllField_000040D0(...);
extern "C" s32 sub_DllField_000040D8(...);
extern "C" s32 sub_DllField_00088FF4(...);
extern "C" s32 sub_DllField_0009ED1C(...);
extern "C" s32 sub_DllField_0009F620(...);
















//! DllField:0x00078F44 sub_DllField_00078F44
extern "C" s32 sub_DllField_00078F44(u8 *arg0, s32 arg1, s32 arg2) {
    s8 temp_r6;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 var_r0;
    s32 var_r0_2;
    u32 var_r4;
    u8 **temp_r0_2;
    u8 *temp_r0_3;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
    temp_r0_c = temp_r0;
    switch (temp_r0_c) {
        /* irregular */
    case 3:
        var_r0 = 1;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        break;
    case 0:
        int k74 = 0xB68;
        sub_DllField_00004090(M2C_FIELD(arg0, s32 *, k74));
        sub_DllField_00002A98(M2C_FIELD(arg0, s32 *, 0xBC0));
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) + 1);
        /* fallthrough */
    case 1:
        if (sub_DllField_00004098(M2C_FIELD(arg0, s32 *, 0xB68)) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0xBC0) != 0) {
                sub_DllField_000040A0();
                _ZdlPv();
                M2C_FIELD(arg0, s32 *, 0xBC0) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 0xB7C) != 0) {
                _ZdlPv();
                M2C_FIELD(arg0, s32 *, 0xB7C) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
                M2C_FIELD(arg0, s32 *, 0x5C) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 0xAE4) != 0) {
                if (sub_DllField_000040A8() != 0) {
                    sub_DllField_00000420(0, 0, 0);
                }
                M2C_FIELD(arg0, s32 *, 0xAE4) = 0;
                M2C_FIELD(arg0, s32 *, 0xAE8) = 0;
            }
            sub_DllField_0009ED1C(arg0);
            sub_DllField_0009F620(arg0);
            if ((temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x34)) != 0) {
                sub_DllField_000040B0(temp_r0_2, 0xF1);
                M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x34), s32 (**)(...), 8)(M2C_FIELD(arg0, u8 ***, 0x34));
                sub_DllField_000040B8(M2C_FIELD(arg0, u8 ***, 0x34));
                M2C_FIELD(arg0, u8 ***, 0x34) = 0;
                M2C_FIELD(arg0, s32 *, 0x30) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
                if (M2C_FIELD(arg0, u8 *, 0xAA8) != 0) {
                    sub_DllField_00088FF4(arg0 + 0x1000 + 0x3A0, 0.0f);
                    if (arg1 != 0) {
                        sub_DllField_000040C0(M2C_FIELD(arg0, s32 *, 0x18), arg2);
                    }
                }
                var_r4 = 0;
                temp_r6 = M2C_FIELD(arg0, s32 *, 0x18) + 8;
                do {
                    temp_r0_3 = (u8 *) (temp_r6 + (var_r4 * 0x18));
                    u32 a_5 = var_r4;
                    u32 a_5_t70 = a_5;
                    u8 *part = temp_r0_3 + 0x128;
                    sub_DllField_000040C8(M2C_FIELD(arg0, s32 *, 0x18), a_5_t70, M2C_FIELD(part, f32 *, 0x0), M2C_FIELD(((u8 *) (temp_r0_3 + 0x128)), f32 *, 4), M2C_FIELD(((u8 *) (temp_r0_3 + 0x128)), f32 *, 8), M2C_FIELD(part, f32 *, 0xC));
                    var_r4 += 1;
                } while (var_r4 < 2U);
            }
            sub_DllField_000040D0(0);
            M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) + 1);
        }
    default:
        var_r0 = 0;
        break;
    case 2:
        if (arg1 != 0) {
            var_r0_2 = 3;
            goto block_30;
        }
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            if (sub_DllField_000040D8() != 0) {
                var_r0_2 = M2C_FIELD(arg0, s32 *, 0x24) + 1;
block_30:
                M2C_FIELD(arg0, s32 *, 0x24) = var_r0_2;
            }
        }
        {
            var_r0 = 0;
            break;
        }
    }
    return var_r0;
}
