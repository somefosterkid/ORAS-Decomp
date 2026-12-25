//! DllField:0x000D0C34 sub_DllField_000D0C34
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
extern "C" s32 sub_DllField_000002D8(...);
extern "C" s32 sub_DllField_00000558(...);
extern "C" s32 sub_DllField_00001360(...);
extern "C" s32 sub_DllField_00001368(...);
extern "C" s32 sub_DllField_00003A88(...);
extern "C" s32 sub_DllField_00003DC8(...);
extern "C" s32 sub_DllField_000053F8(...);
extern "C" s32 sub_DllField_00005790(...);
extern "C" s32 sub_DllField_00005800(...);
extern "C" s32 sub_DllField_00005808(...);
extern "C" s32 sub_DllField_00005810(...);
extern "C" s32 sub_DllField_00005818(...);
extern "C" s32 sub_DllField_0006BABC(...);
extern "C" s32 sub_DllField_000B1584(...);
extern "C" s32 sub_DllField_000CBD64(...);
















extern "C" s32 sub_DllField_000D0C34(u8 *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r5;
    s32 var_r5_2;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 *temp_r6;

    sub_DllField_000053F8(sub_DllField_00003DC8(), arg0 + 0x2C);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xD8);
    if (temp_r0 != 0) {
        sub_DllField_00005800(temp_r0, 0);
        sub_DllField_00003A88(M2C_FIELD(arg0, s32 *, 0xD8), 0);
        M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    }
    sub_DllField_00005808(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), u8 **, 0x1C), s32 *, 0x1EC), 0);
    if ((M2C_FIELD(arg0, u8 *, 0x80) == 2) && (M2C_FIELD(arg0, s32 *, 0x48) != 0) && (sub_DllField_000B1584() != 0)) {
        return 0;
    }
    var_r0 = sub_DllField_000CBD64(arg0, M2C_FIELD(arg0, u8 *, 0x80));
    if (var_r0 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
            sub_DllField_00005790();
            _ZdlPv();
            M2C_FIELD(arg0, s32 *, 0x78) = 0;
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x7C);
        if (temp_r0_2 != 0) {
            M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);
            M2C_FIELD(arg0, u8 ***, 0x7C) = 0;
        }
        if (M2C_FIELD(arg0, u8 ***, 0x110) != 0) {
            sub_DllField_00005810();
            sub_DllField_00005818(M2C_FIELD(arg0, u8 ***, 0x110));
            temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x110);
            if (temp_r0_3 != 0) {
                M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
            }
            M2C_FIELD(arg0, u8 ***, 0x110) = 0;
        }
        sub_DllField_0006BABC(arg0, M2C_FIELD(arg0, u8 *, 0x80), 0);
        var_r5 = 0;
        do {
            sub_DllField_00001368(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x68));
            var_r5 += 1;
        } while (var_r5 < 4);
        var_r5_2 = 0;
        do {
            temp_r6 = arg0 + (var_r5_2 * 4);
            sub_DllField_00001360(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(temp_r6, s32 *, 0x58));
            if (M2C_FIELD(temp_r6, s32 *, 0x60) != 0) {
                sub_DllField_000002D8();
                M2C_FIELD(temp_r6, s32 *, 0x60) = 0;
            }
            var_r5_2 += 1;
        } while (var_r5_2 < 2);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0x174) = 0;
        temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x10C);
        if (temp_r0_4 != 0) {
            M2C_FIELD(*temp_r0_4, s32 (**)(...), 4)(temp_r0_4);
            M2C_FIELD(arg0, u8 ***, 0x10C) = 0;
        }
        temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x44);
        if (temp_r0_5 != 0) {
            M2C_FIELD(*temp_r0_5, s32 (**)(...), 4)(temp_r0_5);
            M2C_FIELD(arg0, u8 ***, 0x44) = 0;
        }
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x40);
        if (temp_r0_6 != 0) {
            M2C_FIELD(*temp_r0_6, s32 (**)(...), 4)(temp_r0_6);
            M2C_FIELD(arg0, u8 ***, 0x40) = 0;
        }
        sub_DllField_00000558(M2C_FIELD(arg0, s32 *, 0x3C));
        sub_DllField_00000558(M2C_FIELD(arg0, s32 *, 0x38));
        var_r0 = 1;
    }
    return var_r0;
}
