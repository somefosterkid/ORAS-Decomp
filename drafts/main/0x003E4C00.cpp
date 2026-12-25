//@flags: fpreg
//! 0x003E4C00 sub_main_003E4C00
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


extern "C" u8 *_ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" s32 sub_main_001129FC(s32, s32);
extern "C" s32 sub_main_001235A8(int, s32);
extern "C" s32 sub_main_001EE3D0(s32, s32);
extern "C" s32 sub_main_003016E0(u8 *, int);
extern "C" s32 sub_main_003B662C(void);






extern s32 data_005DF094;

//! 0x003E4C00 sub_main_003E4C00
extern "C" u8 *sub_main_003E4C00(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r6;

    temp_r0 = _ZN24Unk_main_vtable_005D47C0C1EPv();
    M2C_FIELD(temp_r0, u8 **, 0x18) = (u8 *) (&data_005DF094 + 0x2C);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_005DF094;
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x30) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x31) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x32) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x33) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x134) = 0;
    u8* a_72 = temp_r0;
    M2C_FIELD(a_72, s8 *, 0xA20) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xA38) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = arg1;
    var_r4 = 0;
    M2C_FIELD((temp_r0 + 0x1C), s32 *, 0x3C) = 0;
    do {
        var_r0 = sub_main_001235A8(0x1C, arg1);
        if (var_r0 != 0) {
            var_r0 = sub_main_001129FC(var_r0, arg1);
        }
        temp_r6 = temp_r0 + (var_r4 * 4);
        M2C_FIELD(temp_r6, s32 *, 0x38) = var_r0;
        sub_main_003B662C();
        var_r0_2 = sub_main_001235A8(0x1C, arg1);
        if (var_r0_2 != 0) {
            var_r0_2 = sub_main_001129FC(var_r0_2, arg1);
        }
        M2C_FIELD(temp_r6, s32 *, 0x48) = var_r0_2;
        sub_main_003B662C();
        var_r4 += 1;
        M2C_FIELD(temp_r6, s32 *, 0xA3C) = 0;
    } while (var_r4 < 4);
    M2C_FIELD(temp_r0, s32 *, 0x128) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x12C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x130) = 0;
    sub_main_003016E0(temp_r0 + 0xA50, 0x60);
    M2C_FIELD(temp_r0, s32 *, 0xAB0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xAB4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xAB8) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xABD) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xABE) = 0;
    M2C_FIELD(temp_r0, s16 *, 0xAC0) = 0;
    var_r0_3 = sub_main_001235A8(0xE138, arg1);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_main_001EE3D0(var_r0_3, arg1);
    }
    M2C_FIELD(temp_r0, s32 *, 0xA24) = var_r0_3;
    M2C_FIELD(temp_r0, s32 *, 0xA1C) = 0;
    return temp_r0;
}
