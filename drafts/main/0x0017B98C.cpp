//! 0x0017B98C sub_main_0017B98C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DC79C.h"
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


extern "C" s32 sub_main_0010018C(...);
extern "C" u8 * sub_main_00180DBC(Unk_main_vtable_005DC704 *self);

extern s32 data_001802C0;
extern s32 sub_main_0017AC00;
extern s32 sub_main_00180390;

extern "C" void sub_main_0017B98C(Unk_main_vtable_005DC79C *self) {
    s32 temp_r0_4;
    s32 temp_r2;
    s32 var_r1;
    s32 var_r2;
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_r0 = sub_main_00180DBC((Unk_main_vtable_005DC704 *) self);
    M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x54) = 0;
    M2C_FIELD(temp_r0, u8 **, 0x44) = (u8 *) (&data_001802C0 + 0x34);
    M2C_FIELD(temp_r0, u8 **, 0x50) = (u8 *) (&data_001802C0 + 0x48);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_001802C0;
    M2C_FIELD(temp_r0, s32 *, 0x58) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x7A) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x7C) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x78) = 0x7F;
    M2C_FIELD(temp_r0, s8 *, 0x79) = 0x7F;
    temp_r0_2 = (u8 *) (sub_main_0010018C(sub_main_0010018C(temp_r0 + 0xF4, &sub_main_0017AC00, 0x10, 4) + 0x40, &sub_main_00180390, 0xC, 4) - 0x134);
    M2C_FIELD(temp_r0_2, s8 *, 0x165) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x166) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x174) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x178) = 0;
    temp_r0_3 = temp_r0_2 + 0x17C;
    M2C_FIELD(temp_r0_2, s32 *, 0x17C) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 0xC) = -1;
    M2C_FIELD(temp_r0_3, s32 *, 8) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 0x10) = 0;
    var_r2 = 0;
    temp_r0_4 = sub_main_0010018C(temp_r0_3 + 0x10 + 4, &sub_main_0017AC00, 8, 4) - 0x190;
    var_r1 = 0;
    do {
        temp_r2 = var_r2 + 1;
        var_r1 += 2;
        temp_ip = (u8 *) (temp_r0_4 + (temp_r2 * 4));
        M2C_FIELD((temp_r0_4 + (var_r2 * 4)), s32 *, 0x90) = 0;
        var_r2 = temp_r2 + 1;
        M2C_FIELD(temp_ip, s32 *, 0x90) = 0;
    } while (var_r1 < 0x10);
}
