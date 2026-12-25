//@flags: fpreg
//! DllBag:0x00008E74 sub_DllBag_00008E74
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


extern "C" s32 sub_DllBag_000001D0(s32, int, s32, int);
extern "C" s32 sub_DllBag_000002F8(s32, int, int);
extern "C" s32 sub_DllBag_00000300(s32, int);
extern "C" s32 sub_DllBag_00000308(s32, s32, int);
extern "C" s32 sub_DllBag_00000310(s32, s32);
extern "C" s32 sub_DllBag_000006D8(s32, int, u32, int, int, int);
extern "C" s32 sub_DllBag_0000A04C(u8 *, int);

// Common tail of every arm: play the sound/message id, then refresh the bag.
static inline void FinishBag(u8 *bag, s32 id) {
    s32 temp_r0 = sub_DllBag_00000300(M2C_FIELD(bag, s32 *, 8), 1);
    sub_DllBag_00000308(M2C_FIELD(bag, s32 *, 8), temp_r0, id);
    sub_DllBag_00000310(M2C_FIELD(bag, s32 *, 8), temp_r0);
    sub_DllBag_0000A04C(bag, 1);
}

extern "C" void sub_DllBag_00008E74(u8 *arg0, s32 arg1, s32 arg2, u32 arg3, u32 arg4) {
    u32 var_r5;

    var_r5 = arg4;
    if (var_r5 > 0x98967FU) {
        var_r5 = 0x98967F;
    }
    switch (arg1) {
    case 3:
        M2C_FIELD(arg0, s8 *, 0x14) = 1;
        { int k0 = 1; int k1 = 0; sub_DllBag_000002F8(M2C_FIELD(arg0, s32 *, 8), k0, k1);
         }sub_DllBag_000001D0(M2C_FIELD(arg0, s32 *, 8), 0, arg2, 1);
        FinishBag(arg0, 0xae);
        return;
    case 0:
        M2C_FIELD(arg0, s8 *, 0x14) = 0;
        sub_DllBag_000002F8(M2C_FIELD(arg0, s32 *, 8), 0, 0);
        sub_DllBag_000001D0(M2C_FIELD(arg0, s32 *, 8), 0, arg2, 1);
        FinishBag(arg0, 0xaa);
        return;
    case 1:
        M2C_FIELD(arg0, s8 *, 0x14) = 0;
        sub_DllBag_000002F8(M2C_FIELD(arg0, s32 *, 8), 0, 0);
        { int k2 = 7; { int k3 = 0; sub_DllBag_000006D8(M2C_FIELD(arg0, s32 *, 8), 0, var_r5, k2, k3, 1);
          }}FinishBag(arg0, 0xab);
        return;
    case 2:
        M2C_FIELD(arg0, s8 *, 0x14) = 1;
        { int k4 = 1; int k5 = 0; sub_DllBag_000002F8(M2C_FIELD(arg0, s32 *, 8), k4, k5);
         }sub_DllBag_000001D0(M2C_FIELD(arg0, s32 *, 8), 0, arg2, arg3);
        sub_DllBag_000006D8(M2C_FIELD(arg0, s32 *, 8), 1, var_r5, 7, 0, 1);
        if (arg3 >= 2U) {
            FinishBag(arg0, 0xad);
            return;
        }
        FinishBag(arg0, 0xac);
        return;
    }
}
