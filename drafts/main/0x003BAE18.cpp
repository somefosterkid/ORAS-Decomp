//@flags: fpreg
//! 0x003BAE18 sub_main_003BAE18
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


extern "C" s32 sub_main_003B81F4(...);
extern "C" s32 sub_main_003B82E0(...);


extern s32 data_00695854;

static __forceinline s32 * Step1(s32 *temp_r0, s32 *var_r6, s32 var_r1) {
    if (!(var_r1 == 0)) {
        var_r6 = temp_r0;
        sub_main_003B81F4(temp_r0);
    }
    return var_r6;
}
extern "C" u8 **sub_main_003BAE18(u8 **arg0, s32 arg1) {
    s32 *temp_r0;
    s32 *var_r6;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r1;
    u8 **temp_r4;
    u8 **temp_r4_2;
    s32 *p_data_00695854 = &data_00695854;
    s32 *p_data_00695854_s = p_data_00695854;
    sub_main_003B81F4(p_data_00695854);
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 **, s32), 0x40)(arg0, arg1) == 0) {
        goto block_14;
    }
    {
        s32 * rc = (s32 *) (((u8 **) &M2C_FIELD(arg0, u8 *, 0x50)));
        temp_r0 = rc;
    }
    var_r6 = 0;
    {
        s32 rc = M2C_FIELD(arg0, s32 *, 0x6C) & 1;
        var_r1 = rc;
    }
    if (!(var_r1 == 0)) {
        var_r1 = 1;
    }
    var_r6 = Step1(temp_r0, var_r6, var_r1);
    var_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x30);
loop_6:
    temp_r4_2 = (u8 **) (var_r0 - temp_r8);
    if (temp_r4_2 == ((((u8 **) &M2C_FIELD(arg0, u8 *, 0x24))) - M2C_FIELD(arg0, s32 *, 0x30))) {
        goto block_15;
    }
    if (!(M2C_FIELD(*temp_r4_2, s32 (**)(u8 **, s32), 0x40)(temp_r4_2, arg1) != 0)) {
        var_r0 = M2C_FIELD((((u8 **) &M2C_FIELD(temp_r4_2, u8 *, temp_r8))), s32 *, 4);
        goto loop_6;
    }
    temp_r4 = sub_main_003BAE18(temp_r4_2, arg1);
    if (!(var_r6 == 0)) {
        goto block_12;
    }
    goto block_13;
block_12:
    sub_main_003B82E0(var_r6);
block_13:
    sub_main_003B82E0(p_data_00695854_s);
    return temp_r4;
block_14:
    sub_main_003B82E0(p_data_00695854_s);
    return 0;
block_15:
    if (!(var_r6 == 0)) {
        goto block_18;
    }
    goto block_19;
block_18:
    sub_main_003B82E0(var_r6);
block_19:
    sub_main_003B82E0(p_data_00695854_s);
    return arg0;
}
