//@flags: fpreg
//! 0x003DA950 sub_main_003DA950
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "main/Unk_sub_00153310_Arg0.h"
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


extern "C" s32 sub_main_00153310(Unk_sub_00153310_Arg0 *);
extern "C" s32 sub_main_0016A720(...);
extern "C" Unk_sub_00153310_Arg0 *sub_main_003B63DC(u8 *, int);
extern "C" s32 sub_main_0046973C(...);
extern "C" s32 sub_main_004698D8(s32, s32, u8 *, u8 *, int);
extern "C" s32 sub_main_00478B60(int, int, int, int);
extern "C" s32 sub_main_004D2F90(Unk_sub_00153310_Arg0 *);
extern "C" s32 sub_main_004D3024(Unk_sub_00153310_Arg0 *, int);
extern "C" s32 sub_main_004D86E4(s32);
extern "C" s32 sub_main_004D8AF8(s32);









#include "Unk_ActorState.h"
extern "C" u8 sub_main_004C5018(const void *);

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

static __forceinline s32 Call1(Unk_sub_00153310_Arg0 * const &a0) { return sub_main_00153310(a0); }
extern "C" void sub_main_003DA950(u8 *arg0, u8 *arg1, u32 arg2) {
    s32 var_r0;
    s32 temp_r0;
    s32 temp_r7;
    s32 var_r1;
    s32 var_r8;
    s32 var_r4;
    s32 var_r4_2;
    u8 *temp_sl;
    temp_sl = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 **, 0x50);
    temp_r0 = Call1(sub_main_003B63DC(temp_sl, 0U));
    var_r8 = temp_r0;
    var_r4 = 0;
    if (!(!IsIndexValid(0, (u32) sub_main_004C5018(temp_sl)))) {
        do {
            Unk_sub_00153310_Arg0 *temp_r0_2;
            u8 * arg3_0 = temp_sl;
            s32 arg3_1 = var_r4;
            temp_r0_2 = sub_main_003B63DC(arg3_0, arg3_1);
            if (!(sub_main_004D3024(temp_r0_2, 2) != 0)) {
                if (sub_main_004D2F90(temp_r0_2) != 0) {
                    var_r8 = sub_main_00153310(temp_r0_2);
                    goto block_5;
                }
            }
            var_r4 += 1;
        } while ((u32) sub_main_004C5018(temp_sl) > (u32) var_r4);
    }
block_5:
    if (!(sub_main_004D86E4(M2C_FIELD(arg0, s32 *, 0x28C)) == 0)) {
        sub_main_0016A720(M2C_FIELD(arg1, s32 *, 0) + 0x1C800 + 0xD4, 0x4D);
    }
    switch (arg2) {
    default:
        return;
        return;
    case 0:
        var_r1 = var_r8;
        goto block_18;
    case 2:
        var_r1 = temp_r0;
block_18:
        var_r0 = 0x12;
        goto block_21;
    case 1:
        var_r1 = temp_r0;
        var_r0 = 0x11;
        goto block_21;
    case 3:
        var_r1 = var_r8;
        var_r0 = 0x2D;
block_21:
        sub_main_004698D8(var_r0, var_r1, M2C_FIELD(arg1, u8 **, 0x14), arg1, 0);
        return;
    case 5:
        temp_r7 = sub_main_00153310(sub_main_003B63DC(temp_sl, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 *, 0x11D)));
        s32 temp_r7_in = temp_r7;
        var_r4_2 = 0;
        for (; var_r4_2 < (s32) M2C_FIELD(arg0, u8 *, 0x27A); var_r4_2++) {
            sub_main_0046973C(0xE, temp_r7_in, sub_main_003B63DC(M2C_FIELD(arg1, u8 **, 0x14), var_r4_2), arg1, 0, 0);
        }
        if (!(sub_main_004D86E4(M2C_FIELD(arg0, s32 *, 0x28C)) == 0)) {
            sub_main_00478B60(0x239, (u16) temp_r7, 0, 0);
            return;
        }
        if (sub_main_004D8AF8(M2C_FIELD(arg0, s32 *, 0x28C)) == 0) {
            return;
        }
        sub_main_00478B60(0x23B, (u16) temp_r7, 0, 0);
        return;
    }
}
