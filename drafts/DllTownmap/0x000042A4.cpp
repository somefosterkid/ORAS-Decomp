//@flags: fpreg
//! DllTownmap:0x000042A4 sub_DllTownmap_000042A4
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


extern "C" s32 sub_DllTownmap_000001D8(u32 size, void* heap);
extern "C" s32 sub_DllTownmap_00000418(u8 *);
extern "C" s32 sub_DllTownmap_00000450(s32);
extern "C" s32 sub_DllTownmap_00000460(s32);
extern "C" u8 *sub_DllTownmap_000004C8(s32, u8 *, int, int);
extern "C" s32 sub_DllTownmap_00000500(s32);
extern "C" s32 sub_DllTownmap_00000508(...);
extern "C" s32 sub_DllTownmap_00000510(u8 *, int);
extern "C" s32 sub_DllTownmap_000005C8(...);
extern "C" s32 sub_DllTownmap_000005D0(u8 *);
extern "C" s32 sub_DllTownmap_000005D8(...);
extern "C" s32 sub_DllTownmap_000005E0(...);
extern "C" s32 sub_DllTownmap_000005E8(s32, int);
extern "C" s32 sub_DllTownmap_000005F0(s32, int);
extern "C" s32 sub_DllTownmap_000005F8(...);















extern s32 data_DllTownmap_0000EBD0;
extern s32 data_DllTownmap_0000F2E0;

static __forceinline void Piece1(u8 *temp_r0, u8 *arg1) { M2C_FIELD ( temp_r0 , u8 * * , 0x74 ) = ( u8 * ) ( ( s32 * ) ( ( u8 * ) ( & data_DllTownmap_0000F2E0 ) + 0x3C ) ) ; M2C_FIELD ( ( temp_r0 + 0x74 ) , u8 * * , 4 ) = arg1 ; }
extern "C" u8 *sub_DllTownmap_000042A4(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *arg1_s = arg1;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r0_2;
    u8 *temp_r0;
    temp_r0 = sub_DllTownmap_000004C8(arg0, arg1, 0, 0);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllTownmap_0000F2E0;
    Piece1(temp_r0, arg1);
    M2C_FIELD(temp_r0, s8 *, 0x7C) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x7D) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x58) = arg2;
    s32 arg3_in = arg3;
    temp_r7 = sub_DllTownmap_00000500(arg3_in);
    temp_r8 = sub_DllTownmap_00000460(arg3_in);
    sub_DllTownmap_00000508(temp_r0, M2C_FIELD(temp_r0, s32 *, 0x78), sub_DllTownmap_00000450(arg3_in), 0xF, 0, 0, temp_r8, temp_r7);
    sub_DllTownmap_00000510(temp_r0, 1);
    var_r0 = sub_DllTownmap_000001D8(0x18, M2C_FIELD(arg1, void **, 4));
    s32 var_r0_r;
    if (var_r0 != 0) {
        var_r0_r = sub_DllTownmap_000005C8(var_r0, sub_DllTownmap_00000418(temp_r0));
    } else {
        var_r0_r = 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0x80) = var_r0_r;
    sub_DllTownmap_000005E0(M2C_FIELD(temp_r0, s32 *, 0x80), 6, sub_DllTownmap_000005D8(sub_DllTownmap_000005D0(temp_r0), 1), 0);
    sub_DllTownmap_000005E8(M2C_FIELD(temp_r0, s32 *, 0x80), 0);
    sub_DllTownmap_000005F0(M2C_FIELD(temp_r0, s32 *, 0x80), 1);
    var_r0_2 = sub_DllTownmap_000001D8(0x38, M2C_FIELD(arg1_s, void **, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllTownmap_000005F8(var_r0_2, &data_DllTownmap_0000EBD0, 5, M2C_FIELD(arg1_s, s32 *, 4), (s32) (u8) arg4, 1);
    }
    M2C_FIELD(temp_r0, s32 *, 0x84) = var_r0_2;
    return temp_r0;
}
