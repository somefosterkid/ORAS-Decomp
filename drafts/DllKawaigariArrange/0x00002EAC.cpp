//! DllKawaigariArrange:0x00002EAC sub_DllKawaigariArrange_00002EAC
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllKawaigariArrange_000003C0(...);

//! DllKawaigariArrange:0x00002EAC sub_DllKawaigariArrange_00002EAC
extern "C" s32 sub_DllKawaigariArrange_00002EAC(u8 *arg0) {
    u32 h3;
    s16 temp_r3;
    u8* arg0_c21 = arg0;
    u8* arg0_c99 = arg0_c21;
    s32 var_r1;
    s32 var_r1_c;
    s32 var_hi;
    s32 var_hi_2;
    s32 var_ip;
    s32 var_lr;
    s32 var_r5;
    u32 var_lr_2;
    u32 var_r4;
    u8 temp_r3_2;
    u8 temp_r3_2_c;
    u8 temp_r4;
    u8 temp_r6;
    u8 *temp_ip;
    u8 *temp_r2;
    u8 * h1 = arg0_c99;
    temp_ip = M2C_FIELD(h1, u8 **, 0x34);
    temp_r2 = M2C_FIELD(temp_ip, u8 **, 0xC);
    {
        s32 rc = M2C_FIELD(temp_r2, s16 *, 0x40);
        var_r1 = rc;
    }
    var_r1_c = var_r1;
    {
        {
            s16 *g_42 = &M2C_FIELD(temp_r2, s16 *, 0x42);
            s16 rc = (*g_42);
            temp_r3 = rc;
        }
    }
    if ((s32) var_r1_c < 0) {
        var_r1_c += temp_r3;
    } else if ((s32) temp_r3 <= (s32) var_r1_c) {
        var_r1_c -= temp_r3;
    }
    const s32 kept1 = 0;
    const s32 kept1_in1 = kept1;
    var_r4 = kept1;
    var_r5 = kept1_in1;
    var_lr = kept1;
loop_5:
    temp_r6 = M2C_FIELD((temp_r2 + var_lr), u8 *, 0x116);
    u8 temp_r6_t21 = temp_r6;
    var_hi = (u32) temp_r6_t21 > 0U;
    if (temp_r6 != 0) {
        var_r4 += 1;
        var_hi = var_r4 > (u32) var_r1_c;
    }
    if (!var_hi) {
        var_lr += 1;
        s32 h0 = kept1_in1;
        const int &k0 = h0;
        if (var_lr >= 0xE) {
            var_lr = k0;
        } else {
            goto loop_5;
        }
    }
    u8 *temp_r2_s = temp_r2;
    u8 held2 = M2C_FIELD(temp_ip, u8 *, 0x31);
    u8 held1 = M2C_FIELD((var_lr + temp_r2_s), u8 *, 0x116);
    if ((u32) held1 > (u32) (held2)) {
        var_lr_2 = kept1_in1;
        var_ip = kept1_in1;
        for (;;) {
            temp_r3_2 = M2C_FIELD((temp_r2_s + var_ip), u8 *, 0x116);
            temp_r3_2_c = temp_r3_2;
            var_hi_2 = (u32) temp_r3_2_c > 0U;
            h3 = (u32) var_r1_c;
            if (temp_r3_2_c != 0) {
                var_lr_2 += 1;
                var_hi_2 = h3 < var_lr_2;
            }
            if (var_hi_2) {
                var_r5 = var_ip;
            } else {
                var_ip += 1;
                if (var_ip < 0xE) {
                    continue;
                }
            }
            u8 * h2 = (var_r5 * 0xF) + temp_r2_s + 0x44;
            if (sub_DllKawaigariArrange_000003C0(M2C_FIELD(arg0_c99, s32 *, 0x10), *(h2 + (M2C_FIELD(temp_ip, u8 *, 0x31)))) != 0) {
                return 1;
            }
            {
            }
            break;
        }
    }
    return 0;
}
