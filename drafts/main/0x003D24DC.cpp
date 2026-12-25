//! 0x003D24DC sub_main_003D24DC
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0019C2E0(u8 *);
extern "C" s32 sub_main_0019C2E8(s32 *, s32, s32);
extern "C" s32 sub_main_0019C2F0(u8 *, s32 *);
extern "C" s32 sub_main_0019C2F8(s32 *, s32 *, s32 *);
extern "C" s32 sub_main_003D2140(u8 *, u8 *);






//! 0x003D24DC sub_main_003D24DC
extern "C" s32 sub_main_003D24DC(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 sp4;
    s32 sp8;
    s32 sp48;
    s16 temp_r1_2;
    s32 temp_s0;
    s32 var_r0;
    u16 temp_r1;
    u16 temp_r2;
    u8 *temp_r4;
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        if (sub_main_0019C2E0(arg1) != 0) {
            goto block_2;
        }
        if (!(arg0 != 0)) {
            sub_00126174(0, 0, 0);
        }
        if (!(arg1 == 0)) {
            sub_main_0019C2E8(&sp8, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
            if (M2C_FIELD(arg0, s32 *, 8) == 1) {
                goto block_2;
            }
            sub_main_0019C2F0(arg1, &sp8);
            s32* a_98 = &sp4;
            sub_main_0019C2F8(&sp8, a_98, &sp48);
            temp_r4 = arg0 + 0xC;
            temp_r2 = M2C_FIELD(arg0, u16 *, 0xC);
            temp_s0 = (s32) M2C_FIELD(arg1, f32 *, 0x10);
            if ((s32) temp_r2 > sp4) {
                goto block_2;
            }
            if (sp4 >= (s32) (temp_r2 + M2C_FIELD(temp_r4, u16 *, 4))) {
                goto block_2;
            }
            temp_r1 = M2C_FIELD(temp_r4, u16 *, 2);
            if ((s32) temp_r1 > sp48) {
                goto block_2;
            }
            if (sp48 >= (s32) (temp_r1 + M2C_FIELD(temp_r4, u16 *, 6))) {
                goto block_2;
            }
            if (arg2 == 0) {
                goto block_19;
            }
            temp_r1_2 = M2C_FIELD(temp_r4, s16 *, 8);
            if ((s32) (temp_r1_2 - 0x12) > temp_s0) {
                goto block_2;
            }
            if (temp_s0 >= (s32) (temp_r1_2 + 0x12)) {
                goto block_2;
            }
            goto block_19;
        }
        sub_00126174(0, 0, 0);
    } else {
        if (sub_main_0019C2E0(arg1) == 1) {
            goto block_18;
        }
    }
block_2:
    var_r0 = 0;
block_3:
    return var_r0;
block_18:
    var_r0 = sub_main_003D2140(arg0, arg1);
    if (var_r0 == 0) {
        goto block_3;
    }
block_19:
    return 1;
}
