//@flags: fpreg
//! DllBattle:0x00009954 sub_DllBattle_00009954
#include "types.h"

// kept for its caller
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllBattle_00000550(...);

extern "C" void sub_DllBattle_0007C058(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;

    temp_r4 = arg0 + 0x3DC;
    sub_DllBattle_00000550(M2C_FIELD(arg0, s32 *, 0x3FC), 0);
    M2C_FIELD(temp_r4, s8 *, 0xC9) = 0;
    temp_r4_2 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), u8 **, 0x190);
    if (M2C_FIELD(*M2C_FIELD(temp_r4_2, u8 ***, 0x28C), s32 (**)(...), 0x170)(M2C_FIELD(temp_r4_2, u8 ***, 0x28C)) == 0) {
        temp_r0 = M2C_FIELD(temp_r4_2, u8 **, 0x344);
        M2C_FIELD(temp_r0, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0, u8 *, 0xB7) & 0xFE) | 1);
    }
}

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


extern "C" s32 sub_DllBattle_000003A8(s8 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00045A28(s32, s32 *, u8 *);
extern "C" s32 sub_DllBattle_0004688C(s32, int, u8);
extern "C" s32 sub_DllBattle_000788E8(s32, s32, u8 *);
extern "C" s32 sub_DllBattle_0007B274(s32);





extern "C" s32 sub_DllBattle_00009954(u8 *arg0, s32 *arg1, u8 *arg2) {
    s8 fld_1;
    s32 var_r1_2;
    s32 temp_r0;
    u8 temp_r0_2;
    s32 var_r0_2;
    u8 temp_r0_4;
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r4_2;
    u8 *temp_r4_2_p;
    s32 var_r1;
    u8 temp_r7;
    u8 var_r0;
    u8 *temp_r0_3;
    temp_r0 = *arg1;
    switch (temp_r0) {
    case 0:
        u32 h4 = M2C_FIELD(arg2, s32 *, 0);
        s32 h5 = M2C_FIELD(arg2, s32 *, 4);
        temp_r0_2 = h4;
        temp_r4 = M2C_FIELD(arg0, s32 *, 8);
        temp_r7 = (u8) h5;
        if (!((u32) (u8) temp_r0_2 < 4U)) {
            temp_r4_2 = 0;
            sub_DllBattle_000003A8(temp_r4_2, (s8)temp_r4_2, temp_r4_2);
        }
        temp_r0_3 = (u8 *) (temp_r4 + ((u8) temp_r0_2 * 0x1C));
        temp_r4_2_p = temp_r0_3 + 4;
        if (!((u32) M2C_FIELD(temp_r0_3, u8 *, 0x1C) >= 3U)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        var_r0 = temp_r7;
        if (!(var_r0 == 0)) {
            temp_r2 = M2C_FIELD(temp_r4_2_p, s32 *, 0);
            if (!(var_r0 != 1)) {
                var_r1 = 2;
            } else if (!(var_r0 == 2)) {
                var_r0 = 0;
                var_r1 = 0;
            } else {
                var_r1 = 1;
            }
            u8 * h2 = (u8 *)temp_r4_2_p;
            u8 * h3 = (u8 *)temp_r4_2_p;
            M2C_FIELD(temp_r4_2_p, s32 *, 0) = (s32) M2C_FIELD((h3 + (var_r0 * 4)), s32 *, 0);
            M2C_FIELD(((u8 *)temp_r4_2_p + (var_r0 * 4)), s32 *, 0) = M2C_FIELD(((u8 *)temp_r4_2_p + (var_r1 * 4)), s32 *, 0);
            M2C_FIELD((h2 + (var_r1 * 4)), s32 *, 0) = temp_r2;
        }
        u8 h0 = temp_r7;
        sub_DllBattle_0004688C(M2C_FIELD(arg0, s32 *, 0xC8), (u8) temp_r0_2, h0);
        *arg1 += 1;
        break;
    case 1:
        if (sub_DllBattle_00045A28(M2C_FIELD(arg0, s32 *, 0xC8), arg1, arg2) == 0) {
            break;
        }
        temp_r0_4 = M2C_FIELD(arg2, s32 *, 4);
        if ((u8) temp_r0_4 != 0) {
            fld_1 = M2C_FIELD(arg2, s32 *, 0);
            u8 *elem = M2C_FIELD(arg0, u8 **, 0);
            elem = elem + ((u8) fld_1 * 0x38);
            u32 h1 = !(M2C_FIELD(elem, s32 *, 0x838) != 0) ? 1 : 0;
            var_r0_2 = h1;
            if ((u8) temp_r0_4 != 2) {
                if (!(var_r0_2 != 0)) {
                    var_r1_2 = 0x2A;
                } else {
                    var_r1_2 = 0x29;
                }
            } else {
                if (!(var_r0_2 == 0)) {
                    var_r1_2 = 0x27;
                } else {
                    var_r1_2 = 0x28;
                }
            }
            sub_DllBattle_000788E8(M2C_FIELD(arg0, s32 *, 0xC8), var_r1_2, arg2);
            *arg1 += 1;
            break;
        }
        return 1;
    case 2:
        if (sub_DllBattle_0007B274(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
            break;
        }
        return 1;
    default:
        break;
    }
    return 0;
}
