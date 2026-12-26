//! DllContest:0x00001AD8 sub_DllContest_00001AD8
#include "types.h"
#include "DllContest/Unk_DllContestVtable_00015090.h"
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


extern "C" u8 *sub_DllContest_000001C0(u32 size, void* heap);
extern "C" s32 sub_DllContest_000001F0(s32);
extern "C" s32 sub_DllContest_000001F8(s32);
extern "C" s32 sub_DllContest_00000238(s32, int, s32);
extern "C" s32 sub_DllContest_00000240(s32, s32, s32);
extern "C" s32 sub_DllContest_00000248(s32, s32, int);
extern "C" s32 sub_DllContest_00000290(void);
extern "C" u8 *sub_DllContest_00000298(void);
extern "C" s32 sub_DllContest_000002A0(void);
extern "C" s32 sub_DllContest_000002A8(...);
extern "C" s32 sub_DllContest_000002B0(void);
extern "C" s32 sub_DllContest_000002B8(...);
extern "C" s32 sub_DllContest_000002C0(u8 *);
extern "C" s32 sub_DllContest_000002C8(s32, int, s32, int, int, s32);
extern "C" s32 sub_DllContest_000002D0(u8 *, int, int);
extern "C" s32 sub_DllContest_000002D8(s32);
extern "C" s32 sub_DllContest_000002E0(const void*, u32);
extern "C" s32 sub_DllContest_000002E8(u8 *);
extern "C" s32 sub_DllContest_000002F0(s32);
extern "C" s32 sub_DllContest_000002F8(u8 *);
extern "C" s32 sub_DllContest_00000300(u8 *);
extern "C" s32 sub_DllContest_00000308(s32);
extern "C" s32 sub_DllContest_00000310(...);
extern "C" s32 sub_DllContest_00000318(void);
extern "C" s32 sub_DllContest_00000994(...);
extern "C" s32 sub_DllContest_0000B550(u8 *);
extern "C" s32 sub_DllContest_00010378(u8 *);
extern "C" s32 sub_DllContest_00011F10(s32);




























extern s32 data_DllContest_000150F0;

static __forceinline s32 Step1(s32 sp4, u8 *const &temp_r0, u8 *temp_r6, u8 * &temp_r6_c, u8 * &temp_r7, u8 * &temp_sb) {
    {
        u8 * ahead = M2C_FIELD(temp_r0, u8 **, 0x24);
        sp4 = M2C_FIELD(temp_r0, s32 *, 0x28);
        temp_r6 = M2C_FIELD(temp_r0, u8 **, 0x1C);
        temp_r6_c = temp_r6;
        {
            u8 * *g_30 = &M2C_FIELD(temp_r0, u8 **, 0x30);
            temp_r7 = (*g_30);
            temp_sb = ahead;
        }
    }
    return sp4;
}
extern "C" void sub_DllContest_00001AD8(Unk_DllContestVtable_00015090 *arg0) {
    Unk_DllContestVtable_00015090 *arg0_c2 = arg0;
    Unk_DllContestVtable_00015090 *arg0_c = arg0_c2;
    s32 sp4;
    s32 sp8;
    s32 var_r5;
    u32 temp_r0_3;
    u32 var_r0;
    u8 temp_r0_4;
    u8 var_r0_2;
    u8 **temp_r0_5;
    u8 **temp_r0_7;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_6;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_r6_c;
    u8 *temp_r7;
    u8 *temp_sb;
    u8 *temp_sl;
    int kHeld0 = 0;
    s32 zero = kHeld0;
    temp_r0 = M2C_FIELD(((u8 *)arg0_c), u8 **, 4);
    sp4 = Step1(sp4, temp_r0, temp_r6, temp_r6_c, temp_r7, temp_sb);
    temp_sl = M2C_FIELD(temp_r0, u8 **, 0x2C);
    sp8 = M2C_FIELD(temp_r6_c, s32 *, 0x190);
    temp_r5 = M2C_FIELD(temp_r7, u8 **, 0x10);
    if ((M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x40), u8 *, 4) == 1) && ((u32) arg0_c->m_8 <= 4U)) {
        sub_DllContest_00000290();
        temp_r0_2 = sub_DllContest_00000298();
        if (temp_r0_2 != 0) {
            if ((sub_DllContest_000002A8(sub_DllContest_000002A0()) != 0) || (sub_DllContest_000002A0(), (sub_DllContest_000002B0() != 0))) {
                sub_DllContest_000002B8(sub_DllContest_000002A0());
                if (M2C_FIELD(temp_r0_2, u8 *, 0x106) == 0) {
                    sub_DllContest_000002C0(temp_r0_2);
                    goto block_7;
                }
            }
        } else {
block_7:
            arg0_c->m_8 = 9U;
        }
    }
    temp_r0_3 = arg0_c->m_8;
    switch (temp_r0_3) {
    default:
        return;
    case 0:
        u8 * temp_sb_in = temp_sb;
        temp_r0_4 = M2C_FIELD(temp_sb_in, u8 *, 1);
        if (M2C_FIELD(temp_sl, s32 *, 0x18) & 0x60) {
            sub_DllContest_000002C8(M2C_FIELD(temp_r5, s32 *, 0x14), 0, temp_r0_4 + 1, 1, zero, 1);
            {
                s32 k1 = 1;
                sub_DllContest_00000238(M2C_FIELD(temp_r5, s32 *, 0xC), k1, M2C_FIELD(temp_r5, s32 *, 0x18));
            }
            sub_DllContest_00000240(M2C_FIELD(temp_r5, s32 *, 0x14), M2C_FIELD(temp_r5, s32 *, 0x1C), M2C_FIELD((temp_r5 + 0x14), s32 *, 4));
            sub_DllContest_00000248(sp8, M2C_FIELD(temp_r5, s32 *, 0x1C), 0);
            {
                s8 *at_0 = &M2C_FIELD(temp_r7, s8 *, 0x256);
                *at_0 = 1;
            }
            var_r0 = 4;
            M2C_FIELD(temp_r7, s8 *, 0x255) = 1;
        } else {
            if ((u32) temp_r0_4 < 4U) {
                s32 val = 1;
                s32 val_2 = 1;
                sub_DllContest_000002C8(M2C_FIELD(temp_r5, s32 *, 0x14), 0, temp_r0_4 + 1, val, zero, val_2);
                sub_DllContest_00000238(M2C_FIELD(temp_r5, s32 *, 0xC), zero, M2C_FIELD(temp_r5, s32 *, 0x18));
                sub_DllContest_00000240(M2C_FIELD(temp_r5, s32 *, 0x14), M2C_FIELD(temp_r5, s32 *, 0x1C), M2C_FIELD((temp_r5 + 0x14), s32 *, 4));
                sub_DllContest_00000248(sp8, M2C_FIELD(temp_r5, s32 *, 0x1C), 0);
            } else {
                sub_DllContest_000002C8(M2C_FIELD(temp_r5, s32 *, 0x14), 0, temp_r0_4 + 1, 0xFC, zero, 1);
                sub_DllContest_00000238(M2C_FIELD(temp_r5, s32 *, 0xC), 252, M2C_FIELD(temp_r5, s32 *, 0x18));
                sub_DllContest_00000240(M2C_FIELD(temp_r5, s32 *, 0x14), M2C_FIELD(temp_r5, s32 *, 0x1C), M2C_FIELD((temp_r5 + 0x14), s32 *, 4));
                sub_DllContest_00000248(sp8, M2C_FIELD(temp_r5, s32 *, 0x1C), 0);
            }
block_26:
            var_r0 = arg0_c->m_8 + 1;
        }
block_27:
        arg0_c->m_8 = var_r0;
        break;
    case 1:
        sub_DllContest_00010378(M2C_FIELD(M2C_FIELD(((u8 *)arg0_c), u8 **, 4), u8 **, 0x30));
        temp_r0_5 = M2C_FIELD(temp_r6_c, u8 ***, 0x100);
        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, s32), 0x110)(temp_r0_5, 0, 1);
        sub_DllContest_000002D0(temp_r6_c, 0, 0);
        sub_DllContest_000002D8(M2C_FIELD(temp_r6_c, s32 *, 0x198));
        goto block_26;
    case 2:
        var_r0 = 3;
        goto block_27;
    case 3:
        if (sub_DllContest_0000B550(M2C_FIELD(M2C_FIELD(((u8 *)arg0_c), u8 **, 4), u8 **, 0x30)) != 0) {
            temp_r0_6 = M2C_FIELD(M2C_FIELD(((u8 *)arg0_c), u8 **, 4), u8 **, 0x30);
            if (M2C_FIELD(temp_r0_6, u8 *, 0x255) != 0) {
                var_r5 = M2C_FIELD(temp_r0_6, s32 *, 0x250);
            } else {
                var_r5 = 0x13;
            }
            sub_DllContest_00000994(sp4, sub_DllContest_000002E0(M2C_FIELD(M2C_FIELD(temp_r6_c, u8 **, 0xCF4), const void **, 0x30), (u8) var_r5), 1, M2C_FIELD(M2C_FIELD((temp_r6_c + 0xC00), u8 **, 0xF4), s32 *, 0x30), var_r5);
            arg0_c->m_8 = 5U;
            sub_DllContest_000001F8(sp8);
            return;
        }
        break;
    case 4:
        if ((sub_DllContest_000001F0(sp8) == 0) && (sub_DllContest_0000B550(M2C_FIELD(M2C_FIELD(((u8 *)arg0_c), u8 **, 4), u8 **, 0x30)) != 0)) {
            sub_DllContest_000001F8(sp8);
            arg0_c->m_8 = (u32) (arg0_c->m_8 + 1);
            return;
        }
        break;
    case 5:
        sub_DllContest_00011F10(M2C_FIELD(M2C_FIELD(((u8 *)arg0_c), u8 **, 4), s32 *, 0x48));
        var_r0 = arg0_c->m_8 + 1;
        goto block_27;
    case 6:
        var_r0 = 7;
        goto block_27;
    case 7:
        sub_DllContest_000002E8(temp_r6_c);
        temp_r0_7 = M2C_FIELD(temp_r6_c, u8 ***, 0x100);
        M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32, s32), 0x110)(temp_r0_7, 1, 0);
        sub_DllContest_000002F0(M2C_FIELD(temp_r6_c, s32 *, 0x198));
        if (M2C_FIELD(temp_r6_c, u8 *, 0x268) == 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        M2C_FIELD(temp_r6_c, u8 *, 0x268) = var_r0_2;
        sub_DllContest_000002F8(temp_r6_c);
        var_r0 = arg0_c->m_8 + 1;
        goto block_27;
    case 8:
        if ((sub_DllContest_00000300(temp_r6_c) != 0) && (sub_DllContest_00000308(M2C_FIELD(temp_r6_c, s32 *, 0x198)) != 0)) {
            M2C_FIELD(temp_r6_c, s8 *, 0x267) = 0;
            arg0_c->m_8 = 0U;
            (*(s8 *)&arg0_c->m_c) = 7;
            return;
        }
        break;
    case 9:
        sub_DllContest_00000290();
        temp_r0_8 = sub_DllContest_00000298();
        if (temp_r0_8 != 0) {
            if (M2C_FIELD(temp_r0_8, u8 *, 0x106) != 0) {
                sub_DllContest_00000310(sub_DllContest_00000290());
                sub_DllContest_00000290();
                sub_DllContest_00000318();
                goto block_51;
            }
        } else {
block_51:
            (*(s8 *)&arg0_c->m_2c) = 0;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0_c), u8 **, 4), u8 **, 0x40), s8 *, 0xA0) = 0;
            temp_r5_2 = M2C_FIELD(((u8 *)arg0_c), u8 **, 4);
            temp_r0_9 = sub_DllContest_000001C0(0xC, M2C_FIELD(temp_r5_2, void **, 0x14));
            if (temp_r0_9 != 0) {
                M2C_FIELD(temp_r0_9, u8 **, 4) = 0;
                M2C_FIELD(temp_r0_9, s32 **, 0) = &data_DllContest_000150F0;
                M2C_FIELD(temp_r0_9, s32 *, 8) = 0;
            }
            M2C_FIELD(temp_r5_2, u8 **, 0x10) = temp_r0_9;
            M2C_FIELD(temp_r0_9, u8 **, 4) = temp_r5_2;
            arg0_c->m_8 = 0U;
            return;
        }
        break;
    }
}
