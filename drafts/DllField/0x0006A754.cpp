//@flags: O2
//! DllField:0x0006A754 sub_DllField_0006A754
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_DllField_000005A0(s32 *, s32);
extern "C" s32 sub_DllField_000005C8(...);
extern "C" s32 sub_DllField_000006D8(const void* a, const void* b);
extern "C" s32 sub_DllField_00003A90(s32 *);
extern "C" s32 sub_DllField_0006D1EC(...);





extern u8 data_DllField_000FAB48;

static __forceinline void Piece1(u8 * arg0, s32 k1, s32 v1_1, s32 v2_1) { sub_DllField_0006D1EC(arg0, v1_1 , v2_1 , k1); }
extern "C" s32 sub_DllField_0006A754(u8 *arg0, u8 *arg1) {
    s32 sp8[4];
    s32 sp18[4];
    s32 sp28[4];
    s32 sp38[4];
    s32 temp_r6;
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    u32 var_r4;
    u8 *temp_r0;
    M2C_FIELD(arg1, s8 *, 4) = 0;
    temp_r6 = sub_DllField_000005C8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), s32 *, 0x38));
    M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(s32 *, u8 *), 0)(&sp38[0], arg1);
    CopyBlockTo<s32, 4>((s32 *) &sp8[0], (const s32 *) &sp38[0]);
    if (!(sub_DllField_00003A90(&sp8[0]) == 0)) {
        M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(s32 *, u8 *, s32), 4)(&sp18[0], arg1, 0);
        CopyBlockTo<s32, 4>((s32 *) &sp28[0], (const s32 *) &sp18[0]);
        if (sub_DllField_00003A90(&sp28[0]) == 0) {
            goto block_4;
        }
        M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(s32 *, u8 *), 0)(&sp38[0], arg1);
        CopyBlockTo<s32, 4>((s32 *) &sp8[0], (const s32 *) &sp38[0]);
        sub_DllField_000005A0(&sp18[0], temp_r6);
        CopyBlockTo<s32, 4>((s32 *) &sp28[0], (const s32 *) &sp18[0]);
        if (sub_DllField_000006D8(&sp28[0], &sp8[0]) == 0) {
            goto block_5;
        }
        M2C_FIELD((M2C_FIELD(arg1, u8 **, 0)), s32 (**)(s32 *, u8 *, s32), 4)(&sp18[0], arg1, 0);
        var_r0 = sp18[0];
        var_r1 = sp18[1];
        var_r2 = sp18[2];
        var_r3 = sp18[3];
        goto block_6;
    }
block_4:
    return 0;
block_5:
    M2C_FIELD((M2C_FIELD(arg1, u8 **, 0)), s32 (**)(s32 *, u8 *), 0)(&sp18[0], arg1);
    var_r0 = sp18[0];
    var_r1 = sp18[1];
    var_r2 = sp18[2];
    var_r3 = sp18[3];
block_6:
    s32 k1 = 1;
    s32 blk[4] = { var_r0, var_r1, var_r2, var_r3 };
    CopyBlockTo<s32, 4>((s32 *) (arg0 + 0xE8), (const s32 *) blk);
    k1 = 1;
    var_r4 = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0x1F;
    do {
        Piece1(arg0, k1, M2C_FIELD(arg0, s32 *, 0x74), M2C_FIELD((&data_DllField_000FAB48 + (var_r4 * 4)), s32 *, 0));
        var_r4 += 1;
    } while (var_r4 < 4U);
    M2C_FIELD(arg0, s8 *, 0x9C) = k1;
    return 1;
}
