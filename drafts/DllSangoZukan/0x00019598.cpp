//@flags: O2
//! DllSangoZukan:0x00019598 sub_DllSangoZukan_00019598
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AF4.h"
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



extern s32 data_DllSangoZukan_0002F42C;

//! DllSangoZukan:0x00019598 sub_DllSangoZukan_00019598
extern "C" void sub_DllSangoZukan_00019598(Unk_DllSangoZukan_vtable_00030AF4 *arg0, s32 arg1, M2C_UNK32 *arg2) {
    M2C_UNK32 var_r1;
    s16 temp_ip_2;
    s16 temp_r5;
    s16 temp_r5_2;
    s16 temp_r6;
    s16 temp_r7;
    s32 var_r5;
    s32 var_ip;
    s32 var_ip_2;
    s32 var_r0;
    s32 var_r1_2;
    s32 var_r4;
    u8 *temp_ip;
    *(f32 *)arg2 = 0.0f;
    u8 h3 = arg0->m_4;
    var_r0 = -1;
    var_r4 = 0;
    u32* p_3c10 = &arg0->m_3c;
    if (h3 != 5 || (*(s32 *)&(*p_3c10)) != 1) {
        return;
    }
    temp_ip = M2C_FIELD(((u8 *)arg0), u8 **, 0x10);
    if (M2C_FIELD(temp_ip, u8 *, 0xBD2) == 0) {
        goto block_13;
    }
    temp_r5 = arg0->m_48;
    var_ip = 0;
    if ((s32) temp_r5 <= 0) {
        goto block_34;
    }
loop_6:
    if (M2C_FIELD((((u8 *)arg0) + (var_ip * 4)), s16 *, 0x4A) != arg1) {
        goto block_30;
    }
    var_r4 = 1;
    if (!(var_ip < 0)) {
        var_r0 = var_ip;
        goto block_10;
    }
    return;
block_10:
    if (var_r0 == -1) {
        goto block_34;
    }
    if (var_r4 == 0) {
        goto block_32;
    }
    var_r1 = M2C_FIELD((((u8 *)arg0) + (var_r0 * 4)), M2C_UNK32 *, 0x2284);
    goto block_33;
block_13:
    if (M2C_FIELD(temp_ip, u8 *, 0x64) == 0) {
        goto block_23;
    }
    var_r5 = arg0->m_48;
    var_r0 = 0;
    if (!((s32) var_r5 <= 0)) {
        var_ip_2 = 0;
        goto loop_17;
    }
    goto block_32;
loop_17:
    temp_r6 = M2C_FIELD((((u8 *)arg0) + (var_ip_2 * 4)), s16 *, 0x4A);
    if (!((s32) temp_r6 > arg1)) {
        var_r0 = var_ip_2;
    }
    if (!(temp_r6 != arg1)) {
        var_r4 = 1;
    }
    var_r5 -= 1;
    var_ip_2 += 1;
    if (var_r5 != 0) {
        goto loop_17;
    }
    goto block_10;
block_23:
    u8 * h1 = (u8 *)&data_DllSangoZukan_0002F42C;
    temp_r7 = arg0->m_48;
    temp_ip_2 = M2C_FIELD((((s32 *)(h1 + ((u16) arg1 * 2)))), s16 *, 0);
    var_r1_2 = 0;
    var_r0 = 0;
    s32 h0 = (s32) temp_r7;
    if ((s32) temp_r7 <= 0) {
        goto block_32;
    }
    do {
        temp_r5_2 = M2C_FIELD((((s32 *)(h1 + (M2C_FIELD((((u8 *)arg0) + (var_r1_2 * 4)), u16 *, 0x4A) * 2)))), s16 *, 0);
        s16 h2 = temp_ip_2;
        if (!((s32) h2 < (s32) temp_r5_2)) {
            var_r0 = var_r1_2;
        }
        if (!(temp_r5_2 != temp_ip_2)) {
            var_r4 = 1;
        }
        var_r1_2 += 1;
    } while (h0 > var_r1_2);
    goto block_10;
block_30:
    var_ip += 1;
    if ((s32) temp_r5 > var_ip) {
        goto loop_6;
    }
    goto block_10;
block_32:
    var_r1 = M2C_FIELD((((u8 *)arg0) + (var_r0 * 4)), M2C_UNK32 *, 0xBB4);
block_33:
    *arg2 = var_r1;
block_34:
    return;
}
