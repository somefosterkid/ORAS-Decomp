//@flags: fpreg
//! 0x0032A5F8 sub_main_0032A5F8
#include "types.h"
#include "Unk_Rec52_00195D50.h"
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


extern "C" s32 sub_main_001452D4(s32 *, s32 *, s32 *);
extern "C" s32 sub_main_00195D50(s32 *, s32);
extern "C" void sub_main_004BCD80(float *, s32);



//! 0x0032A5F8 sub_main_0032A5F8
static __forceinline void Call1(float * const &a0, const s32 &a1) { sub_main_004BCD80(a0, a1); }
extern "C" s32 sub_main_0032A5F8(s32 arg0, u8 *arg1) {
    s32 sp8;
    s32 twinVec[3];
    f32 sp0;
    s32 sp10[6];
    s32 sp1C_c;
    Unk_Rec52_00195D50 rec_28;
    f32 temp_s0;
    f32 temp_s1;
    sub_main_00195D50((s32 *)&rec_28, arg0 + 0x80);
    twinVec[1] = M2C_FIELD(arg1, s32 *, 0);
    u8 * arg1_in = arg1;
    sp1C_c = twinVec[1];
    int k52 = 4;
    M2C_FIELD(sp10, f32 *, 0x14) = 0.0f;
    twinVec[2] = M2C_FIELD(arg1_in, s32 *, k52);
    s32 *sp1C_c_at = &sp1C_c;
    sub_main_001452D4(sp10, (s32 *)&rec_28, sp1C_c_at);
    s32 sp8_in = sp8;
    s32 arg2_1 = arg0;
    Call1(((float *) (&sp0)), arg2_1);
    temp_s0 = M2C_FIELD(sp10, f32 *, 0);
    temp_s1 = M2C_FIELD(sp10, f32 *, 4);
    if (!(sp0 > temp_s0) && !(temp_s0 > sp8_in)) {
        f32 sp4;
        if (!(M2C_FIELD(twinVec, f32 *, 0) > temp_s1) && !(temp_s1 > sp4)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
