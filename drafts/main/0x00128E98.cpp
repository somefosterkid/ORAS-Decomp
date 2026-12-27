//! 0x00128E98 sub_main_00128E98
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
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


extern "C" s32 sub_main_00124394(u8 *);
extern "C" s32 sub_main_00128B7C(...);
extern "C" s32 sub_main_00128F90(u8 *, s32, int);
extern "C" u8 *sub_main_00129094(...);
extern "C" s32 sub_main_00133150(u8 *);
extern "C" s32 sub_main_00145D88(u8 *, int);
extern "C" s32 sub_main_00170414(u8 *);







extern s32 data_005DD6F8;

extern "C" u8 *sub_main_00128E98(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;
    u8 *temp_r4;
    M2C_FIELD(arg0, s32 **, 0) = &data_005DD6F8;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    s32 * arg4_2 = &data_005DD6F8;
    temp_r0 = sub_main_00129094(arg0 + 4 + 4, arg1, arg4_2);
    M2C_FIELD(temp_r0, s32 *, 0x28) = arg2;
    M2C_FIELD(temp_r0, s16 *, 0x2C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
    temp_r4 = temp_r0 - 8;
    *(s64 *)((u8 *)(temp_r0) + 0x3C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x50) = 0;
    u8 * temp_r4_in = temp_r4;
    M2C_FIELD(temp_r4_in, s32 *, 0x54) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x58) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x4C) = 0;
    {
        s32 *at = &M2C_FIELD((temp_r4 + 0x58), s32 *, 4);
        *at = -1;
    }
    M2C_FIELD(temp_r4, s32 *, 0x60) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    M2C_FIELD((temp_r4 + 0x64), s32 *, 4) = -1;
    {
        s32 *at_2 = &M2C_FIELD(temp_r4, s32 *, 0x6C);
        *at_2 = 0;
    }
    M2C_FIELD(temp_r4, s32 *, 0x70) = 0;
    M2C_FIELD((temp_r4 + 0x70), s32 *, 4) = -1;
    sub_main_00145D88(temp_r4 + 0x44, 1);
    sub_main_00145D88(temp_r4 + 0x4C, 1);
    sub_main_00133150(temp_r4 + 0x54);
    sub_main_00133150(temp_r4 + 0x60);
    sub_main_00133150(temp_r4 + 0x6C);
    if ((arg3 & 1) && (sub_main_00124394(temp_r4 + 0x54) != 0)) {
        if (sub_main_00128F90(temp_r4 + 8, M2C_FIELD(temp_r4, s32 *, 0x30), 0) != 0) {
            sub_main_00170414(temp_r4 + 0x44);
        }
    }
    if (nw::ut::CheckFlag<u32>(arg3, 5U)) {
        sub_main_00128B7C(temp_r4, M2C_FIELD(temp_r4, s32 *, 4));
    }
    return temp_r4;
}
