//! DllBattle:0x0005E0A8 sub_DllBattle_0005E0A8
#include "types.h"

// kept for its caller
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00001130(s32, s32, int, u8 *);


extern "C" void sub_DllBattle_0005B908(u8 * arg0, s32 arg2, s32 arg1) {
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    if (!(arg2 >= 0x26E)) {
        if (arg2 != 0) {
            temp_r4 = M2C_FIELD(arg0, u8 **, 0x444);
            M2C_FIELD(temp_r4, s32 *, 0x10) = sub_DllBattle_00001130(M2C_FIELD(temp_r4, s32 *, 0xC), M2C_FIELD(temp_r4, s32 *, 8), arg1 + 0x77, temp_r4);
            return;
        }
    }
    if (!((u32) ((arg1 - 0x200) - 0x6B) > 0x29U)) {
        if (!(((arg1 - 0x200) - 0x83) == 0)) {
            M2C_FIELD(arg0, s8 *, 0x74C) = 0;
        }
        temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x444);
        M2C_FIELD(temp_r4_2, s32 *, 0x10) = sub_DllBattle_00001130(M2C_FIELD(temp_r4_2, s32 *, 0xC), M2C_FIELD(temp_r4_2, s32 *, 8), (arg1 - 0x200) - 0x6A, temp_r4_2);
        return;
    }
    if (!((u32) ((arg1 - 0x200) - 0x95) > 0x42U)) {
        if (!(((arg1 - 0x200) - 0x9F) == 0)) {
            if (arg2 == 0x2A0) {
                temp_r4_3 = M2C_FIELD(arg0, u8 **, 0x444);
                M2C_FIELD(temp_r4_3, s32 *, 0x10) = sub_DllBattle_00001130(M2C_FIELD(temp_r4_3, s32 *, 0xC), M2C_FIELD(temp_r4_3, s32 *, 8), (arg1 - 0x200) - 0x61, temp_r4_3);
                return;
            }
            M2C_FIELD(arg0, s8 *, 0x74C) = 0;
        }
        temp_r4_3 = M2C_FIELD(arg0, u8 **, 0x444);
        M2C_FIELD(temp_r4_3, s32 *, 0x10) = sub_DllBattle_00001130(M2C_FIELD(temp_r4_3, s32 *, 0xC), M2C_FIELD(temp_r4_3, s32 *, 8), (arg1 - 0x200) - 0x61, temp_r4_3);
        return;
    }
    if (!(arg2 == 0x7D0)) {
        if (((arg2 - 0x700) - 0xD1) == 0) {
            temp_r4_4 = M2C_FIELD(arg0, u8 **, 0x444);
            M2C_FIELD(temp_r4_4, s32 *, 0x10) = sub_DllBattle_00001130(M2C_FIELD(temp_r4_4, s32 *, 0xC), M2C_FIELD(temp_r4_4, s32 *, 8), 0, temp_r4_4);
            return;
        }
        if (((arg2 - 0x700) - 0xD2) == 0) {
            temp_r4_4 = M2C_FIELD(arg0, u8 **, 0x444);
            M2C_FIELD(temp_r4_4, s32 *, 0x10) = sub_DllBattle_00001130(M2C_FIELD(temp_r4_4, s32 *, 0xC), M2C_FIELD(temp_r4_4, s32 *, 8), 0, temp_r4_4);
            return;
        }
        if (!(arg2 < 0x3D0)) {
            sub_DllBattle_000003A8(0, 0, 0);
            temp_r4_4 = M2C_FIELD(arg0, u8 **, 0x444);
            M2C_FIELD(temp_r4_4, s32 *, 0x10) = sub_DllBattle_00001130(M2C_FIELD(temp_r4_4, s32 *, 0xC), M2C_FIELD(temp_r4_4, s32 *, 8), 0, temp_r4_4);
            return;
        }
        temp_r4_5 = M2C_FIELD(arg0, u8 **, 0x444);
        M2C_FIELD(temp_r4_5, s32 *, 0x10) = sub_DllBattle_00001130(M2C_FIELD(temp_r4_5, s32 *, 0xC), M2C_FIELD(temp_r4_5, s32 *, 8), arg1, temp_r4_5);
        return;
    }
    temp_r4_4 = M2C_FIELD(arg0, u8 **, 0x444);
    M2C_FIELD(temp_r4_4, s32 *, 0x10) = sub_DllBattle_00001130(M2C_FIELD(temp_r4_4, s32 *, 0xC), M2C_FIELD(temp_r4_4, s32 *, 8), 0, temp_r4_4);
    return;
    if (!(arg2 < 0x3D0)) {
        sub_DllBattle_000003A8(0, 0, 0);
        temp_r4_4 = M2C_FIELD(arg0, u8 **, 0x444);
        M2C_FIELD(temp_r4_4, s32 *, 0x10) = sub_DllBattle_00001130(M2C_FIELD(temp_r4_4, s32 *, 0xC), M2C_FIELD(temp_r4_4, s32 *, 8), 0, temp_r4_4);
        return;
    }
    temp_r4_5 = M2C_FIELD(arg0, u8 **, 0x444);
    M2C_FIELD(temp_r4_5, s32 *, 0x10) = sub_DllBattle_00001130(M2C_FIELD(temp_r4_5, s32 *, 0xC), M2C_FIELD(temp_r4_5, s32 *, 8), arg1, temp_r4_5);
    return;
}

struct Unk_DllBattle_Box84c;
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


extern "C" s32 sub_DllBattle_00001138(s32, int, int);
extern "C" s32 sub_DllBattle_00001140(Unk_DllBattle_Box84c*);



extern "C" void sub_DllBattle_0005E0A8(u8 *arg0, u32 arg1) {
    u16 temp_r0;
    u8 temp_r2;
    u8 *temp_r5;
    temp_r0 = arg1;
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x6CC);
    if (!((temp_r0 != 0x29C) && (((temp_r0 - 0x200) - 0x9D) != 0))) {
        if ((M2C_FIELD(arg0, u8 *, 0x6B4) == temp_r2) && (M2C_FIELD(arg0, u16 *, 0x6B6) == temp_r0)) {
            M2C_FIELD(arg0, s32 *, 0x6C8) = 0xFF;
            return;
        }
    }
    M2C_FIELD(arg0, u8 *, 0x6B4) = temp_r2;
    M2C_FIELD(arg0, u16 *, 0x6B6) = temp_r0;
    sub_DllBattle_0005B908(arg0, arg1, 0);
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x444);
    sub_DllBattle_00001138(M2C_FIELD(temp_r5, s32 *, 0x10), -1, 1);
    sub_DllBattle_00001140(M2C_FIELD(temp_r5, Unk_DllBattle_Box84c **, 0x10));
    u8 *ptr0 = M2C_FIELD((arg0 + 0x400), u8 **, 0x44);
    M2C_FIELD(ptr0, s8 *, 0x14) = 1;
    M2C_FIELD(arg0, s32 *, 0x6C8) = 0;
}
