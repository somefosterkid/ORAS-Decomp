//@flags: fpreg
//! DllContestOhirome:0x00001A10 sub_DllContestOhirome_00001A10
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


extern "C" s32 sub_DllContestOhirome_000002B8(int, int, int, s32);
extern "C" s32 sub_DllContestOhirome_000002C0(void);
extern "C" s32 sub_DllContestOhirome_00000320(void* dev, u32 i);
extern "C" s32 sub_DllContestOhirome_00000328(...);
extern "C" s32 sub_DllContestOhirome_00000330(...);
extern "C" s32 sub_DllContestOhirome_00000338(u8 *, int);






extern s32 data_DllContestOhirome_00003040;

extern "C" void sub_DllContestOhirome_00001A10(Unk_DllContestOhirome_vtable_000034F0 *arg0) {
    s8 var_r0_3;
    u32 temp_r0_2;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r4_2;
    u8 temp_r0_5;
    u8 temp_r7;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_6;
    u8 *temp_r0;
    u8 *temp_r6;
    u8 *var_r4;
    temp_r0 = M2C_FIELD(((u8 *)arg0), u8 **, 4);
    temp_r6 = M2C_FIELD(temp_r0, u8 **, 0x1C);
    u8 *temp_r6_s = temp_r6;
    var_r4 = M2C_FIELD((temp_r0 + 0x1C), u8 **, 8);
    temp_r7 = M2C_FIELD(temp_r6, u8 *, 0xCF0);
    if (!(sub_DllContestOhirome_00000328(sub_DllContestOhirome_00000320(M2C_FIELD(temp_r6, void **, 0x2B8), 0), 0x1000, 0) == 0)) {
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), u8 **, 0x2C), u8 *, 4) != 0) goto block_4;
        if (arg0->m_15 != 0) goto block_4;
        arg0->m_15 = 1U;
    }
block_4:
    temp_r0_2 = arg0->m_8;
    switch (temp_r0_2) {
        case 6:
        goto sw0_6;
        case 7:
        goto sw0_7;
        case 8:
        goto sw0_8;
        case 9:
        goto sw0_9;
        default:
        return;
        case 0:
        temp_r0_3 = M2C_FIELD(temp_r6, u8 ***, 0x100);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, s32), 0x110)(temp_r0_3, 1, 0);
        var_r4_2 = 1;
        do {
            temp_r0_4 = M2C_FIELD((temp_r6 + (var_r4_2 * 4)), u8 ***, 0x100);
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, s32), 0x110)(temp_r0_4, 0, 1);
            var_r4_2 += 1;
        } while (var_r4_2 < 4U);
        sub_DllContestOhirome_00000330(temp_r6, 0x3C8);
        M2C_FIELD(temp_r6_s, s8 *, 0x6CC) = 0;
        M2C_FIELD(temp_r6_s, s8 *, 0x6CD) = 1;
        var_r0 = arg0->m_8 + 1;
        goto block_47;
        case 1:
        if (sub_DllContestOhirome_00000338(temp_r6_s, 0) == 0) {
            return;
        }
        {
            u32 *at_3 = &arg0->m_8;
            *at_3 = (u32) (arg0->m_8 + 1);
        }
        if (arg0->m_15 == 0) {
            return;
        }
        goto block_30;
        case 2:
        if (M2C_FIELD((var_r4 + (temp_r7 * 8)), u8 *, 4) == 0) {
            sub_DllContestOhirome_00000330(temp_r6_s, *(s32 *)((u8 *)&data_DllContestOhirome_00003040 + (M2C_FIELD(M2C_FIELD(temp_r6_s, u8 **, 0), s32 (**)(u8 *), 0x180)(temp_r6_s) * 4)));
            var_r0_2 = 3;
        } else {
            sub_DllContestOhirome_00000330(temp_r6_s, 0x3C9);
            var_r0_2 = 5;
        }
        arg0->m_8 = var_r0_2;
        {
            s8 *at = &M2C_FIELD(temp_r6_s, s8 *, 0x6CC);
            at[0] = 0;
            at[1] = 1;
        }
        return;
        case 3:
        if (sub_DllContestOhirome_00000338(temp_r6_s, 0) == 0) {
            return;
        }
        if (arg0->m_15 == 0) goto block_31;
block_30:
        var_r0 = 0xA;
        goto block_47;
block_31:
        sub_DllContestOhirome_00000330(temp_r6_s, 0x3CB);
        var_r0 = arg0->m_8 + 1;
        goto block_47;
        case 4:
        if (!(sub_DllContestOhirome_00000338(temp_r6_s, 1) == 0)) {
            var_r0 = 6;
            goto block_47;
        }
        return;
        case 5:
        if (!(arg0->m_15 == 0)) {
            if (!(sub_DllContestOhirome_00000338(temp_r6_s, 0) == 0)) {
                var_r0 = 8;
                goto block_47;
            }
            return;
        }
        if (sub_DllContestOhirome_00000338(temp_r6_s, 1) == 0) {
            return;
        }
        do {
            var_r0 = arg0->m_8 + 1;
            goto block_47;
sw0_6:
            sub_DllContestOhirome_00000330(temp_r6_s, 0x3CA);
            M2C_FIELD(temp_r6_s, s8 *, 0x6CC) = 0;
            M2C_FIELD(temp_r6_s, s8 *, 0x6CD) = 1;
            var_r0 = arg0->m_8 + 1;
            goto block_47;
sw0_7:
            if (sub_DllContestOhirome_00000338(temp_r6_s, 0) != 0) goto block_30;
            return;
sw0_8:
            sub_DllContestOhirome_000002B8(0, 0, 0xA, 0);
            var_r0 = arg0->m_8 + 1;
            goto block_47;
sw0_9:
        } while (sub_DllContestOhirome_000002C0() != 0);
        return;
block_47:
        arg0->m_8 = var_r0;
        return;
        case 10:
        temp_r0_5 = M2C_FIELD(var_r4, u8 *, 0x20);
        if (!((u32) temp_r0_5 < 3U)) {
            var_r0_3 = 4;
            var_r4 = 0;
            break;
        }
        var_r0_3 = 3;
        break;
    }
    (*(s8 *)&arg0->m_c) = var_r0_3;
    if (!((u32) temp_r0_5 < 3U)) {
        do {
            temp_r0_6 = M2C_FIELD((temp_r6_s + ((s32) var_r4 * 4)), u8 ***, 0x100);
            M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, s32), 0x110)(temp_r0_6, 0, 1);
            var_r4 += 1;
        } while ((u32) var_r4 < 4U);
    }
    var_r0 = 0;
    goto block_47;
}
