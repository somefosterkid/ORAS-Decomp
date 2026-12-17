//@flags: fpreg
//! DllBag:0x00001EF0 sub_DllBag_00001EF0
#include "types.h"
#include "proto/sub_DllBag_00000330.h"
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
extern "C" s32 sub_DllBag_00000320(...);
extern "C" s32 sub_DllBag_00000338(...);
extern "C" s32 sub_DllBag_00000340(...);
extern "C" s32 sub_DllBag_00000348(...);
extern "C" s32 sub_DllBag_0000AC64(...);
extern "C" s32 sub_DllBag_00013A30(...);








//! DllBag:0x00001EF0 sub_DllBag_00001EF0
extern "C" s32 sub_DllBag_00001EF0(u8 *arg0) {
    s32 var_r0;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r5_2;

    if (M2C_FIELD(arg0, u8 **, 0x58) == 0) {
        return 1;
    }
    sub_DllBag_0000AC64(arg0);
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x58);
    if (M2C_FIELD(temp_r5, s32 *, 0x28) != 0) {
        sub_DllBag_00000320();
        _ZdlPv();
        M2C_FIELD(temp_r5, s32 *, 0x28) = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x58);
    if (M2C_FIELD(temp_r5_2, s32 *, 0x30) != 0) {
        sub_DllBag_00000330(M2C_FIELD(temp_r5_2, void **, 0x30));
        M2C_FIELD(temp_r5_2, s32 *, 0x30) = 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), s32 *, 0x10) != 0) {
        sub_DllBag_00000338();
        _ZdlPv();
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), s32 *, 0x10) = 0;
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), u8 ***, 0x138);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), u8 ***, 0x138) = 0;
    }
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), u8 ***, 0x134);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), u8 ***, 0x134) = 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), s32 *, 0x130) != 0) {
        sub_DllBag_00000340();
        _ZdlPv();
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), s32 *, 0x130) = 0;
    }
    var_r0 = sub_DllBag_00013A30(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), u8 ***, 0));
    if (var_r0 != 0) {
        temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), u8 ***, 0);
        if (temp_r0_3 != 0) {
            M2C_FIELD(*temp_r0_3, s32 (**)(...), 8)(temp_r0_3);
        }
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), s32 *, 4) != 0) {
            _ZdlPv();
        }
        _ZdlPv(M2C_FIELD(arg0, u8 **, 0x58));
        M2C_FIELD(arg0, u8 **, 0x58) = 0;
        sub_DllBag_00000348(arg0 + 0x5C);
        var_r0 = 1;
    }
    return var_r0;
}
