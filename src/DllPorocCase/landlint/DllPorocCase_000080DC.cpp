//! DllPorocCase:0x000080DC sub_DllPorocCase_000080DC
// twin of 0x003529A0 sub_main_003529A0 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "DllPorocCase/sub_DllPorocCase_0000086C.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"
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


extern "C" s32 sub_DllPorocCase_0000018C(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPorocCase_000081FC(u8 *, int, int);



extern "C" void sub_DllPorocCase_000080DC(Unk_DllPorocCase_vtable_00010ADC *arg0, s32 arg1) {
    s16 temp_r0;
    s16 temp_r1_2;
    s16 var_r0;
    s16 var_r1_2;
    s32 var_r0_2;
    s32 var_r1;

    var_r0 = (*(s16 *)&arg0->m_e2);
    var_r0 = (var_r0 < 0) ? -var_r0 : var_r0;
    if (((s16) var_r0 <= 6) || (arg1 != 0)) {
        (*(s16 *)&arg0->m_e2) = 0;
        var_r1 = (s16) arg0->m_dc % (arg0->m_aa);
        if (var_r1 < 0) {
            var_r1 = 0 - var_r1;
        }
        temp_r0 = (s16) var_r1;
        if (temp_r0 != 0) {
            if ((s32) temp_r0 > (s32) ((arg0->m_aa) >> 1)) {
                temp_r1_2 = (arg0->m_aa) - temp_r0;
                if (arg1 != 0) {
                    sub_DllPorocCase_000081FC(((u8 *)arg0), temp_r1_2, arg1 ^ 1);
                    if (!((u32) (sub_DllPorocCase_0000086C(arg0->m_dc, arg0->m_aa) >> 32) == 0)) {
                        /* Duplicate return node #17. Try simplifying control flow for better match */
                        sub_DllPorocCase_0000018C(0, 0, 0);
                    }
                } else {
                    if ((s32) temp_r1_2 < 6) {
                        var_r1_2 = 1;
                    } else {
                        var_r1_2 = 6;
                    }
                    sub_DllPorocCase_000081FC(((u8 *)arg0), var_r1_2, 1);
                }
            } else if (arg1 != 0) {
                sub_DllPorocCase_000081FC(((u8 *)arg0), (s16) (0 - temp_r0), arg1 ^ 1);
                if ((u32) (sub_DllPorocCase_0000086C(arg0->m_dc, arg0->m_aa) >> 32) != 0) {
                    sub_DllPorocCase_0000018C(0, 0, 0);
                }
            } else {
                if ((s32) temp_r0 < 6) {
                    var_r0_2 = 1;
                } else {
                    var_r0_2 = 6;
                }
                sub_DllPorocCase_000081FC(((u8 *)arg0), (s16) (0 - var_r0_2), 1);
            }
        }
    }
}