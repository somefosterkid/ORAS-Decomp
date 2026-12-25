//@flags: fpreg
//! DllContestOhirome:0x00001750 sub_DllContestOhirome_00001750
#include "types.h"
#include "DllContestOhirome/Unk_DllContestOhirome_vtable_000034D0.h"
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


extern "C" s32 sub_DllContestOhirome_000002C8(void);
extern "C" u8 *sub_DllContestOhirome_000002D0(void);
extern "C" s32 sub_DllContestOhirome_000002D8(void);
extern "C" s32 sub_DllContestOhirome_000002E0(void);
extern "C" s32 sub_DllContestOhirome_000002E8(void);
extern "C" s32 sub_DllContestOhirome_000002F0(void);
extern "C" s32 sub_DllContestOhirome_000002F8(u8 *);
extern "C" s32 sub_DllContestOhirome_00000300(u8 *, s32);
extern "C" s32 sub_DllContestOhirome_00000308(u8 *, s32);
extern "C" s32 sub_DllContestOhirome_00000310(void);
extern "C" s32 sub_DllContestOhirome_00000318(void);











extern "C" s32 sub_DllContestOhirome_00001750(Unk_DllContestOhirome_vtable_000034D0 *arg0, s32 arg1) {
    s32 var_r6;
    s32 var_z;
    u32 temp_r0;
    u32 temp_r1;
    u32 var_r0;
    u8 *temp_r5;
    sub_DllContestOhirome_000002C8();
    temp_r1 = arg0->m_10;
    temp_r5 = sub_DllContestOhirome_000002D0();
    var_z = temp_r1 == 2;
    if (temp_r1 <= 2U) {
        var_z = temp_r5 == 0;
    }
    if (var_z) {
        (*(s8 *)&arg0->m_14) = 0;
        return 1;
    }
    sub_DllContestOhirome_000002D8();
    if ((sub_DllContestOhirome_000002E0() != 0) || (sub_DllContestOhirome_000002D8(), (sub_DllContestOhirome_000002E8() != 0))) {
        sub_DllContestOhirome_000002D8();
        sub_DllContestOhirome_000002F0();
        if ((arg0->m_10 != 2) && (M2C_FIELD(temp_r5, u8 *, 0x106) == 0)) {
            sub_DllContestOhirome_000002F8(temp_r5);
            arg0->m_10 = 2U;
        }
    }
    temp_r0 = arg0->m_10;
    var_r6 = 0;
    switch (temp_r0) {
        default:
        break;
        case 0:
        sub_DllContestOhirome_00000300(temp_r5, arg1);
        arg0->m_10 = (u32) (arg0->m_10 + 1);
        break;
        case 1:
        if (sub_DllContestOhirome_00000308(temp_r5, arg1) != 0) {
            var_r0 = 3;
            arg0->m_10 = var_r0;
        }
        break;
        case 2:
        if (M2C_FIELD(temp_r5, u8 *, 0x106) != 0) {
            sub_DllContestOhirome_000002C8();
            sub_DllContestOhirome_00000310();
            sub_DllContestOhirome_000002C8();
            sub_DllContestOhirome_00000318();
            var_r0 = 4;
            arg0->m_10 = var_r0;
        }
        break;
        case 3:
        arg0->m_10 = 0U;
        var_r6 = 1;
        (*(s8 *)&arg0->m_14) = 1;
        break;
        case 4:
        arg0->m_10 = 0U;
        var_r6 = 1;
        (*(s8 *)&arg0->m_14) = 0;
        break;
    }
    return var_r6;
}
