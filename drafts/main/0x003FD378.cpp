//! 0x003FD378 sub_main_003FD378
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" u32 sub_main_0012FE90(void* a, u32 b);
extern "C" s32 sub_main_003016E0(...);
extern "C" s32 sub_main_003FD1A8(...);
extern "C" s32 sub_main_003FDBE0(u8 *, u16, s32);
extern "C" s32 sub_main_00406E94(s32, int);
extern "C" s32 sub_main_004698D8(int, int, s32, u8 *, int);
extern "C" s32 sub_main_00478B60(u16, int, int, int);
extern "C" u32 sub_main_004EB63C(s32, int);
extern "C" u16 sub_main_004EB768(s32, s32, int);
extern "C" s32 sub_main_004EBA8C(s32, int);
extern "C" s32 sub_main_004EBBD4(s32, int, s32, int);
extern "C" u16 sub_main_004EC120(s32, int, s32, int);
extern "C" u16 sub_main_004EC1FC(s32, s32, int);














extern s32 data_00588610;
extern s32 data_0058865C;
extern s32 data_00588670;

static inline void TwinHeld(u8 * arg0, int kHeld)
{
    {
        s32 *at_0 = &M2C_FIELD(arg0, s32 *, 0x1C);
        *at_0 = kHeld;
    }
}

extern "C" s32 sub_main_003FD378(u8 *arg0, s32 arg1, s32 arg2) {
    u16 var_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r6_3;
    s32 temp_r7;
    s32 temp_r7_c;
    u64 temp_ret;
    s32 var_r7;
    s32 var_r8;
    u16 var_sl;
    u32 temp_r6;
    u32 temp_sb;
    s32 temp_r6_2;
    s32 *temp_r5;
    var_r8 = 0;
    var_sl = 0;
    TwinHeld(arg0, 0);
    sub_main_003016E0(arg0 + 0x1C + 4, 0x100, arg2);
    if (!(arg1 == 0)) {
        if (!(arg1 != 1)) {
            var_r8 = 1;
            goto block_4;
        }
        sub_00126174(0, 0, 0);
    }
block_4:
    temp_r5 = (s32 *)((u8 *)(&data_00588610) + (var_r8 * 0xC));
    {
        u64 rc = sub_main_0012FE90(M2C_FIELD(arg0, void **, 8), M2C_FIELD(temp_r5, u16 *, 8));
        temp_ret = rc;
    }
    temp_r1 = (u32) (temp_ret >> 32);
    if (temp_ret != 0) {
        {
            s32 arg3_2 = 1;
            s32 arg3_1 = 4;
            sub_main_003FD1A8(arg0, arg3_1, arg3_2, M2C_FIELD(temp_r5, u16 *, 6));
        }
        sub_main_003FD1A8(arg0, 5, 0, 0U);
        sub_main_003FD1A8(arg0, 6, 0, 0U);
    } else {
        u8 *temp_r3;
        u32 temp_r0;
        if (!(var_r8 == 0)) {
            {
                u32 rc = sub_main_004EB63C(M2C_FIELD(arg0, s32 *, 4), 0);
                temp_r0 = rc;
            }
            temp_sb = temp_r0;
            temp_r6 = temp_r0;
            if (!(sub_main_004EBA8C(M2C_FIELD(arg0, s32 *, 4), 0) == 0)) {
                var_r7 = 0x13;
                goto block_33;
            }
        } else {
            if (arg1 == 0) {
                goto block_20;
            }
            if (arg1 != 1) {
                sub_00126174(0, 0, 0);
block_15:
                temp_r0_2 = sub_main_003FDBE0(arg0, var_sl, arg1);
                if (!((s32) temp_r0_2 < 0)) {
                    if ((u32) temp_r0_2 < 8U) {
                        goto block_18;
                    }
                }
                sub_00126174(0, 0, 0);
block_18:
                temp_r7 = M2C_FIELD(((s32 *)((u8 *)(&data_00588670) + (temp_r0_2 * 4))), s32 *, 0);
                temp_r7_c = temp_r7;
                sub_main_003FD1A8(arg0, 0xA, 0, var_sl);
                sub_main_003FD1A8(arg0, 4, 1, M2C_FIELD(temp_r5, u16 *, 0));
                sub_main_003FD1A8(arg0, 5, 0, 0U);
                sub_main_003FD1A8(arg0, 0xC, 0, temp_r7_c);
                sub_main_003FD1A8(arg0, 0xD, 0, temp_r7_c);
                sub_main_003FD1A8(arg0, 6, 0, 0U);
                if (temp_r0_2 == 7) {
                    goto block_23;
                }
                sub_main_003FD1A8(arg0, 4, 1, M2C_FIELD(temp_r5, u16 *, 2) + temp_r0_2);
                sub_main_003FD1A8(arg0, 5, 0, 0U);
                sub_main_003FD1A8(arg0, 6, 0, 0U);
                goto block_51;
block_20:
                var_r0 = sub_main_004EC1FC(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC), 1);
            } else {
                var_r0 = sub_main_004EB768(M2C_FIELD(arg0, s32 *, 4), temp_r1, 0);
            }
            var_sl = var_r0;
            goto block_15;
block_23:
            sub_main_003FD1A8(arg0, 4, 1, M2C_FIELD(temp_r5, u16 *, 4));
            sub_main_003FD1A8(arg0, 5, 0, 0U);
            sub_main_003FD1A8(arg0, 6, 0, 0U);
            s32 * h2 = temp_r5;
            sub_main_00478B60(M2C_FIELD(h2, u16 *, 0xA), 0, 0, 0);
            sub_main_00406E94(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(h2, u16 *, 8));
            goto block_51;
        }
        var_r7 = 0;
        if (!((u32) *(u16 *)0x588632 >= temp_r6)) {
            var_r7 = 1;
        } else {
            goto block_33;
        }
loop_27:
        if (!((u32) M2C_FIELD((0x588602 + ((s32) (var_r7 * 2))), u16 *, 0) >= temp_r6)) {
            if ((u32) M2C_FIELD((((s32) (var_r7 * 2)) + 0x588632), u16 *, 2) < temp_r6) {
                goto block_39;
            }
            var_r7 += 1;
        }
        if (!(var_r7 < 0)) {
            if ((u32) var_r7 < 0x14U) {
                goto block_33;
            }
        }
        sub_00126174(0, 0, 0);
block_33:
        temp_r6_2 = M2C_FIELD(((u8 *)&data_0058865C + var_r7), u8 *, 0);
        if (!((s32) temp_r6_2 < 0)) {
            if ((u32) temp_r6_2 < 8U) {
                goto block_36;
            }
        }
        sub_00126174(0, 0, 0);
block_36:
        temp_r6_3 = M2C_FIELD(((s32 *)((u8 *)(&data_00588670) + (temp_r6_2 * 4))), s32 *, 0);
        sub_main_003FD1A8(arg0, 0xA, 0, temp_sb);
        sub_main_003FD1A8(arg0, 4, 1, M2C_FIELD(temp_r5, u16 *, 0));
        sub_main_003FD1A8(arg0, 5, 0, 0U);
        sub_main_003FD1A8(arg0, 0xC, 0, temp_r6_3);
        sub_main_003FD1A8(arg0, 0xD, 0, temp_r6_3);
        sub_main_003FD1A8(arg0, 6, 0, 0U);
        sub_main_003FD1A8(arg0, 0xA, 1, sub_main_004EC120(M2C_FIELD(arg0, s32 *, 4), 1, M2C_FIELD(arg0, s32 *, 0xC), 0));
        sub_main_003FD1A8(arg0, 4, 1, M2C_FIELD(temp_r5, u16 *, 0) + 1);
        sub_main_003FD1A8(arg0, 5, 0, 0U);
        sub_main_003FD1A8(arg0, 6, 0, 0U);
        if (sub_main_004EBBD4(M2C_FIELD(arg0, s32 *, 4), 1, M2C_FIELD(arg0, s32 *, 0xC), 0) != 0) {
            sub_main_003FD1A8(arg0, 4, 1, M2C_FIELD(temp_r5, u16 *, 0) + 2);
            sub_main_003FD1A8(arg0, 5, 0, 0U);
            sub_main_003FD1A8(arg0, 6, 0, 0U);
            goto block_44;
block_39:
            var_r7 += 2;
            if (var_r7 < 0x13) {
                goto loop_27;
            }
            var_r7 = 0x12;
            goto block_33;
        }
        if (!(sub_main_004EBBD4(M2C_FIELD(arg0, s32 *, 4), 1, M2C_FIELD(arg0, s32 *, 0xC), 0) == 0)) {
            if (sub_main_0012FE90(M2C_FIELD(arg0, void **, 8), 0xBC5U) != 0) {
                goto block_44;
            }
            sub_main_003FD1A8(arg0, 4, 1, 0x17U);
            sub_main_003FD1A8(arg0, 5, 0, 0U);
            sub_main_003FD1A8(arg0, 6, 0, 0U);
            sub_main_00406E94(M2C_FIELD(arg0, s32 *, 8), 0xBC5U);
        }
block_44:
        if (var_r7 == 0x13) {
            sub_main_003FD1A8(arg0, 4, 1, M2C_FIELD(temp_r5, u16 *, 4));
            sub_main_003FD1A8(arg0, 5, 0, 0U);
            sub_main_003FD1A8(arg0, 6, 0, 0U);
            sub_main_00478B60(M2C_FIELD(temp_r5, u16 *, 0xA), 0, 0, 0);
            sub_main_00406E94(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(temp_r5, u16 *, 8));
            temp_r3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x1C);
            sub_main_004698D8(0x1C, 0, M2C_FIELD(temp_r3, s32 *, 0x14), temp_r3, 0);
        } else {
            sub_main_003FD1A8(arg0, 4, 1, M2C_FIELD(temp_r5, u16 *, 2) + var_r7);
            sub_main_003FD1A8(arg0, 5, 0, 0U);
            sub_main_003FD1A8(arg0, 6, 0, 0U);
        }
    }
    if (!(var_r8 == 0)) {
        if (sub_main_004EBA8C(M2C_FIELD(arg0, s32 *, 4), 0) == 0) {
            goto block_59;
        }
        u32 h1 = sub_main_0012FE90(M2C_FIELD(arg0, void **, 8), 0xAAFU);
        if (h1 == 0) {
            goto block_55;
        }
    } else {
        u16 var_r1;
block_51:
        u8 * arg0_in_2 = arg0;
        const u32 &k = 0xBC4U;
        if (sub_main_0012FE90(M2C_FIELD(arg0_in_2, void **, 8), k) == 0) {
            goto block_59;
        }
        if (sub_main_0012FE90(M2C_FIELD(arg0, void **, 8), 0xAAEU) != 0) {
            goto block_59;
        }
        if (M2C_FIELD(arg0, u8 *, 0x10) != 1) {
            sub_main_003FD1A8(arg0, 4, 1, 0x4DU);
            sub_main_003FD1A8(arg0, 5, 0, 0U);
            sub_main_003FD1A8(arg0, 6, 0, 0U);
            sub_main_003FD1A8(arg0, 0xB, 0, 0x277U);
            sub_main_003FD1A8(arg0, 4, 1, 0x4EU);
            sub_main_003FD1A8(arg0, 5, 0, 0U);
            sub_main_003FD1A8(arg0, 7, 0, 0U);
            var_r1 = 0xAAE;
            goto block_57;
block_55:
            s8 h0 = M2C_FIELD(arg0, u8 *, 0x10);
            if (h0 == 1) {
                goto block_58;
            }
            sub_main_003FD1A8(arg0, 4, 1, 0x4DU);
            sub_main_003FD1A8(arg0, 5, 0, 0U);
            sub_main_003FD1A8(arg0, 6, 0, 0U);
            sub_main_003FD1A8(arg0, 0xB, 0, 0x278U);
            sub_main_003FD1A8(arg0, 0xE, 0, 0U);
            sub_main_003FD1A8(arg0, 4, 1, 0x4FU);
            sub_main_003FD1A8(arg0, 5, 0, 0U);
            sub_main_003FD1A8(arg0, 7, 0, 0U);
            var_r1 = 0xAAF;
block_57:
            sub_main_00406E94(M2C_FIELD(arg0, s32 *, 8), var_r1);
            sub_main_003FD1A8(arg0, 8, 0, 0U);
            sub_main_003FD1A8(arg0, 3, 0, 0U);
            goto block_60;
        }
block_58:
        sub_main_003FD1A8(arg0, 4, 1, 0x4CU);
        sub_main_003FD1A8(arg0, 5, 0, 0U);
        sub_main_003FD1A8(arg0, 6, 0, 0U);
    }
block_59:
    sub_main_003FD1A8(arg0, 2, 0, 0U);
block_60:
    M2C_FIELD(arg0, s8 *, 0x11) = 1;
    return M2C_FIELD(arg0, s32 *, 0x1C);
}
