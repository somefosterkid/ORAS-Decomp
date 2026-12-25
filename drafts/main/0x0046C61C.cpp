//@flags: fpreg
//! 0x0046C61C sub_main_0046C61C
#include "types.h"
#include "main/Unk_main_003F721C_Owner.h"
#include "InlineCopy.h"
#include "Unk_Rec8_003C55DC.h"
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


extern "C" s32 _Z12sub_001235A8jPv(...);
extern "C" s32 sub_main_0012FC88(u8 *, int);
extern "C" s32 sub_main_0037447C(...);
extern "C" s32 sub_main_00374E7C(s32);
extern "C" s32 sub_main_003C55DC(s32, s32 *);





extern s32 data_00589C98;

extern "C" void sub_main_0046C61C(u8 *arg0, u8 *arg1, u8 *arg2) {
    Unk_Rec8_003C55DC rec_8;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r4;
    u8 *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        M2C_FIELD(arg0, u8 *, 0) = 1U;
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
        M2C_FIELD(arg0, s32 *, 0x30) = temp_r0;
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (temp_r0 + 0x800 + 0x348);
        ((Unk_main_003F721C_Res *)(arg0 + 0x14))->Set0(*(void **)(arg0 + 0x10));
        var_r0 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(arg1, s32 *, 4));
        if (var_r0 != 0) {
            var_r0 = sub_main_00374E7C(var_r0);
        }
        M2C_FIELD(arg0, s32 *, 0x18) = var_r0;
        sub_main_0037447C(M2C_FIELD(arg0, s32 *, 0x18), arg1, arg2, sub_main_0012FC88(arg0 + 0x14, 0), 0, 0);
        var_r4 = 0;
        do {
            var_r0_2 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(arg2, s32 *, 4));
            if (var_r0_2 != 0) {
                var_r0_2 = sub_main_00374E7C(var_r0_2);
            }
            temp_r1 = arg0 + (var_r4 * 4);
            var_r4 += 1;
            M2C_FIELD(temp_r1, s32 *, 0x1C) = var_r0_2;
        } while (var_r4 < 4);
        sub_main_0037447C(M2C_FIELD(arg0, s32 *, 0x1C), arg1, arg2, sub_main_0012FC88(arg0 + 0x14, 9), 0, 0);
        sub_main_0037447C(M2C_FIELD(arg0, s32 *, 0x20), arg1, arg2, sub_main_0012FC88(arg0 + 0x14, 6), 0, 0);
        sub_main_0037447C(M2C_FIELD(arg0, s32 *, 0x24), arg1, arg2, sub_main_0012FC88(arg0 + 0x14, 7), 0, 0);
        sub_main_0037447C(M2C_FIELD(arg0, s32 *, 0x28), arg1, arg2, sub_main_0012FC88(arg0 + 0x14, 8), 0, 0);
        CopyBlockTo<s32, 2>((s32 *) (s32 *)&rec_8, (const s32 *) &M2C_FIELD(&data_00589C98, s32 *, 0xA4));
        rec_8.m_0 = M2C_FIELD(arg1, s32 *, 4);
        var_r0_3 = _Z12sub_001235A8jPv(0x14, M2C_FIELD(arg1, s32 *, 4));
        if (var_r0_3 != 0) {
            var_r0_3 = sub_main_003C55DC(var_r0_3, (s32 *)&rec_8);
        }
        M2C_FIELD(arg0, s32 *, 0x38) = var_r0_3;
    }
}
