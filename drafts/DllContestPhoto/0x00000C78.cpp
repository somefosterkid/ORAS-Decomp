//@flags: fpreg
//! DllContestPhoto:0x00000C78 sub_DllContestPhoto_00000C78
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


extern "C" s32 sub_DllContestPhoto_000003D0(u8 *);
extern "C" s32 sub_DllContestPhoto_000003E0(void);
extern "C" s32 sub_DllContestPhoto_000003E8(void);
extern "C" s32 sub_DllContestPhoto_00000410(int, s32);
extern "C" s32 sub_DllContestPhoto_00000488(...);
extern "C" s32 sub_DllContestPhoto_00000490(...);
extern "C" s32 sub_DllContestPhoto_00000498(...);
extern "C" s32 sub_DllContestPhoto_000004A0(s32, int);
extern "C" s32 sub_DllContestPhoto_000004A8(...);
extern "C" s32 sub_DllContestPhoto_000004B0(...);
extern "C" s32 sub_DllContestPhoto_000004B8(...);
extern "C" s32 sub_DllContestPhoto_000004C0(void);
extern "C" s32 sub_DllContestPhoto_000004C8(void);
extern "C" s32 sub_DllContestPhoto_000004D0(...);














extern "C" void sub_DllContestPhoto_00000C78(u8 *arg0) {
    s32 var_r1;
    s32 temp_r5;
    s32 var_r0;
    s8 temp_r0;
    var_r0 = sub_DllContestPhoto_00000410(0x30, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), s32 *, 4));
    if (var_r0 != 0) {
        sub_DllContestPhoto_000003E0();
        var_r0 = sub_DllContestPhoto_00000488(var_r0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), s32 *, 4), sub_DllContestPhoto_000003E8(), 3, -1);
    }
    M2C_FIELD(arg0, s32 *, 0x80) = var_r0;
    u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0x78);
    sub_DllContestPhoto_00000498(M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(ptr0, s32 *, 4), 0, sub_DllContestPhoto_00000490(sub_DllContestPhoto_000003D0(arg0), 0), 0xF, -1, -1, -1, arg0);
    u8 * v_78 = M2C_FIELD(arg0, u8 **, 0x78);
    sub_DllContestPhoto_00000498(M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(v_78, s32 *, 4), 1, sub_DllContestPhoto_00000490(sub_DllContestPhoto_000003D0(arg0), 0), 0x12, -1, -1, -1, arg0);
    u8 * v_78_2 = M2C_FIELD(arg0, u8 **, 0x78);
    sub_DllContestPhoto_00000498(M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(v_78_2, s32 *, 4), 2, sub_DllContestPhoto_00000490(sub_DllContestPhoto_000003D0(arg0), 0), 0x15, -1, -1, -1, arg0);
    temp_r0 = M2C_FIELD(arg0, s8 *, 0x7C);
    if (temp_r0 == 0) {
        var_r1 = 2;
        goto block_6;
    }
    if (temp_r0 == 7) {
        sub_DllContestPhoto_000004A0(M2C_FIELD(arg0, s32 *, 0x80), 0);
        var_r1 = 1;
block_6:
        sub_DllContestPhoto_000004A0(M2C_FIELD(arg0, s32 *, 0x80), var_r1);
        if ((u8) M2C_FIELD(arg0, s8 *, 0x7C) == 0) {
            temp_r5 = sub_DllContestPhoto_000004A8(sub_DllContestPhoto_000003D0(arg0), 1);
            sub_DllContestPhoto_000004B0(sub_DllContestPhoto_000003D0(arg0), temp_r5, 2);
            sub_DllContestPhoto_000004B8(sub_DllContestPhoto_000003D0(arg0), temp_r5);
            sub_DllContestPhoto_000003D0(arg0);
            sub_DllContestPhoto_000004C0();
            sub_DllContestPhoto_000004C8();
        }
    }
    sub_DllContestPhoto_000004D0(arg0, 0, 7, 0);
    sub_DllContestPhoto_000004D0(arg0, 0, 0xD, 1);
    sub_DllContestPhoto_000004D0(arg0, 0, 0x18, 0xD);
}
