//! 0x00438B38 sub_main_00438B38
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


extern "C" s32 sub_main_001129FC(s32, s32);
extern "C" s32 sub_main_00123574(int, s32);
extern "C" s32 sub_main_001235A8(int, s32);
extern "C" u8 *sub_main_0012BA9C(void);
extern "C" s32 sub_main_0012BCA4(int);
extern "C" u8 *sub_main_00139C4C(void);
extern "C" s32 sub_main_003B662C(void);
extern "C" u8 *sub_main_00428378(...);
extern "C" s32 sub_main_00465294(void);









extern s32 data_005E024C;

extern "C" u8 *sub_main_00438B38(u8 *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u8 *temp_r0;
    u8 *temp_r4;

    M2C_FIELD(arg0, s32 **, 0) = &data_005E024C;
    M2C_FIELD(arg0, u8 **, 4) = (u8 *) ((s32 *)((u8 *)(&data_005E024C) + 0x24));
    M2C_FIELD((arg0 + 4), u8 **, 4) = (u8 *) ((s32 *)((u8 *)(&data_005E024C) + 0x30));
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    temp_r0 = sub_main_00428378(arg0 + 0x18 + 8);
    M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x1C) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x1D) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x1E) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x60) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x70) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x94) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x95) = 0;
    temp_r4 = temp_r0 - 0x20;
    M2C_FIELD(temp_r0, s8 *, 0x96) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x10) = sub_main_0012BCA4(0xD);
    M2C_FIELD(temp_r4, s32 *, 0x14) = sub_main_0012BCA4(5);
    M2C_FIELD(temp_r4, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x50) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x54) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x58) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x5C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x60) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x68) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x70) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x74) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x78) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x7C) = 0;
    var_r0 = sub_main_001235A8(0x180, M2C_FIELD(temp_r4, s32 *, 0x10));
    if (var_r0 != 0) {
        var_r0 = sub_main_00465294();
    }
    M2C_FIELD(temp_r4, s32 *, 0x94) = var_r0;
    var_r0_2 = sub_main_001235A8(0x1C, M2C_FIELD(temp_r4, s32 *, 0x10));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_main_001129FC(var_r0_2, M2C_FIELD(temp_r4, s32 *, 0x10));
    }
    M2C_FIELD(temp_r4, s32 *, 0x98) = var_r0_2;
    sub_main_003B662C();
    var_r0_3 = sub_main_001235A8(0x1C, M2C_FIELD(temp_r4, s32 *, 0x10));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_main_001129FC(var_r0_3, M2C_FIELD(temp_r4, s32 *, 0x10));
    }
    M2C_FIELD(temp_r4, s32 *, 0x9C) = var_r0_3;
    sub_main_003B662C();
    M2C_FIELD(temp_r4, s32 *, 0xA0) = sub_main_00123574(0x100, M2C_FIELD(temp_r4, s32 *, 0x10));
    M2C_FIELD(sub_main_0012BA9C(), u8 **, 0x1C0) = (u8 *) (temp_r4 + 4);
    M2C_FIELD(sub_main_00139C4C(), u8 **, 0x2C) = (u8 *) (temp_r4 + 8);
    return temp_r4;
}
