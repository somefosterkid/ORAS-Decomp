//@flags: fpreg
//! DllContestOhirome:0x0000222C sub_DllContestOhirome_0000222C
#include "types.h"
#include "DllContestOhirome/Unk_DllContestOhirome_vtable_000034F0.h"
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


extern "C" s32 sub_DllContestOhirome_000001A0(u8 *);
extern "C" s32 sub_DllContestOhirome_00000330(u8 *, int);
extern "C" s32 sub_DllContestOhirome_00000338(u8 *, int);
extern "C" s32 sub_DllContestOhirome_00000358(u8 *, u8, u8);
extern "C" s32 sub_DllContestOhirome_00000360(u8 *);
extern "C" s32 sub_DllContestOhirome_00000368(int, int);






//! DllContestOhirome:0x0000222C sub_DllContestOhirome_0000222C
extern "C" void sub_DllContestOhirome_0000222C(Unk_DllContestOhirome_vtable_000034F0 *arg0) {
    Unk_DllContestOhirome_vtable_000034F0 *arg0_c2 = arg0;
    Unk_DllContestOhirome_vtable_000034F0*arg0_c = arg0_c2;
    s32 temp_r1;
    u32 var_r4_2;
    u8 temp_r0;
    u8 temp_r0_c2;
    u8 temp_r0_c;
    u8 temp_r3;
    u8 temp_r3_c;
    u8 **temp_r0_2;
    u32 var_r4;
    u32 var_r5;
    u8 *temp_r1_2;
    u8 *temp_r6;
    temp_r1 = (*(s32 *)&arg0_c->m_8);
    u8 *ptr0 = M2C_FIELD(((u8 *)arg0_c), u8 **, 4);
    temp_r6 = M2C_FIELD(ptr0, u8 **, 0x1C);
    if (!(temp_r1 == 0)) {
        if (temp_r1 == 1) {
            goto block_6;
        }
        if (temp_r1 != 2) {
            return;
        }
        if (sub_DllContestOhirome_000001A0(temp_r6) != 0) {
            goto block_8;
        }
        sub_DllContestOhirome_00000360(temp_r6);
        var_r4 = 0;
        var_r5 = 1;
        goto loop_10;
    }
    sub_DllContestOhirome_00000368(0x100BF, 0);
    sub_DllContestOhirome_00000330(temp_r6, 0x3C7);
    goto block_7;
block_6:
    if (sub_DllContestOhirome_00000338(temp_r6, 0) != 0) {
block_7:
        (*(s32 *)&arg0_c->m_8) = (s32) ((*(s32 *)&arg0_c->m_8) + 1);
    }
block_8:
    return;
block_9:
    var_r5 = var_r4 + 1;
    if (!((u32) var_r5 >= 4U)) {
loop_10:
        temp_r1_2 = temp_r6 + var_r4;
        int k5 = 0xCF0;
        temp_r0 = M2C_FIELD(temp_r1_2, u8 *, k5);
        temp_r0_c2 = temp_r0;
        temp_r0_c = temp_r0_c2;
        {
            u8 * temp_r6_t46 = temp_r6;
            temp_r3 = M2C_FIELD(((u8 *) (temp_r6_t46 + var_r5)), u8 *, 0xCF0);
            temp_r3_c = temp_r3;
            if (!((u32) *(s32 *)(M2C_FIELD(temp_r6, s32 *, 0xCF4) + ((temp_r0_c * 0xC) + 0x41)) <= (u32) *(s32 *)(M2C_FIELD(temp_r6, s32 *, 0xCF4) + ((temp_r3_c * 0xC) + 0x41)))) {
                { u8 *at_0 = &M2C_FIELD(temp_r1_2, u8 *, 0xCF0); *at_0 = temp_r3_c; }
                {
                    u8 *at_1 = &M2C_FIELD(((u8 *) (temp_r6_t46 + var_r5)), u8 *, 0xCF0);
                    *at_1 = temp_r0_c;
                }
                u8 * temp_r6_in = temp_r6;
                u8 a_10 = var_r4;
                u8 a_33 = a_10;
                sub_DllContestOhirome_00000358(temp_r6_in, a_33, var_r5);
            }
        }
        var_r5 += 1;
        if ((u32) var_r5 < 4U) {
            goto loop_10;
        }
    }
    var_r4 += 1;
    if ((u32) var_r4 < 3U) {
        goto block_9;
    }
    var_r4_2 = 0;
    do {
        temp_r0_2 = M2C_FIELD((temp_r6 + (var_r4_2 * 4)), u8 ***, 0x100);
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32, s32), 0x110)(temp_r0_2, 0, 1);
        var_r4_2 += 1;
    } while (4U > var_r4_2);
    (*(s32 *)&arg0_c->m_8) = 0;
    {
        s8 *at_4 = &(*(s8 *)&arg0_c->m_c);
        *at_4 = 1;
    }
    return;
}
