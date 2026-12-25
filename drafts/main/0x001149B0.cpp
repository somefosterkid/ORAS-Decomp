//@flags: O2
//! 0x001149B0 sub_main_001149B0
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


extern "C" s32 sub_main_0010018C(...);
extern "C" s32 sub_main_00123574(...);
extern "C" s8 sub_main_001256F4(void);
extern "C" s32 sub_main_0012BABC(void);
extern "C" s32 sub_main_0012BCA4(int, int);
extern "C" s32 sub_main_0015EBE0(u8 *, int);
extern "C" s32 sub_main_003016E0(...);







extern s32 data_005E0374;
extern s32 sub_main_00120994;

extern "C" u8 *sub_main_001149B0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    u8 *temp_ip;
    u8 *temp_r1;
    u8 *temp_r4;

    u8 *temp_r4_s8000 = temp_r4 + 0x8000;
    u8 *arg0_s8 = arg0 + 0x8;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    temp_ip = (u8 *) (&data_005E0374 + 0x30);
    M2C_FIELD(arg0, s32 **, 0) = &data_005E0374;
    M2C_FIELD(arg0, u8 **, 4) = temp_ip;
    M2C_FIELD(arg0_s8, u8 **, 0x0) = (u8 *) (temp_ip + 0x14);
    M2C_FIELD((arg0 + 8), u8 **, 4) = (u8 *) (temp_ip + 0x3C);
    temp_r0 = sub_main_0010018C(arg0 + 0x5A, &sub_main_00120994, 0xA4, 6);
    temp_r1 = (u8 *) (temp_r0 - 0x46);
    temp_r4 = (u8 *) (temp_r0 - 0x5A);
    M2C_FIELD(temp_r1, s32 *, 0) = arg1;
    M2C_FIELD(temp_r1, s32 *, 4) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1C) = sub_main_0012BABC();
    M2C_FIELD(temp_r4, s8 *, 0x56) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x55) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x54) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x59) = 1;
    M2C_FIELD(temp_r4, s8 *, 0x10) = sub_main_001256F4();
    M2C_FIELD(temp_r4_s8000, s8 *, 0x1FC) = 1;
    M2C_FIELD(temp_r4_s8000, s8 *, 0x1FD) = 1;
    M2C_FIELD(temp_r4_s8000, s32 *, 0x200) = 0;
    sub_main_003016E0(temp_r4 + 0x400 + 0x38, 0x7620);
    sub_main_003016E0(temp_r4 + 0x7800 + 0x25C, 0x3CC);
    sub_main_0015EBE0(temp_r4 + 0x5A, 0x3D8);
    sub_main_003016E0(temp_r4 + 0x7C00 + 0x22C, 0x3C0);
    M2C_FIELD(temp_r4_s8000, s32 *, 0x1F0) = 0;
    M2C_FIELD(temp_r4_s8000, s32 *, 0x1EC) = 0;
    M2C_FIELD(temp_r4_s8000, s32 *, 0x1F4) = 0;
    M2C_FIELD(temp_r4_s8000, s32 *, 0x1F8) = sub_main_00123574(0x2400, sub_main_0012BCA4(0xD, 0));
    M2C_FIELD(temp_r4, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x50) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x4C) = 0;
    return temp_r4;
}
