//@flags: fpregO2
//! DllField:0x0007F178 sub_DllField_0007F178
#include "types.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_DllField_000868A4(s32 * *, s32 * *);
extern "C" s32 sub_DllField_000869B0(...);
extern "C" s32 sub_DllField_00086A0C(s32 * *, s32, s32, s32 *);
extern "C" s32 sub_DllField_00086AD4(s32 **, u8 *);
extern "C" s32 sub_DllField_00086BB0(u8 *, int);
extern "C" s32 sub_DllField_00086C60(s32 **, u8 *);
extern "C" s32 sub_DllField_0008B278(s32 * *, s32, s32, s32 *);
extern "C" s32 sub_DllField_000917D4(s32 * *, s32 * *);
extern "C" s32 sub_DllField_00091AD0(...);









extern s32 data_DllField_0010A7A4;
extern u8 data_DllField_001071DC[];
extern "C" s32 sub_DllField_0007F178(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 sp58;
    s32 *sp68;
    s32 sp6C;
    s32 sp70;
    s32 **var_r0;
    s32 **var_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 var_r5;
    u8 *var_r1;
    u8 *var_r1_2;
    s32 *sp0;
    s32 twinVec[3];
    s32 *sp38_at = &twinVec[2];
    CopyBlockTo<f32, 8>((f32 *) &M2C_FIELD(sp38_at, f32 *, 0), (const f32 *) (arg1 + 8));
    CopyBlockTo<u32, 3>((u32 *) &M2C_FIELD(&sp58, s32 *, 0), (const u32 *) (arg1 + 0x28));
    if (!((u16) M2C_FIELD(arg1, u16 *, 8) & 0xFF)) {
        goto block_5;
    }
    sub_DllField_0008B278(&sp0, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), sp38_at);
    if (!(M2C_FIELD(arg0, u16 *, 8) == 1)) {
        if (arg2 == 0) {
            goto block_8;
        }
    }
    sp68 = &data_DllField_0010A7A4;
    sp6C = M2C_FIELD(arg0, s32 *, 0);
    sp70 = M2C_FIELD(arg0, s32 *, 4);
    {
        s32 *sp74;
        sub_DllField_00091AD0(&sp74);
        var_r5 = sub_DllField_000917D4(&sp68, &sp0);
        var_r0 = &sp68;
        var_r1 = arg0 + 0x68;
block_4:
        sub_DllField_00086C60(var_r0, var_r1);
        goto block_10;
block_5:
        sub_DllField_00086A0C(&sp68, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), sp38_at);
        temp_r1 = M2C_FIELD(arg0, s32 *, 4);
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0);
        if (!(!(M2C_FIELD(arg0, u16 *, 8) & (arg2 - 1)))) {
            sp0 = &data_DllField_0010A7A4;
            twinVec[0] = temp_r0_3;
            twinVec[1] = temp_r1;
            sub_DllField_00091AD0((s32 **)((u8 *)(&sp0) + 0xC));
            s32 * *sp0_at = &sp0;
            var_r5 = sub_DllField_000917D4(sp0_at, &sp68);
            var_r1 = arg0 + 8;
            var_r0 = &sp0;
            goto block_4;
        }
        sp0 = ((s32 *)data_DllField_001071DC);
        twinVec[0] = temp_r0_3;
        twinVec[1] = temp_r1;
        sub_DllField_000869B0((s32 *) (&sp0 + 3));
        var_r5 = sub_DllField_000868A4(&sp0, &sp68);
        var_r1_2 = arg0 + 8;
        var_r0_2 = &sp0;
        goto block_9;
block_8:
        sp68 = ((s32 *)data_DllField_001071DC);
        sp6C = M2C_FIELD(arg0, s32 *, 0);
        sp70 = M2C_FIELD(arg0, s32 *, 4);
        sub_DllField_000869B0(&sp74);
    }
    var_r5 = sub_DllField_000868A4(&sp68, &sp0);
    var_r1_2 = arg0 + 8;
    var_r0_2 = &sp68;
block_9:
    sub_DllField_00086AD4(var_r0_2, var_r1_2);
block_10:
    sub_DllField_00086BB0(arg0, 1);
    M2C_FIELD(arg0, s8 *, 0x34) = (s8) (var_r5 ^ 1);
    return var_r5;
}
