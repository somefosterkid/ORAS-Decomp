//@flags: fpreg
//! 0x003FBA14 sub_main_003FBA14
#include "types.h"
#include "main/Unk_main_Task1D.h"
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


extern "C" s8 *_ZN17Unk_main_003D05E45SetupEhiiif(...);
extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" Unk_main_Task1D *sub_main_001235A8(...);
extern "C" s32 sub_main_0012BC9C(void* a0);
extern "C" s8 *sub_main_003D0658(...);
extern "C" Unk_main_Task1D *sub_main_003D098C(...);
extern "C" s32 sub_main_0050630C(...);








extern u8 *data_005F46FC;
extern s32 sub_main_003FBB70;

extern "C" s32 sub_main_003FBA14(s32 arg0, u8 *arg1) {
    u8 *temp_r5_s;
    s8 uninit_r4;
    s32 temp_r6;
    void *temp_sb;
    s8 *var_r0;
    s8 var_r4;
    u8 *temp_r5;
    u8 *temp_r8;
    Unk_main_Task1D *var_r7;
    var_r4 = uninit_r4;
    { s32 rc = M2C_FIELD(arg1, s32 *, 4); temp_r6 = rc; }
    switch (temp_r6) {
    case 0:
        var_r4 = 0;
        break;
    case 1:
        var_r4 = 1;
        break;
    case 2:
        var_r4 = 2;
        break;
    case 3:
        var_r4 = 3;
        break;
    default:
        sub_00126174(0, 0, 0);
        break;
    }
    if (!(data_005F46FC != 0)) {
        sub_00126174(0, 0, 0);
    }
    temp_r5 = data_005F46FC;
    temp_r5_s = temp_r5;
    temp_sb = M2C_FIELD(M2C_FIELD(temp_r5_s, u8 **, 0xC), void * *, 0x18);
    if (!(temp_r5 != 0)) {
        sub_00126174(0, 0, 0);
    }
    temp_r8 = data_005F46FC;
    var_r7 = sub_main_001235A8(0x60, sub_main_0012BC9C(temp_sb));
    if (!(var_r7 == 0)) {
        var_r7 = sub_main_003D098C(var_r7, sub_main_0012BC9C(temp_sb));
    }
    sub_main_00108D40(temp_sb, var_r7);
    sub_main_0050630C(M2C_FIELD(temp_r8, s32 *, 0x34) + 4, 0xC);
    if (temp_r6 == 0) {
        var_r0 = sub_main_003D0658(var_r7, 0x13, 1, &sub_main_003FBB70, 0);
    } else {
        var_r0 = _ZN17Unk_main_003D05E45SetupEhiiif(var_r7, 0x13, 1, 0, 0);
    }
    var_r7->Set1D(4);
    *var_r0 = var_r4;
    sub_main_0050630C(M2C_FIELD(temp_r5, s32 *, 0x34) + 4, 0xC);
    return 0;
}
