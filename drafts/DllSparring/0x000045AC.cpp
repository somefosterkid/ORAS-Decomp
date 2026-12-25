//@flags: fpreg
//! DllSparring:0x000045AC sub_DllSparring_000045AC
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


extern "C" s32 *sub_DllSparring_00000180(...);
extern "C" s32 sub_DllSparring_000001D0(...);
extern "C" s32 sub_DllSparring_00000358(...);
extern "C" s32 sub_DllSparring_00000360(...);
extern "C" s32 *sub_DllSparring_00000368(...);
extern "C" s32 *sub_DllSparring_00000370(...);
extern "C" s32 sub_DllSparring_00000378(...);
extern "C" s32 sub_DllSparring_00000380(...);
extern "C" s32 sub_DllSparring_00000388(...);
extern "C" s32 sub_DllSparring_00000390(...);
extern "C" s32 *sub_DllSparring_00008094(...);
extern "C" s32 sub_DllSparring_00008300(...);












extern "C" void sub_DllSparring_000045AC(u8 *arg0) {
    s32 spC[2];
    s32 *temp_r0;
    s32 *temp_r0_2;
    s32 *temp_r4;
    s32 *temp_r4_2;
    s32 *var_r0;
    s32 *var_r0_2;
    s32 *var_r0_3;
    s32 *var_r0_4;
    s32 *var_r4_2;
    s32 var_r4;
    u8 *temp_r6;
    sub_DllSparring_00000358(arg0 + 0x108, 0x124, 0x400000, 0x125, 0x01500000);
    var_r4 = 0;
    do {
        s32 r120 = sub_DllSparring_00000360(M2C_FIELD(arg0, s32 *, 0x10C), var_r4 + 0x100 + 0x37, 0x39800, 0, 0);
        temp_r6 = arg0 + (var_r4 * 4);
        M2C_FIELD(temp_r6, s32 *, 0x120) = r120;
        M2C_FIELD(temp_r6, s32 *, 0x128) = sub_DllSparring_00000360(M2C_FIELD(arg0, s32 *, 0x110), var_r4 + 0x100 + 0x43, 0x3CCCCC, 0, 0);
        { s32 * rc = sub_DllSparring_00000180(0xC, M2C_FIELD(temp_r6, s32 *, 0x120)); var_r0 = rc; }
        if (var_r0 != 0) {
            var_r0 = sub_DllSparring_00000368(var_r0, M2C_FIELD(temp_r6, s32 *, 0x120));
        }
        M2C_FIELD(temp_r6, s32 **, 0x130) = var_r0;
        var_r0_2 = sub_DllSparring_00000180(0xC, M2C_FIELD(temp_r6, s32 *, 0x120));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllSparring_00000368(var_r0_2, M2C_FIELD(temp_r6, s32 *, 0x128));
        }
        var_r4 += 1;
        M2C_FIELD(temp_r6, s32 **, 0x138) = var_r0_2;
    } while (var_r4 < 2);
    M2C_FIELD(arg0, s32 **, 0x18) = sub_DllSparring_00000180(8, M2C_FIELD(arg0, s32 *, 0x10C));
    if ((temp_r0 = sub_DllSparring_00000180(0x14, M2C_FIELD(arg0, s32 *, 0x10C))) == 0) {
        var_r4_2 = 0;
    } else {
        var_r4_2 = temp_r0;
        var_r0_3 = sub_DllSparring_00000180(0xD8, M2C_FIELD(arg0, s32 *, 0x10C));
        if (var_r0_3 != 0) {
            var_r0_3 = sub_DllSparring_00000370(var_r0_3, M2C_FIELD(arg0, s32 *, 0x10C));
        }
        {
            s32 **at_2 = &M2C_FIELD(var_r4_2, s32 **, 0);
            *at_2 = var_r0_3;
        }
        M2C_FIELD(var_r4_2, s32 *, 0xC) = sub_DllSparring_00000378(var_r0_3, 0);
        M2C_FIELD(var_r4_2, s32 *, 4) = sub_DllSparring_00000380(M2C_FIELD(var_r4_2, s32 **, 0), 0);
        M2C_FIELD(var_r4_2, s32 *, 8) = sub_DllSparring_00000388(M2C_FIELD(var_r4_2, s32 **, 0), 0);
        M2C_FIELD(var_r4_2, s32 *, 0x10) = sub_DllSparring_00000390(M2C_FIELD(var_r4_2, s32 **, 0), 0);
    }
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x18), s32 **, 4) = var_r4_2;
    temp_r0_2 = sub_DllSparring_00000180(0xC, M2C_FIELD(arg0, s32 *, 0x10C));
    if (temp_r0_2 != 0) {
        M2C_FIELD(temp_r0_2, s32 **, 0) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 4) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 8) = 0;
    }
    M2C_FIELD(arg0, s32 **, 0x160) = temp_r0_2;
    sub_DllSparring_00008300(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x10C), *M2C_FIELD(arg0, s32 **, 0), 0x75, 0x76, 0x77, 0x78, 0x79, 0x7A, 0x7B, 0x7C, 0x7D, 0x7E);
    temp_r4 = M2C_FIELD(arg0, s32 **, 0x160);
    if (*temp_r4 == 0) {
        sub_DllSparring_000001D0(0, 0, 0);
    }
    temp_r4_2 = (s32 *) (*temp_r4);
    var_r0_4 = sub_DllSparring_00000180(0xB0, M2C_FIELD(arg0, s32 *, 0x10C));
    if (var_r0_4 != 0) {
        s32 *ptr0 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x18), s32 **, 4);
        s32 * ptr0_in = ptr0;
        var_r0_4 = sub_DllSparring_00008094(var_r0_4, ((u8 *) (arg0 + 0x108)), *ptr0_in, ((s32) ((*M2C_FIELD(arg0, s32 **, 0) != 0) ? 1 : 0)), M2C_FIELD(temp_r4_2, u16 *, 0x1c));
    }
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x18), s32 **, 0) = var_r0_4;
}
