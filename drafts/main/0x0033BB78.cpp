//@flags: fpreg
//! 0x0033BB78 sub_main_0033BB78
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


// last argument of the 0x0034CD74 call: passed by value on the stack
// (not a homogeneous float aggregate, so it goes in core argument words)
struct G6OwnerPos {
    f32 x;
    f32 y;
    f32 z;
    u8 *owner;
};

extern "C" s32 *sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0017A868(u8 *, u8 *, s32 *);
extern "C" s32 sub_main_0033BD88(u8 *);
extern "C" s32 sub_main_0034B2F8(s32 *);
extern "C" s32 sub_main_0034CD74(s32 *, s32, s32, s32, s32, s32, s32, s32, G6OwnerPos);
extern "C" s32 *sub_main_0034CE9C(s32 *, s32, int, u32, int);






extern "C" void sub_main_0033BB78(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, u32 arg4) {
    s32 *temp_r0;
    s32 *var_r0;
    s32 *var_r4;
    u32 var_r4_2;
    u8 *temp_r0_2;
    sub_main_0033BD88(arg0);
    if (M2C_FIELD(arg0, s32 **, 0x10) != 0) {
        temp_r0 = sub_main_001235A8(0xC, M2C_FIELD(arg1, void **, 4));
        if (temp_r0 == 0) {
            var_r4 = 0;
        } else {
            M2C_FIELD(temp_r0, s32 **, 0) = 0;
            {
                s32 *at_1 = &M2C_FIELD(temp_r0, s32 *, 4);
                *at_1 = 0;
            }
            var_r4 = temp_r0;
            M2C_FIELD(temp_r0, s32 *, 8) = 0;
        }
        sub_main_0034B2F8(M2C_FIELD(arg0, s32 **, 0x10));
        *(s32 * *)var_r4 = M2C_FIELD(arg0, s32 **, 0x10);
        sub_main_0017A868(arg0 + 4, arg0 + 8, var_r4 + 1);
        M2C_FIELD(arg0, s32 **, 0x10) = 0;
    }
    var_r0 = sub_main_001235A8(0x30, M2C_FIELD(arg1, void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_main_0034CE9C(var_r0, M2C_FIELD(arg1, s32 *, 4), 0, arg4, -1);
    }
    var_r4_2 = 0;
    M2C_FIELD(arg0, s32 **, 0x10) = var_r0;
    while (arg4 > var_r4_2) {
        G6OwnerPos pos;
        temp_r0_2 = (u8 *) (arg3 + (var_r4_2 * 0x1C));
        pos.x = M2C_FIELD(temp_r0_2, f32 *, 0x10);
        pos.y = M2C_FIELD(temp_r0_2, f32 *, 0x14);
        pos.z = M2C_FIELD(temp_r0_2, f32 *, 0x18);
        pos.owner = arg0;
        sub_main_0034CD74(M2C_FIELD(arg0, s32 **, 0x10), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD((arg3 + (var_r4_2 * 0x1C)), s32 *, 0), arg2, M2C_FIELD((arg3 + (var_r4_2 * 0x1C)), s32 *, 0), (s32) M2C_FIELD(temp_r0_2, s32 *, 4), (s32) M2C_FIELD((temp_r0_2 + 4), s32 *, 4), M2C_FIELD(temp_r0_2, s32 *, 0xC), pos);
        var_r4_2 += 1;
    }
}
