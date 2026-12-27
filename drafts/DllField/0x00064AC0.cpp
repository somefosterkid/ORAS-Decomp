#include <math.h>
//! DllField:0x00064AC0 sub_DllField_00064AC0
#include "types.h"
#include "Vec3.h"
#include "Unk_Rec12_DllField_00002EC8.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000C30(s32);
extern "C" u32 sub_DllField_000021A0(s32);
extern "C" s32 sub_DllField_00002EC8(s32, f32 *);
extern "C" u8 sub_DllField_00064BFC(u8 *, u8 *, s32, int);
extern "C" u32 sub_DllField_00075C1C(u8 *, s32);






extern s32 data_DllField_000F3318;

static inline f32 Len(const Vec3 *v) { f32 s = v->x * v->x; s += v->y * v->y; s += v->z * v->z; return sqrtf(s); }
extern "C" u8 sub_DllField_00064AC0(u8 *arg0, u8 *arg1, s32 arg2, s32 *arg3) {
    s32 h5 = arg2;
    s32 val;
    u8 * arg0_l = arg0;
    arg0 = arg1;
    Vec3 rec;
    s32 temp_r5;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 var_r4;
    u32 var_r5;
    u8 var_r0;
    s8 var_r0_2;
    u8 * h2 = arg0_l;
    s32 h9 = M2C_FIELD(h2, s32 *, 0xC);
    sub_DllField_00002EC8(h9, &rec.x);
    var_r5 = sub_DllField_00075C1C(arg0, M2C_FIELD(arg0_l, s32 *, 0xC));
    u8 * h3 = arg0;
    if (*h3 != 9) {
        s32 h0 = sub_DllField_000021A0(M2C_FIELD(arg0_l, s32 *, 0xC));
        s32 h7 = h0;
        temp_r0 = h7;
        var_r4 = temp_r0;
        if (temp_r0 >= 8U) {
            sub_DllField_00000330(0, 0, 0);
            var_r4 = 0;
        }
        if (var_r5 >= 8U) {
            s32 h4 = 0;
            s32 h8 = 0;
            s32 h1 = 0;
            sub_DllField_00000330(h4, (s16)h1, h8);
            var_r5 = 0;
        }
        u32 h6 = var_r5;
        val = *(s32 *)((u8 *)&data_DllField_000F3318 + (var_r4 << 5) + (h6 * 4));
        u8 ret = 2;
        if (arg3 != 0) {
            *arg3 = val;
        }
        return ret;
    }
    if (Len(&rec) > 0.0f) {
        var_r0_2 = 0xA;
        return var_r0_2;
    }
    temp_r5 = sub_DllField_00000C30(M2C_FIELD(arg0_l, s32 *, 0xC));
    temp_r0_2 = sub_DllField_00075C1C(h3, M2C_FIELD(arg0_l, s32 *, 0xC));
    if (temp_r0_2 != 9) {
        if (temp_r5 != temp_r0_2) {
            var_r0_2 = 0xE;
            return var_r0_2;
        }
        return sub_DllField_00064BFC(arg0_l, h3, h5, 0);
    }
    var_r0 = M2C_FIELD(arg0_l, u8 *, 0x14);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
