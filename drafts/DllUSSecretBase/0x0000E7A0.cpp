//@flags: fpreg
//! DllUSSecretBase:0x0000E7A0 sub_DllUSSecretBase_0000E7A0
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
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" s32 sub_DllUSSecretBase_00000188(u16, f32 *);
extern "C" s32 sub_DllUSSecretBase_0000702C(u8 *, u32, u32, f32 *);


extern "C" s32 sub_DllUSSecretBase_0000E7A0(u8 *arg0, u32 arg1, u32 arg2, f32 *arg3, u32 arg4) {
    u32 arg1_s = arg1;
    u32 arg2_s = arg2;
    u32 cnt = 0;
    u8 *cur = M2C_FIELD(arg0, u8 **, 0x2C);
    if (cur != 0) {
        u16 lo = M2C_FIELD(cur, u16 *, 0x2C);
        if (((u32) lo <= arg1) && (arg1 < (u32) (lo + 2))) {
            u16 hi = M2C_FIELD(cur, u16 *, 0x2E);
            if ((arg2 >= (u32) hi) && ((u32) (hi + 2) > arg2)) {
                f32 v = M2C_FIELD(cur, f32 *, 0xC) + 36.0f;
                cnt = (arg4 != 0);
                if (arg4 == 0) {
                    *arg3 = v;
                    return 1;
                }
            }
        }
    }
    s32 i = 3;
    do {
        u8 *e = M2C_FIELD((arg0 + (i * 4)), u8 **, 0x14);
        u32 w = M2C_FIELD(e, u32 *, 4);
        if ((w > arg1) && (M2C_FIELD(e, u32 *, 8) > arg2)) {
            u8 **tbl = M2C_FIELD(e, u8 ***, 0);
            u8 *ent = tbl[(((w - 1) * arg2_s) + arg1_s) * 2];
            if (ent != 0) {
                if (arg4 > cnt) {
                    cnt = (u16) (cnt + 1);
                } else {
                    f32 sp8[3];
                    f32 sp14[3];
                    sub_DllUSSecretBase_00000188(M2C_FIELD(ent, u16 *, 4), sp8);
                    sub_DllUSSecretBase_00000188(M2C_FIELD(ent, u16 *, 4), sp14);
                    *arg3 = M2C_FIELD(ent, f32 *, 0x20) + sp14[1];
                    return 1;
                }
            }
        }
        i -= 1;
    } while (i != 0);
    return sub_DllUSSecretBase_0000702C(arg0, arg1_s, arg2_s, arg3);
}
