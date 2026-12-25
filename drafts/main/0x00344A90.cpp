//! 0x00344A90 sub_main_00344A90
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


#include "Vec3.h"
extern "C" s32 sub_main_0033C38C(void);
extern "C" s32 sub_main_0033DE28(u8 *);
extern "C" s32 sub_main_00344948(u8 *, s32);
extern "C" s32 sub_main_003613D0(s32, int, int, Vec3 *);
extern "C" s32 sub_main_00361A10(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_main_00363334(s32, int, int, int);
extern "C" s32 sub_main_004C6634(Vec3 *, s32, int, int);







extern "C" void sub_main_00344A90(u8 *arg0) {
    u32 temp_r0;
    u8 var_r0;

    sub_main_0033DE28(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x8C) + 1;
    M2C_FIELD(arg0, u32 *, 0x8C) = temp_r0;
    if (temp_r0 >= 0x64U) {
        M2C_FIELD(arg0, u32 *, 0x8C) = 0U;
        if (M2C_FIELD(arg0, u8 *, 0x93) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x93) = var_r0;
        sub_main_00344948(arg0, M2C_FIELD(arg0, s32 *, 0x88));
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        if (sub_main_0033C38C() != 0) {
            Vec3 sp0;
            sub_main_004C6634(&sp0, M2C_FIELD(arg0, s32 *, 0x5C), 0, 0xA);
            sub_main_003613D0(M2C_FIELD(arg0, s32 *, 0x5C), 0, 0x28, &sp0);
        } else if (M2C_FIELD(arg0, u8 *, 0x92) != 0) {
            M2C_FIELD(arg0, u8 *, 0x92) = 0U;
            sub_main_00363334(M2C_FIELD(arg0, s32 *, 0x5C), 0, 2, 0);
            sub_main_00361A10(M2C_FIELD(arg0, void **, 0x5C), 0, 0xA, 1);
            sub_main_00361A10(M2C_FIELD(arg0, void **, 0x5C), 0, 0x28, 0);
        }
    }
}
