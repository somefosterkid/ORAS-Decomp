//@flags: fpreg
//! DllBattle:0x00003D6C sub_DllBattle_00003D6C
#include "types.h"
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


extern "C" s32 **sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_00000230(u32, s32, s32);
extern "C" s32 **sub_DllBattle_0004BC60(s32 **);
extern "C" s32 sub_DllBattle_0007C5F0(s32 **, int, int);
extern "C" s32 sub_DllBattle_0007C68C(s32 **);
extern "C" s32 sub_DllBattle_0007C6A0(s32 **, int);
extern "C" s32 sub_DllBattle_000CF378(...);







extern s32 data_DllBattle_000E4EC0;
extern s32 data_DllBattle_000E50A4;

static __forceinline void Start(u8 *p) {
    s32 **o = M2C_FIELD(p, s32 ***, 8);
    s32 a = M2C_FIELD(p, s32 *, 0x1C);
    s32 b = M2C_FIELD(p, s32 *, 0x20);
    M2C_FIELD(*o, s32 (**)(s32 **, s32, s32), 0x28)(o, a, b);
}
extern "C" s32 sub_DllBattle_00003D6C(u8 *arg0, s32 arg1, s32 arg2) {
    s32 **temp_r0_2;
    s32 **temp_r0_3;
    s32 **temp_r0_4;
    s32 **temp_r6;
    s32 **var_r0_2;
    u32 temp_r0;
    u32 var_r0;
    u8 *temp_r5;

    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    temp_r5 = M2C_FIELD(arg0, u8 **, 4);
    temp_r6 = M2C_FIELD(temp_r5, s32 ***, 8);
    switch (temp_r0) {
    default:
        break;
    case 0:
        if (sub_DllBattle_00000230(temp_r0, arg1, arg2) != 0) {
block_10:
            var_r0 = M2C_FIELD(arg0, u32 *, 8) + 1;
block_11:
            M2C_FIELD(arg0, u32 *, 8) = var_r0;
        }
        break;
    case 1:
        var_r0_2 = sub_DllBattle_000001E8(0xF20, M2C_FIELD(temp_r5, void **, 0x1C));
        if (var_r0_2 != 0) {
            temp_r0_2 = sub_DllBattle_0004BC60(var_r0_2);
            *temp_r0_2 = &data_DllBattle_000E4EC0;
            var_r0_2 = (s32 **) (sub_DllBattle_000CF378(((s32 **) &M2C_FIELD(temp_r0_2, u8 *, 0xF10))) - 0xF10);
        }
        { s32 ***at_1 = &M2C_FIELD(temp_r5, s32 ***, 8); *at_1 = var_r0_2; }
        M2C_FIELD(var_r0_2, u8 **, 0xCAC) = (u8 *) (temp_r5 + 0x18);
        Start(temp_r5);
        goto block_10;
    case 2:
        sub_DllBattle_0007C6A0(temp_r6, 0);
        goto block_10;
    case 3:
        if (sub_DllBattle_0007C68C(temp_r6) != 0) {
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            sub_DllBattle_0007C5F0(temp_r6, 1, 0);
        }
        break;
    case 4:
        var_r0 = 5;
        goto block_11;
    case 5:
        temp_r0_4 = sub_DllBattle_000001E8(0x14, M2C_FIELD(temp_r5, void **, 0x1C));
        if (temp_r0_4 != 0) {
            u8 * const &c0 = 0; M2C_FIELD(temp_r0_4, u8 **, 4) = c0;
            M2C_FIELD(temp_r0_4, s32 *, 8) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r0_4, s32 **, 0) = &data_DllBattle_000E50A4;
        }
        M2C_FIELD(temp_r5, s32 ***, 0x10) = temp_r0_4;
        M2C_FIELD(temp_r0_4, u8 **, 4) = temp_r5;
        break;
    }
    return 1;
}
