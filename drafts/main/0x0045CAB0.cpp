//! 0x0045CAB0 sub_main_0045CAB0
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


extern "C" s32 _ZdaPv(...);
extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" void *sub_main_0010018C(...);
extern "C" s32 sub_main_004F2D98(int, s32, int);




extern s32 sub_main_00120E20;

static inline void TwinHeld(s32 arg0, s32 var_r1, int kHeld)
{
    M2C_FIELD((arg0 + (var_r1 * 0xC)), s32 *, 0x2BC) = kHeld;
}

extern "C" void sub_main_0045CAB0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 i;
    s32 j;
    s32 idx;
    s32 w0;
    s32 w1;
    s32 w2;
    u8 *var_r6;
    u8 *src;
    u8 *dst;
    temp_r0 = sub_main_004F2D98(0x168, arg2, 1);
    if (temp_r0 == 0) {
        var_r6 = 0;
    } else {
        var_r6 = (u8 *)(sub_main_0010018C(temp_r0, &sub_main_00120E20, 0xC, 0x1E));
    }
    sub_00145334(var_r6, (const void *)(arg0 + 0x2BC), 0x168);
    i = 0;
    j = 0;
    for (i = 0; i < 0x1E; i += 2) {
        M2C_FIELD((arg0 + (j * 0xC)), s32 *, 0x2BC) = 0xFF;
        j += 1;
        M2C_FIELD((arg0 + (j * 0xC)), s32 *, 0x2BC) = 0xFF;
        j += 1;
    }
    for (i = 0; i < 0x1E; i++) {
        idx = M2C_FIELD((arg1 + i), u8 *, 0);
        if (idx == 0x1E) {
            break;
        }
        src = var_r6 + (idx * 0xC);
        dst = (u8 *)(arg0 + (i * 0xC));
        {
            s32 *at = &M2C_FIELD(dst, s32 *, 0x2C4);
            *at = (s32) M2C_FIELD(src, s32 *, 8);
        }
        *(s64 *)((u8 *)(dst) + 0x2BC) = *(s64 *)((u8 *)(src) + 0x0);
    }
    _ZdaPv(var_r6);
    return;
}
