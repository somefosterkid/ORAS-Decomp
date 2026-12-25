//@flags: O2
//! 0x0033ABB0 sub_main_0033ABB0
#include "types.h"
#include "Unk_Rec12_0039D8A8.h"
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


extern "C" u32 _Z12sub_001235A8jPv(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0039D8A8(u32, u8 *, s32, s32, s32 *, s32, s32);
extern "C" u32 sub_main_0039DE78(u32, u32, u32, u32, u32, s32);



extern u8 data_0057A710;

extern "C" void sub_main_0033ABB0(u8 *arg0, s32 arg1, u8 *arg2, u32 arg3, s32 arg4, s32 arg5, s32 arg6, u32 arg7) {
    Unk_Rec12_0039D8A8 rec_C;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    s32 temp_r7;
    u32 var_r0;
    u32 var_r3;

    var_r3 = arg3;
    temp_s16 = M2C_FIELD(&arg4, f32 *, 0);
    temp_s17 = M2C_FIELD(&arg4, f32 *, 4);
    temp_s18 = M2C_FIELD(&arg4, f32 *, 8);
    if (var_r3 >= 0xBU) {
        sub_00126174(0, 0, 0);
        var_r3 = 0;
    }
    if (arg7 >= 2U) {
        sub_00126174(0, 0, 0);
        return;
    }
    M2C_FIELD((arg0 + arg7), u8 *, 0x2C) = (s8) var_r3;
    M2C_FIELD(arg0, f32 *, 0x18) = temp_s16;
    M2C_FIELD(arg0, u8 **, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, f32 *, 0x24) = temp_s17;
    M2C_FIELD((arg0 + 0x24), f32 *, 4) = temp_s18;
    temp_r7 = M2C_FIELD((&data_0057A710 + (var_r3 * 0xC)), s32 *, 4);
    rec_C.m_0 = 0x02010000;
    rec_C.m_4 = 0x02010000;
    rec_C.m_8 = 0x02010000;
    var_r0 = _Z12sub_001235A8jPv(0x40, M2C_FIELD(arg2, s32 *, 4));
    if (var_r0 != 0) {
        var_r0 = sub_main_0039DE78(var_r0, 0U, 0U, 0U, 1U, 0);
    }
    M2C_FIELD((arg0 + (arg7 * 4)), u32 *, 0x10) = var_r0;
    sub_main_0039D8A8(var_r0, arg2, M2C_FIELD(arg0, s32 *, 4), temp_r7, (s32 *)&rec_C, 2, 0);
}
