//@flags: fpreg
//! DllField:0x00037228 sub_DllField_00037228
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 _ZnajP17Unk_DllField_Heap(...);
extern "C" u8 **sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000420(s32, u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000938(u8 **);
extern "C" u8 **sub_DllField_00000940(u8 **);
extern "C" u32 sub_DllField_00000948(u8 **);
extern "C" u8 **sub_DllField_00000950(u8 **);
extern "C" u8 **sub_DllField_00001748(u8 **);
extern "C" s32 sub_DllField_00001750(u8 **, s32);
extern "C" s32 sub_DllField_00001758(u8 **, u8 *, s32, int, int);
extern "C" s32 sub_DllField_00001768(u8 **, int);
extern "C" s32 sub_DllField_000017D8(u8 **);
extern "C" s32 sub_DllField_000017E8(...);
extern "C" s32 sub_DllField_00001DC8(...);
extern "C" s32 sub_DllField_00001DD0(u8 **, s32);















static inline u8 **Make(u8 **p) { return p != 0 ? sub_DllField_00000950(p) : 0; }
static __forceinline void Call1(s32 a0, s32 a1, s32 a2, const s32 &a3) { sub_DllField_00000420(a0, a1, a2, a3); }
static __forceinline void Call2(s32 a0, const s32 &a1, s32 a2, s32 a3) { Call1(a0, a1, a2, a3); }
static __forceinline void Call3(const s32 &a0, const s32 &a1, const s32 &a2, const s32 &a3) { Call2(a0, a1, a2, a3); }
extern "C" void sub_DllField_00037228(u8 *arg0) {
    s32 temp_r0_2;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r5;
    u32 var_r6;
    u32 var_r6_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r7;
    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        goto block_16;
    }
    if (M2C_FIELD(arg0, u8 ***, 0x5C) != 0) {
        goto block_16;
    }
    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        goto block_16;
    }
    var_r0 = sub_DllField_000001F8(0x4C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4));
    if (!(var_r0 == 0)) {
        var_r0 = sub_DllField_00001748(var_r0);
    }
    M2C_FIELD(arg0, u8 ***, 0x5C) = var_r0;
    sub_DllField_00001750(var_r0, M2C_FIELD(arg0, s32 *, 0x60));
    sub_DllField_00001758(M2C_FIELD(arg0, u8 ***, 0x5C), M2C_FIELD(arg0, u8 **, 4), M2C_FIELD((arg0 + 4), s32 *, 4), 0, 0);
    temp_r5 = sub_DllField_00000948(M2C_FIELD(arg0, u8 ***, 0x5C));
    temp_r0 = sub_DllField_00000938(M2C_FIELD(arg0, u8 ***, 0x5C)) + temp_r5;
    var_r5 = 0;
    if (temp_r0 == 0) {
        goto block_18;
    }
    M2C_FIELD(arg0, u32 *, 0x68) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x64) = _ZnajP17Unk_DllField_Heap(temp_r0 * 4, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4));
    temp_r0_2 = sub_DllField_000017E8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4), M2C_FIELD(arg0, u32 *, 0x68) * 4);
    M2C_FIELD(arg0, s32 *, 0x6C) = temp_r0_2;
    sub_DllField_00001DC8(temp_r0_2, M2C_FIELD(arg0, u32 *, 0x68) * 4);
    if (sub_DllField_00001758(M2C_FIELD(arg0, u8 ***, 0x5C), M2C_FIELD(arg0, u8 **, 4), M2C_FIELD((arg0 + 4), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x58), 0) == 0) {
        goto block_17;
    }
block_7:
    for (var_r6 = 0; var_r6 < sub_DllField_00000948(M2C_FIELD(arg0, u8 ***, 0x5C)); var_r6++) {
        temp_r0_3 = sub_DllField_000001F8(0x1C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4));
        var_r7 = Make(temp_r0_3);
        M2C_FIELD(*var_r7, s32 (**)(u8 **, u8 *, s32, u8 **, u32), 0xC)(var_r7, M2C_FIELD(arg0, u8 **, 4), M2C_FIELD((arg0 + 4), s32 *, 4), M2C_FIELD(arg0, u8 ***, 0x5C), var_r6);
        sub_DllField_00001DD0(var_r7, M2C_FIELD(arg0, s32 *, 0x58));
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x64) + (var_r5 * 4)), u8 ***, 0) = var_r7;
        var_r5 += 1;
    }
    for (var_r6_2 = 0; var_r6_2 < sub_DllField_00000938(M2C_FIELD(arg0, u8 ***, 0x5C)); var_r6_2++) {
        var_r0_2 = sub_DllField_000001F8(0x10, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4));
        if (!(var_r0_2 == 0)) {
            var_r0_2 = sub_DllField_00000940(var_r0_2);
        }
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x64) + (var_r5 * 4)), u8 ***, 0) = var_r0_2;
        u8 * arg0_in = arg0;
        M2C_FIELD(*var_r0_2, s32 (**)(u8 **, u8 *, s32, u8 **, u32), 0xC)(var_r0_2, M2C_FIELD(arg0_in, u8 **, 4), M2C_FIELD((arg0_in + 4), s32 *, 4), M2C_FIELD(arg0_in, u8 ***, 0x5C), var_r6_2);
        var_r5 += 1;
    }
block_16:
    return;
block_17:
    s32 r_ = sub_DllField_000017D8(M2C_FIELD(arg0, u8 ***, 0x5C));
    s32 arg1_2 = 0;
    Call3(r_, 0, arg1_2, 0);
    goto block_7;
block_18:
    sub_DllField_00001768(M2C_FIELD(arg0, u8 ***, 0x5C), 1);
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x5C);
    if (!(temp_r0_4 == 0)) {
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
    }
    M2C_FIELD(arg0, u8 ***, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, u32 *, 0x68) = 0U;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    return;
}
