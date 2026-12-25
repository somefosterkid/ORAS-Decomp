//@flags: fpreg
//! 0x003AC3F8 sub_main_003AC3F8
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


extern "C" s32 sub_main_001FC4D0(...);
extern "C" s32 sub_main_00133150(...);
extern "C" u8 *sub_main_0014E424(...);
extern "C" s32 sub_main_002DE578(...);
extern "C" s32 sub_main_002DE67C(...);
extern "C" s32 sub_main_003AB8B0(...);






extern s32 data_005DE738;

//! 0x003AC3F8 sub_main_003AC3F8
extern "C" u8 *sub_main_003AC3F8(s32 arg0, u8 *arg1) {
    s32 arg0_c34 = arg0;
    u8 *temp_r0;

    u8 *temp_r0_s5C = temp_r0 + 0x5C;
    s32 arg0_c34_t65 = arg0_c34;
    s32 a_39 = arg0_c34_t65;
    temp_r0 = sub_main_0014E424(a_39, M2C_FIELD(arg1, s32 *, 0), 0x1000, 0);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_005DE738;
    M2C_FIELD(temp_r0, u8 *, 0x28) = (u8) M2C_FIELD(arg1, u8 *, 4);
    M2C_FIELD(temp_r0, u8 *, 0x29) = (u8) M2C_FIELD(arg1, u8 *, 5);
    M2C_FIELD(temp_r0, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x54) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x58) = 0;
    M2C_FIELD(temp_r0_s5C, s32 *, 0x0) = 0;
    M2C_FIELD((temp_r0 + 0x5C), s32 *, 4) = -1;
    M2C_FIELD(temp_r0, s32 **, 0x64) = (s32 *) M2C_FIELD(arg1, s32 **, 0x34);
    M2C_FIELD(temp_r0, s8 *, 0x68) = 0;
    sub_main_001FC4D0(temp_r0 + 0x30);
    sub_main_001FC4D0(temp_r0 + 0x40, 0);
    sub_main_001FC4D0(temp_r0 + 0x44, 0);
    sub_main_001FC4D0(temp_r0 + 0x48, 0);
    if (!(*M2C_FIELD(temp_r0, s32 **, 0x64) != 0)) {
        sub_main_002DE67C(temp_r0 + 0x38, M2C_FIELD(temp_r0, u8 *, 0x28));
        sub_main_002DE578(temp_r0 + 0x3C, M2C_FIELD(temp_r0, u8 *, 0x28));
    } else {
        sub_main_001FC4D0(temp_r0 + 0x38, 0);
        sub_main_001FC4D0(temp_r0 + 0x3C, 0);
        sub_main_001FC4D0(temp_r0 + 0x34, 0);
    }
    sub_main_00133150(temp_r0 + 0x58);
    sub_main_003AB8B0(temp_r0, arg1);
    return temp_r0;
}
