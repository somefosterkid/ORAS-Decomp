//@flags: noai
//! 0x00346BCC sub_main_00346BCC
#include "types.h"
#include "InlineCopy.h"
#include "Unk_Rec20_00134AD8.h"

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


extern "C" s32 sub_main_001288DC(s32, s32, s32, s32, s32 *);
extern "C" s32 sub_main_0012894C(s32, s32, s32 *);


extern "C" s32 sub_main_00128E4C(s32 arg0, s32 arg1, s32 arg2) {
    s32 twinVec[3];

    twinVec[2] = 0;
    sub_main_0012894C(arg0, arg1, &twinVec[0]);
    sub_main_001288DC(arg0, twinVec[1], twinVec[0], arg2, &twinVec[2]);
    return twinVec[2];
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0011CA10(s32, s32);
extern "C" s32 sub_main_0012BB4C(s32, s32, s32);
extern "C" s32 sub_main_00134AD8(s32 *, s32, s32, int);
extern "C" s32 sub_main_00174A14(u8 *, s32);
extern "C" s32 sub_main_0036F030(s32, s32, s32, s32, s32, s32 *);







static __forceinline void Piece1(u8 *arg0, Unk_Rec20_00134AD8 rec_C) { CopyBlockTo < s32 , 5 > ( ( s32 * ) & M2C_FIELD ( arg0 , s32 * , 0x8 ) , ( const s32 * ) ( s32 * ) & rec_C ) ; M2C_FIELD ( arg0 , u8 * , 0x1C ) = 1U ; M2C_FIELD ( arg0 , s8 * , 4 ) = 1 ; }
extern "C" void sub_main_00346BCC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp8;
    Unk_Rec20_00134AD8 rec_C;
    s32 temp_r0;
    s32 temp_r1;
    u8 *temp_r6;
    sp8 = 0;
    if (arg4 == 0) {
        goto block_9;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x20) == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x1C) == 1) {
            goto block_7;
        }
        goto block_8;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
    if (!(temp_r1 == 0)) {
        M2C_FIELD(arg0, s32 *, 0x20) = sub_main_0012BB4C(M2C_FIELD(arg0, s32 *, 0x2C), temp_r1, M2C_FIELD(arg0, s32 *, 0x28));
        goto block_8;
    }
    sub_00126174(0, 0, 0);
    goto block_8;
block_7:
    sub_main_00174A14(arg0 + 8, arg1);
    M2C_FIELD(arg0, u8 *, 0x1C) = 0U;
block_8:
    sub_main_0036F030(arg2, arg3, arg1, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24), &sp8);
    goto block_15;
block_9:
    temp_r0 = sub_main_0011CA10(arg2, arg3);
    sp8 = temp_r0;
    s32 temp_r0_c = temp_r0;
    if (!(M2C_FIELD(arg0, s32 *, 0x20) == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x1C) != 1) {
            goto block_14;
        }
        goto block_13;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = sub_main_0012BB4C(M2C_FIELD(arg0, s32 *, 0x2C), temp_r0_c, M2C_FIELD(arg0, s32 *, 0x28));
    goto block_14;
block_13:
    sub_main_00174A14(arg0 + 8, temp_r0_c);
    M2C_FIELD(arg0, u8 *, 0x1C) = 0U;
block_14:
    sub_main_00128E4C(arg2, arg3, M2C_FIELD(arg0, s32 *, 0x20));
block_15:
    sub_main_00134AD8((s32 *)&rec_C, M2C_FIELD(arg0, s32 *, 0x20), sp8, 0x02010000);
    temp_r6 = arg0 + 8;
    Piece1(arg0, rec_C);
    M2C_FIELD(arg0, s32 *, 0x30) = sp8;
    return;
}
