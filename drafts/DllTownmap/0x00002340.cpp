//! DllTownmap:0x00002340 sub_DllTownmap_00002340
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
extern "C" s32 sub_DllTownmap_000001F8(s32, int);
extern "C" s32 sub_DllTownmap_000002D8(s32, int, int);
extern "C" s32 sub_DllTownmap_000003F0(u8 *, int);
extern "C" s32 sub_DllTownmap_00000418(u8 *);
extern "C" s32 sub_DllTownmap_00000420(u8 *);
extern "C" s32 sub_DllTownmap_00000428(...);
extern "C" s32 sub_DllTownmap_00000430(s32);
extern "C" s32 sub_DllTownmap_00000438(s32, u8 *);
extern "C" s32 sub_DllTownmap_00000440(u8 *, s32);
extern "C" s32 sub_DllTownmap_00000448(s32, int, int, int);











extern s32 data_DllTownmap_0000E9CC;

extern "C" void sub_DllTownmap_00002340(u8 *arg0, u8 *arg1) {
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_r7;
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r1;
    var_r0 = sub_DllTownmap_000001D8(0x84, M2C_FIELD(arg1, void **, 4));
    if (!(var_r0 == 0)) {
        temp_r6 = sub_DllTownmap_000003F0(M2C_FIELD(arg0, u8 **, 0xA4), 0);
        temp_r6_c = temp_r6;
        { s32 rc = sub_DllTownmap_00000418(arg0); temp_r7 = rc; }
        var_r0 = sub_DllTownmap_00000428(var_r0, arg1, sub_DllTownmap_00000420(arg0), temp_r7, temp_r6_c, &data_DllTownmap_0000E9CC, 0xA);
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = var_r0;
    if (M2C_FIELD(arg0, u8 *, 0xA8) == 0) {
        sub_DllTownmap_000002D8(M2C_FIELD(arg0, s32 *, 0xA0), 0, 0);
        sub_DllTownmap_00000448(M2C_FIELD(arg0, s32 *, 0xA0), 0x24, 0x10, 0);
    } else {
        sub_DllTownmap_000002D8(M2C_FIELD(arg0, s32 *, 0xA0), 0x27, 0);
        sub_DllTownmap_000002D8(M2C_FIELD(arg0, s32 *, 0xA0), 0x28, 0);
        sub_DllTownmap_000002D8(M2C_FIELD(arg0, s32 *, 0xA0), 0x29, 0);
        sub_DllTownmap_000002D8(M2C_FIELD(arg0, s32 *, 0xA0), 0x2A, 0);
        sub_DllTownmap_000002D8(M2C_FIELD(arg0, s32 *, 0xA0), 0x2B, 0);
    }
    sub_DllTownmap_000002D8(M2C_FIELD(arg0, s32 *, 0xA0), 0xF, 0);
    sub_DllTownmap_000002D8(M2C_FIELD(arg0, s32 *, 0xA0), 0x24, 0);
    sub_DllTownmap_00000430(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA4), s32 *, 0x5C));
    sub_DllTownmap_00000438(M2C_FIELD(arg0, s32 *, 0xA0), arg0 + 0x74);
    sub_DllTownmap_000001F8(M2C_FIELD(arg0, s32 *, 0xA0), 0);
    sub_DllTownmap_00000440(arg0, M2C_FIELD(arg0, s32 *, 0xA0));
    temp_r0 = M2C_FIELD(arg0, u8 **, 0xC0);
    if (!(temp_r0 == 0)) {
        M2C_FIELD(temp_r0, s32 *, 0x88) = (s32) M2C_FIELD(arg0, s32 *, 0xA0);
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xB8);
    if (!(temp_r0_2 == 0)) {
        M2C_FIELD(temp_r0_2, s32 *, 0x84) = (s32) M2C_FIELD(arg0, s32 *, 0xA0);
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0xB4);
    if (!(temp_r0_3 == 0)) {
        M2C_FIELD(temp_r0_3, s32 *, 0x84) = (s32) M2C_FIELD(arg0, s32 *, 0xA0);
    }
    temp_r1 = M2C_FIELD(arg0, u8 **, 0xBC);
    if (!(temp_r1 == 0)) {
        M2C_FIELD(temp_r1, s32 *, 0x84) = (s32) M2C_FIELD(arg0, s32 *, 0xA0);
    }
    return;
}
