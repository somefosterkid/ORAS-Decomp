//@flags: fpreg
//! DllContest:0x000094D4 sub_DllContest_000094D4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllContest/Unk_DllContestVtable_000150D0.h"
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


extern "C" u16 sub_DllContest_000002E0(const void*, u32);
extern "C" s32 sub_DllContest_000094D4(Unk_DllContestVtable_000150D0 *self, u32 arg1) {
    Unk_DllContestVtable_000150D0 *self_in;
    s32 sp0;
    s32 sp4;
    s16 temp_fp;
    s32 var_r0;
    s16 var_r3;
    s32 temp_r6;
    s32 temp_r7;
    u32 var_sb;
    s32 var_r4;
    void *temp_r0;
    u8 *temp_r1;
    u8 *temp_r5;
    s32 h6;
    s32 h5;
    temp_r0 = self->m_4;
    sp0 = 0;
    var_r3 = 1;
    temp_r1 = M2C_FIELD(temp_r0, u8 **, 0x38);
    void * h0 = temp_r0;
    {
        s32 *g_40 = &M2C_FIELD(h0, s32 *, 0x40);
        sp4 = g_40[0];
        {
            {
                s32 *g_8 = &M2C_FIELD(temp_r1, s32 *, 8);
                temp_r6 = g_8[0];
                temp_r7 = g_8[1];
            }
            var_r0 = 1;
            do {
                h5 = 0xCE9;
                self_in = self;
                u32 h10 = self_in->m_34;
                h6 = var_r0;
                if (h10 == M2C_FIELD((self_in->m_8 + (u8)var_r0), u8 *, h5)) {
                    var_r3 = h6;
                    break;
                }
                var_r0 += 1;
            } while ((u32) var_r0 < 5U);
            var_sb = 0;
            s16 h11 = var_r3;
            temp_fp = h11 - 1;
            while ((s16)var_sb < (u32) temp_fp) {
                Unk_DllContestVtable_000150D0 * h8 = self_in;
                s32 h1 = M2C_FIELD((h8->m_8 + (u16)var_sb), u8 *, 0xCEA);
                u32 h4 = h1 * 4;
                temp_r5 = (u8 *) (sp4 + (h4));
                for (var_r4 = 0; (u32) var_r4 < 4U; var_r4++) {
                    s32 h2 = (u16)var_r4;
                    s32 h3 = M2C_FIELD((temp_r6 + (sub_DllContest_000002E0(M2C_FIELD(temp_r5, u8 **, 0x2C), (u8) h2) * 8)), u8 *, -6) * 4;
                    s32 h7 = temp_r7 + (h3);
                    s32 h9 = h7;
                    if (M2C_FIELD((h9), u8 *, 1) == arg1) {
                        sp0 = (s32) (s16) (sp0 + 1);
                        break;
                    }
                }
                var_sb += 1;
            }
            return sp0;
        }
    }
}
