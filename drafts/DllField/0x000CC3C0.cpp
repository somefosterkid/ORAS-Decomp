//@flags: O2
//! DllField:0x000CC3C0 sub_DllField_000CC3C0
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


extern "C" s32 sub_DllField_00000328(int, int, int, int);
extern "C" s32 sub_DllField_00003B10(...);
extern "C" s8 sub_DllField_0006B030(u8 *);
extern "C" s32 sub_DllField_0006B1C8(u8 *, u8);
extern "C" s32 sub_DllField_0006BABC(u8 *, u8, int);
extern "C" s32 sub_DllField_0006CF78(u8 *, int, int, int, int);
extern "C" s32 sub_DllField_0006D1EC(u8 *, s32, int, int);







#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005DF560.h"
static inline void Say(u8 *arg0, int n, const int &held)
{
    sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x70), n, held);
}

extern "C" s32 sub_DllField_000CC3C0(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    if (sub_DllField_0006BABC(arg0, M2C_FIELD(arg0, u8 *, 0x80), 0) == 0) {
        return 0x31;
    }
    sub_DllField_00000328(0x60003, 0, -1, 0);
    sub_DllField_0006CF78(arg0, 0, 1, 2, 0);
    M2C_FIELD(arg0, u8 *, 0x80) = 7U;
    int held = 0;
    u8 *arg0_s = arg0;
    sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0_s, s32 *, 0x70), 0x4C, held);
    sub_DllField_0006D1EC(arg0_s, M2C_FIELD(arg0_s, s32 *, 0x70), 0x49, held);
    Say(arg0_s, 0x43, held);
    s32 val = 0xAA;
    Say(arg0_s, val, held);
    sub_DllField_0006B1C8(arg0_s, M2C_FIELD(arg0_s, u8 *, 0x80));
    M2C_FIELD(arg0_s, s32 *, 0xA0) = 0x1F;
    sub_DllField_00003B10(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x16800 + 0x2B8, M2C_FIELD(arg0_s, u8 *, 0x80));
    u8 * arg0_in = arg0_s;
    s8 cd = sub_DllField_0006B030(arg0_in);
    s32 res = 0x32;
    M2C_FIELD(arg0_in, s8 *, 0xCD) = cd;
    return res;
}
