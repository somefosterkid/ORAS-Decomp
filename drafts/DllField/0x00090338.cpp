//@flags: fpreg
//! DllField:0x00090338 sub_DllField_00090338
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


#include "Unk_Rec36_DllField_0008F998.h"
#include "Vec3.h"
extern "C" u8 *sub_DllField_00000B78(u8);
extern "C" s32 sub_DllField_00000B80(Vec3 *, Unk_Rec36_DllField_0008F998 *, Vec3 *);
extern "C" u8 sub_DllField_00000B88(Vec3 *);
extern "C" s32 sub_DllField_00000E80(s32, int);
extern "C" s32 sub_DllField_000038B8(s32, Unk_Rec36_DllField_0008F998 *);
extern "C" s32 sub_DllField_0008F9DC(s32, s32, s32);
extern "C" s32 sub_DllField_0008FA40(Unk_Rec36_DllField_0008F998 *, Unk_Rec36_DllField_0008F998 *);
extern "C" s32 sub_DllField_0008FA8C(u8 *, s32, s32, u8 *);
extern "C" s32 sub_DllField_0008FD50(u8 *, s32, s32, u8 *);









static __forceinline s32 Call1(s32 a0, const s32 &a1) { return sub_DllField_00000E80(a0, a1); }
static __forceinline void Call2(s32 a0, Unk_Rec36_DllField_0008F998 * const &a1) { sub_DllField_000038B8(a0, a1); }
extern "C" s32 sub_DllField_00090338(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3, s32 arg4) {
    Unk_Rec36_DllField_0008F998 sp0;
    Vec3 sp24;
    s32 temp_r8;
    s32 var_r6;
    u8 var_r7;
    u8 *temp_r0;
    int const &c0 = 9;
    *arg3 = c0;
    var_r6 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x6AC) == 1) {
        goto block_3;
    }
block_1:
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x100), s8 *, 0xE54) == -1) {
        goto block_8;
    }
    M2C_FIELD(&sp0, s32 *, 0x0) = arg4;
    M2C_FIELD(&sp0, s32 *, 0x4) = 0;
    M2C_FIELD(&sp0, s32 *, 0x8) = 1;
    var_r6 = sub_DllField_0008FD50(arg0, arg1, arg2, arg3);
    goto block_9;
block_3:
    if (!(M2C_FIELD(arg0, s32 *, 0x790) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x754) != 0) {
            goto block_6;
        }
        goto block_7;
    }
block_6:
    M2C_FIELD(arg0, s32 *, 0x6AC) = 0;
    goto block_1;
block_7:
    goto block_15;
block_8:
    M2C_FIELD(&sp0, s32 *, 0x0) = arg4;
    var_r6 = sub_DllField_0008FA8C(arg0, arg1, arg2, arg3);
block_9:
    var_r7 = *arg3;
    if (!(var_r7 == 9)) {
        temp_r8 = M2C_FIELD(arg0, s32 *, 0xC);
        goto block_12;
    }
    goto block_15;
block_12:
    if (!(Call1(temp_r8, 0x04000000) == 0)) {
        temp_r0 = sub_DllField_00000B78(var_r7);
        CopyBlockTo<u32, 3>((u32 *) &M2C_FIELD(&sp24, s32 *, 0), (const u32 *) &M2C_FIELD(temp_r0, s32 *, 0));
        Call2(temp_r8, &sp0);
        sub_DllField_0008FA40(&sp0, &sp0);
        sub_DllField_00000B80(&sp24, &sp0, &sp24);
        var_r7 = sub_DllField_00000B88(&sp24);
    }
    *arg3 = var_r7;
    sub_DllField_0008F9DC(M2C_FIELD(arg0, s32 *, 0xC), arg1, arg1);
block_15:
    return var_r6;
}
