//@flags: fpreg
#include <math.h>
//! DllKawaigari:0x0001D71C sub_DllKawaigari_0001D71C
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_this_0001D71C.h"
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


extern "C" s32 sub_DllKawaigari_0001DADC(void);

//! DllKawaigari:0x0001D71C sub_DllKawaigari_0001D71C
extern "C" void sub_DllKawaigari_0001D71C(Unk_DllKawaigari_this_0001D71C *arg0) {
    Unk_DllKawaigari_this_0001D71C* arg0_c72 = arg0;
    f32 temp_s2;
    f32 temp_s2_c;
    f32 temp_s3;
    f32 temp_s4;
    f32 temp_s5;
    f32 var_s0;
    f32 var_s1;
    u32 temp_r1;
    u32 temp_r1_c;

    temp_s5 = arg0_c72->m_A0;
    u8* p_8C50 = &arg0_c72->m_8C;
    temp_r1 = (*p_8C50) - 5;
    temp_r1_c = temp_r1;
    temp_s4 = (f32) (s32) temp_s5;
    var_s1 = temp_s4 - 1.0f;
    var_s0 = temp_s4 + 1.0f;
    if (!(var_s1 >= 0.0f)) {
        var_s1 = 0.0f;
    }
    if (!((f32) temp_r1_c >= var_s0)) {
        var_s0 = (f32) temp_r1_c;
    }
    temp_s2 = fabsf(temp_s5 - temp_s4);
    temp_s2_c = temp_s2;
    temp_s3 = fabsf(temp_s5 - var_s1);
    if (!(temp_s2_c > temp_s3)) {
        if (!(temp_s2_c > fabsf(temp_s5 - var_s0))) {
            arg0_c72->m_A0 = temp_s4;
        } else {
            goto block_10;
        }
    } else if (!(temp_s3 > fabsf(temp_s5 - var_s0))) {
        arg0_c72->m_A0 = var_s1;
    } else {
block_10:
        f32 var_s0_t92 = var_s0;
        arg0_c72->m_A0 = var_s0_t92;
    }
    sub_DllKawaigari_0001DADC();
}
