//! DllReport:0x00001858 sub_DllReport_00001858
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
typedef unsigned int undefined4;


extern "C" s32 sub_DllReport_00000268(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllReport_00000418(s32, int, int);
extern "C" s32 sub_DllReport_00000420(s8, int, s32);
extern "C" s32 sub_DllReport_00000428(s32);
extern "C" s32 sub_DllReport_00000430(...);
extern "C" s32 sub_DllReport_00000438(u8 *, s32);
extern "C" s32 sub_DllReport_00000440(...);







extern "C" void sub_DllReport_000019E4(u8 *arg0, s32 var_r1, s32 arg2);
static inline void Show(u8 *arg0, const s32 &on) {
    M2C_FIELD(arg0, s8 *, 0x74) = on;
    sub_DllReport_00000418(M2C_FIELD(arg0, s32 *, 0x5C), on, 0);
}
extern "C" void sub_DllReport_00001858(s32 arg3, u8 * arg0, s32 arg2, u32 arg1) {
    u8 * h5;
    arg2 = arg2;
    u8 * h4 = arg0;
    u8 * h0 = arg0;
    u8 * h6 = arg0;
    bool h1;
    undefined4 arg1_t = (undefined4)arg1;
    switch (arg1_t) {
    case 0:
        M2C_FIELD(arg0, s8 *, 0x74) = 0;
        sub_DllReport_00000418(M2C_FIELD(h6, s32 *, 0x5C), 0, 0);
        sub_DllReport_000019E4(arg0, 0xF, arg2);
        break;
    case 1:
        M2C_FIELD(arg0, s8 *, 0x74) = 0;
        sub_DllReport_00000418(M2C_FIELD(arg0, s32 *, 0x5C), 0, 0);
        h4 = h4;
        sub_DllReport_000019E4(h4, 0x17, arg2);
        break;
    case 3:
        M2C_FIELD(arg0, s8 *, 0x74) = 0;
        h5 = arg0;
        sub_DllReport_00000418(M2C_FIELD(h5, s32 *, 0x5C), 0, 0);
        sub_DllReport_000019E4(arg0, 0x10, arg2);
        break;
    case 2:
        M2C_FIELD(arg0, s8 *, 0x74) = 0;
        sub_DllReport_00000418(M2C_FIELD(arg0, s32 *, 0x5C), 0, 0);
        h0 = h0;
        sub_DllReport_000019E4(h0, 0x14, arg2);
        break;
    case 4:
        M2C_FIELD(arg0, s8 *, 0x74) = 0;
        sub_DllReport_00000418(M2C_FIELD(arg0, s32 *, 0x5C), 0, 0);
        h1 = 1;
        sub_DllReport_00000420(M2C_FIELD(arg0, s32 *, 0x5C), 0, arg1);
        sub_DllReport_000019E4(arg0, 0x11, arg2);
        break;
    case 5:
        Show(arg0, h1);
        sub_DllReport_000019E4(arg0, 0x12, arg2);
        break;
    case 6:
        Show(arg0, h1);
        sub_DllReport_000019E4(arg0, 0x13, arg2);
        break;
    case 7:
        M2C_FIELD(arg0, s8 *, 0x74) = 0;
        sub_DllReport_00000418(M2C_FIELD(arg0, s32 *, 0x5C), 0, 0);
        sub_DllReport_000019E4(arg0, 0x15, arg2);
        break;
    default:
        return;
    }
}
