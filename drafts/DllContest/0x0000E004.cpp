//@flags: fpreg
//! DllContest:0x0000E004 sub_DllContest_0000E004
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


extern "C" u8 **sub_DllContest_000001C0(...);
extern "C" s32 sub_DllContest_000001E8(...);
extern "C" s32 sub_DllContest_00000540(...);
extern "C" s32 sub_DllContest_00000548(...);
extern "C" u8 **sub_DllContest_00000550(...);
extern "C" u8 **sub_DllContest_00000558(...);
extern "C" u8 **sub_DllContest_00000560(...);
extern "C" s32 sub_DllContest_00000568(...);
extern "C" u8 **sub_DllContest_00000570(...);
extern "C" s32 sub_DllContest_00000578(...);
extern "C" s32 sub_DllContest_00000580(...);
extern "C" u8 **sub_DllContest_00000588(...);
extern "C" u8 **sub_DllContest_00000590(...);
extern "C" s32 sub_DllContest_00000598(...);
extern "C" s32 sub_DllContest_000005A0(...);
extern "C" s32 sub_DllContest_000005A8(...);
















extern s32 data_DllContest_00000BAC;
extern s32 data_DllContest_000140AB;

static inline s32 TwinHeld(u8 ** temp_r0, int kHeld)
{
    if (temp_r0 != 0) {
        sub_DllContest_000001E8(temp_r0, kHeld);
    }
}

extern "C" void sub_DllContest_0000E004(u8 * arg0, s32 unused, s32 arg2, s32 arg1) {
    u32 var_r5;
    u8 temp_r7;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **var_r0;
    u8 **var_r0_10;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 **var_r0_5;
    u8 **var_r0_6;
    u8 **var_r0_7;
    u8 **var_r0_8;
    u8 **var_r0_9;
    u8 *temp_r1;
    temp_r0 = sub_DllContest_000001C0((s32 *)0x218, unused);
    s32 r_ = TwinHeld(temp_r0, 536);
    M2C_FIELD(arg0, u8 ***, 0xCD0) = temp_r0;
    s32 arg1_in = arg1;
    sub_DllContest_00000540(r_);
    {
        u8 rc = M2C_FIELD(((u8 *)&data_DllContest_000140AB + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF4), u8 *, 1) * 0xA) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x180)(arg0) * 2)), u8 *, 1);
        temp_r7 = rc;
    }
    sub_DllContest_00000548(*((u8 *)&data_DllContest_000140AB + (M2C_FIELD(M2C_FIELD((arg0 + 0xC00), u8 **, 0xF4), u8 *, 1) * 0xA) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x180)(arg0) * 2)), temp_r7, M2C_FIELD(arg0, u8 **, 0xCD0) + 8);
    var_r5 = 0;
    do {
        if ((var_r0 = sub_DllContest_000001C0((s32 *)0x1C, arg1_in)) != 0) {
            var_r0 = sub_DllContest_00000550(var_r0);
        }
        temp_r1 = arg0 + (var_r5 * 4);
        var_r5 += 1;
        M2C_FIELD(temp_r1, u8 ***, 0xCB0) = var_r0;
    } while (var_r5 < 2U);
    var_r0_2 = sub_DllContest_000001C0((s32 *)0x10, arg1_in);
    if (var_r0_2 != 0) {
        {
            int k2 = 0;
            int k3 = 0;
            int k1 = 0x64;
            var_r0_2 = sub_DllContest_00000558(var_r0_2, arg1_in, 0x2D2, k1, k2, k3);
        }
    }
    M2C_FIELD(arg0, u8 ***, 0xCF0) = var_r0_2;
    var_r0_3 = sub_DllContest_000001C0((s32 *)0x214, arg1_in);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllContest_00000560(var_r0_3, M2C_FIELD(arg0, u8 ***, 0xCF0), 0, 0);
    }
    M2C_FIELD(arg0, u8 ***, 0xCB8) = var_r0_3;
    var_r0_4 = sub_DllContest_000001C0((s32 *)0x214, arg1_in);
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllContest_00000560(var_r0_4, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF4), u8 ***, 0x30), 0, 0);
    }
    M2C_FIELD(arg0, u8 ***, 0xCBC) = var_r0_4;
    if ((var_r0_5 = sub_DllContest_000001C0((s32 *)0x214, arg1_in)) != 0) {
        var_r0_5 = sub_DllContest_00000560(var_r0_5, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF4), u8 ***, 0x34), 0, 0);
    }
    M2C_FIELD(arg0, u8 ***, 0xCC0) = var_r0_5;
    var_r0_6 = sub_DllContest_000001C0((s32 *)0x214, arg1_in);
    if (var_r0_6 != 0) {
        var_r0_6 = sub_DllContest_00000560(var_r0_6, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF4), u8 ***, 0x38), 0, 0);
    }
    M2C_FIELD(arg0, u8 ***, 0xCC4) = var_r0_6;
    var_r0_7 = sub_DllContest_000001C0((s32 *)0x214, arg1_in);
    if (var_r0_7 != 0) {
        var_r0_7 = sub_DllContest_00000560(var_r0_7, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF4), u8 ***, 0x3C), 0, 0);
    }
    M2C_FIELD(arg0, u8 ***, 0xCC8) = var_r0_7;
    sub_DllContest_00000568(M2C_FIELD(arg0, s32 *, 0xCB0), M2C_FIELD(arg0, u8 ***, 0xCB8));
    sub_DllContest_00000568(M2C_FIELD(arg0, s32 *, 0xCB4), M2C_FIELD(arg0, u8 ***, 0xCBC));
    sub_DllContest_00000568(M2C_FIELD((arg0 + 0xC00), s32 *, 0xB4), M2C_FIELD(arg0, u8 ***, 0xCC0));
    u8 *temp_r5_sB4 = (arg0 + 0xC00) + 0xB4;
    sub_DllContest_00000568(M2C_FIELD(temp_r5_sB4, s32 *, 0x0), M2C_FIELD(arg0, u8 ***, 0xCC4));
    sub_DllContest_00000568(M2C_FIELD(temp_r5_sB4, s32 *, 0x0), M2C_FIELD((arg0 + 0xC00), u8 ***, 0xC8));
    M2C_FIELD(arg0, s8 *, 0xCE4) = 0;
    M2C_FIELD(arg0, s8 *, 0xCE9) = 0;
    M2C_FIELD(arg0, s8 *, 0xCE5) = 1;
    M2C_FIELD(arg0, s8 *, 0xCEA) = 1;
    M2C_FIELD(arg0, s8 *, 0xCE6) = 2;
    M2C_FIELD(arg0, s8 *, 0xCEB) = 2;
    M2C_FIELD(arg0, s8 *, 0xCE7) = 3;
    M2C_FIELD(arg0, s8 *, 0xCEC) = 3;
    M2C_FIELD(arg0, s8 *, 0xCE8) = 4;
    M2C_FIELD(arg0, s8 *, 0xCED) = 4;
    M2C_FIELD(arg0, s8 *, 0xCCC) = 0;
    var_r0_8 = sub_DllContest_000001C0(&data_DllContest_00000BAC, arg1_in);
    if (var_r0_8 != 0) {
        var_r0_8 = sub_DllContest_00000570(var_r0_8);
    }
    M2C_FIELD(arg0, u8 ***, 0xCD8) = var_r0_8;
    M2C_FIELD(*var_r0_8, s32 (**)(u8 **, s32), 0x14)(var_r0_8, arg1_in);
    sub_DllContest_00000578(M2C_FIELD((arg0 + 0xC00), s32 *, 0xD8), 4, 0x32, arg1_in);
    temp_r0_2 = sub_DllContest_000001C0((s32 *)4, arg1_in);
    if (temp_r0_2 != 0) {
        *temp_r0_2 = 0;
    }
    M2C_FIELD(arg0, u8 ***, 0xCD4) = temp_r0_2;
    var_r0_9 = sub_DllContest_000001C0((s32 *)0x28, arg1_in);
    if (var_r0_9 != 0) {
        var_r0_9 = sub_DllContest_00000588(var_r0_9, sub_DllContest_00000580(8), 0x92, arg1_in, 0, 5);
    }
    M2C_FIELD(arg0, u8 ***, 0xCDC) = var_r0_9;
    var_r0_10 = sub_DllContest_000001C0((s32 *)0x10, arg1_in);
    if (var_r0_10 != 0) {
        var_r0_10 = sub_DllContest_00000590(var_r0_10);
    }
    M2C_FIELD(arg0, u8 ***, 0xCE0) = var_r0_10;
    sub_DllContest_00000598(var_r0_10);
    M2C_FIELD(arg0, s32 *, 0x888) = (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF4), s32 *, 0xA4);
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF4), u8 *, 2) != 0) {
        M2C_FIELD(arg0, s8 *, 0x949) = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x838) = (u8) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF4), u8 *, 0x75);
    sub_DllContest_000005A0(arg0, arg1_in, arg2);
    sub_DllContest_000005A8(2, M2C_FIELD(arg0, s32 *, 0x20));
}
