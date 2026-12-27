//@flags: fpregO2
//! 0x0012DB70 sub_main_0012DB70
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DE7FC.h"
#include "Unk_main_vtable_005DE89C.h"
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_main_00139A00(Unk_main_vtable_005DE7FC *self);
extern "C" s32 sub_main_0013A624(Unk_main_vtable_005DE89C *self, Unk_main_vtable_005D66D0 *, s32, s32, s32, s32);
extern "C" s32 sub_main_0013DA98(Unk_main_vtable_005DE7FC **, s32, Unk_main_vtable_005DE7FC *, int, int);
extern "C" u32 data_0062F7D4;

extern "C" void sub_main_0012DB70(Unk_main_vtable_005DE7FC **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 h0 = arg2;
    arg1 = arg1;
    Unk_main_vtable_005DE7FC *temp_sb;
    s32 temp_r3;
    s32 temp_s16;
    s32 temp_s17;
    s32 var_r2;
    s32 var_r4;
    s32 var_r7;
    var_r4 = arg2;
    arg0 = arg0;
    temp_sb = *arg0;
    temp_s16 = arg4;
    temp_s17 = arg5;
    if (var_r4 < 0) {
        var_r7 = 1;
        var_r4 = -var_r4;
        goto block_3;
    }
    var_r7 = 0;
block_3:
    sub_main_00139A00(temp_sb);
    sub_main_0013A624((Unk_main_vtable_005DE89C *) temp_sb, (Unk_main_vtable_005D66D0 *) var_r4, var_r7, arg3, temp_s16, temp_s17);
    u32 hi = 0;
    temp_r3 = ((hi << 16) >> 0x18) | 2;
    if (M2C_FIELD(data_0062F7D4, s32 *, 4) == 3) {
        goto block_6;
    }
    if (arg2 == 1) {
        goto block_9;
    }
block_5:
    var_r2 = 1;
    goto block_10;
block_6:
    if (!(h0 == 0)) {
        if (arg3 == 1) {
            goto block_9;
        }
        goto block_5;
    }
block_9:
    var_r2 = 0;
block_10:
    s32 h2 = 8;
    s32 h5 = 0xFF00;
    Unk_main_vtable_005DE7FC ** arg6_0 = arg0;
    u32 h1 = var_r2 * 4;
    s32 h4 = temp_r3 & ~0xC;
    s32 h3 = (temp_r3 << h2) & h5 & ~0xFF00;
    sub_main_0013DA98(arg6_0, arg1, *arg0, (h3) | ((((h4) | (h1)) << h2) & 0xFF00), 0);
    return;
}
