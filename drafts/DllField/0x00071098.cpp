//! DllField:0x00071098 sub_DllField_00071098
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


extern "C" u8 **_Z17f_DllField_000708C4PvS_(...);
extern "C" s32 sub_DllField_00000568(...);
extern "C" u8 **sub_DllField_00003C78(...);
extern "C" s32 sub_DllField_00003DF0(...);
extern "C" u8 **sub_DllField_00003DF8(...);
extern "C" u8 **sub_DllField_00070584(...);
/* Warning: missing "bx $lr" in last block of sub_DllField_00071098 (.L7113C). */







// the function after this one (a tail call the linker made a NOP)
extern "C" u8 ** sub_DllField_0007120C(...);
//! DllField:0x00071098 sub_DllField_00071098
extern "C" u8 **sub_DllField_00071098(u8 *arg0) {
    s32 temp_r5;
    u8 temp_r0;
    u8 **temp_r0_2;
    u8 **var_r0;
    u8 *temp_r1;
    u8 *temp_r1_c2;
    u8 *temp_r1_c;

    temp_r5 = sub_DllField_00003DF0(M2C_FIELD(arg0, s32 *, 0x48));
    var_r0 = M2C_FIELD(arg0, u8 ***, 0x20);
    if (var_r0 != 0) {
        var_r0 = M2C_FIELD(*var_r0, u8 **(**)(u8 **, s32), 0xC)(var_r0, M2C_FIELD(arg0, s32 *, 0x1C));
        if (var_r0 != 0) {
            u8* a_50 = arg0;
            var_r0 = _Z17f_DllField_000708C4PvS_(a_50, arg0 + 0x20);
        }
    }
    if (temp_r5 != 1) {
        if (temp_r5 == 2) {
            M2C_FIELD(arg0, s8 *, 0x39) = 0xA;
            return sub_DllField_00003DF8(M2C_FIELD(arg0, u8 ***, 0x20));
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return var_r0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x56) != 0) {
        _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
        temp_r1 = M2C_FIELD(arg0, u8 **, 0x28);
        temp_r1_c2 = temp_r1;
        temp_r1_c = temp_r1_c2;
        M2C_FIELD(temp_r1_c, s32 *, 0) = 0;
        M2C_FIELD(temp_r1_c, s32 *, 4) = 0;
        M2C_FIELD(temp_r1_c, s32 *, 8) = 0;
        M2C_FIELD(temp_r1_c, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r1_c, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r1_c, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r1_c, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r1_c, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r1_c, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r1_c, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r1_c, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r1_c, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_r1_c, s32 *, 0x30) = 0;
        M2C_FIELD(temp_r1_c, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r1_c, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
        M2C_FIELD(temp_r1_c, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
        M2C_FIELD(temp_r1_c, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x44);
        M2C_FIELD(temp_r1_c, s32 *, 0x10) = 3;
        M2C_FIELD(temp_r1_c, s32 *, 0x28) = 7;
        M2C_FIELD(temp_r1_c, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x60);
        switch (temp_r0) {                          /* irregular */
        case 12:
        case 13:
            /* fallthrough */
        case 14:
        case 15:
            M2C_FIELD(temp_r1_c, s8 *, 0x2F) = 1;
            break;
        }
        temp_r0_2 = sub_DllField_00003C78(M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_2;
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 8)(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x1C));
        var_r0 = sub_DllField_00070584(arg0, 0);
        M2C_FIELD(arg0, s8 *, 0x39) = 8;
        M2C_FIELD(arg0, u8 *, 0x56) = 0U;
        return var_r0;
    }
    sub_DllField_00000568(1, 4, 1, 0);
    M2C_FIELD(arg0, u8 *, 0x56) = 1U;
    return sub_DllField_0007120C(M2C_FIELD(arg0, u8 ***, 0x5C), 0);
}
