//@flags: fpreg
//! DllKawaigariArrange:0x00002740 sub_DllKawaigariArrange_00002740
#include "types.h"
#include "Unk_main_0047CF00.h"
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


extern "C" s32 sub_DllKawaigariArrange_00000180(s32, int, int, int, int);
extern "C" s32 sub_DllKawaigariArrange_00000188(s32, int, int, s32);
extern "C" s32 sub_DllKawaigariArrange_00000198(int, int, int, s32);
extern "C" s32 sub_DllKawaigariArrange_000001F8(s32, u16 *, u16 *);
extern "C" s32 sub_DllKawaigariArrange_00000200(s32, int, int, u16, u16, int);
extern "C" s32 sub_DllKawaigariArrange_00000240(s32, int);
extern "C" s32 sub_DllKawaigariArrange_000002B8(s32, int, int);
extern "C" s32 sub_DllKawaigariArrange_000002F8(s32, int, int, s32, int, int);
extern "C" s32 sub_DllKawaigariArrange_00000348(s32);
extern "C" s32 *sub_DllKawaigariArrange_00000370(s32, u8);
extern "C" s32 sub_DllKawaigariArrange_00000378(s32, u8, Unk_47CF00_Pair *);
extern "C" s32 sub_DllKawaigariArrange_00000380(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllKawaigariArrange_00000388(...);
extern "C" u8 sub_DllKawaigariArrange_00000390(s32, u8, Unk_47CF00_Pair *);
extern "C" s32 sub_DllKawaigariArrange_00003DF0(u8 *, s32);
extern "C" s32 sub_DllKawaigariArrange_000043D8(u8 *, int, int, s32);
extern "C" s32 sub_DllKawaigariArrange_0000471C(u8 *, s32, u8 *);
extern "C" s32 sub_DllKawaigariArrange_00004D9C(u8 *);
extern "C" s32 *sub_DllKawaigariArrange_00004E28(...);
extern "C" s32 sub_DllKawaigariArrange_00004E84(...);
extern "C" s32 sub_DllKawaigariArrange_00004F78(u8 *, int, int, s32);
extern "C" s32 sub_DllKawaigariArrange_00005060(u8 *, int);
extern "C" Unk_47CF00_Pair sub_DllKawaigariArrange_00005EC8(u8 *, s32, s32, u8);
extern "C" s32 sub_DllKawaigariArrange_000066BC(u8 *, u16, u16);
extern "C" s32 sub_DllKawaigariArrange_000069F0(u8 *);

























static __forceinline bool GetTouch(u8 *touch, u16 *x, u16 *y)
{
    if (sub_DllKawaigariArrange_00000348(M2C_FIELD(touch, s32 *, 0x14))) {
        sub_DllKawaigariArrange_000001F8(M2C_FIELD(touch, s32 *, 0x14), x, y);
        return true;
    }
    return false;
}
extern "C" s32 sub_DllKawaigariArrange_00002740(u8 *arg0) {
    u32 var_r5_2;
    Unk_47CF00_Pair pos;
    Unk_47CF00_Pair at;
    u8 ids[30];
    s32 list;
    s32 *temp_r0_7;
    s32 temp_r0;
    u32 temp_r0_5;
    u32 temp_r0_5_c;
    u8 var_r5;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 temp_r5_2;
    u8 *temp_r0_6;
    u8 *temp_r0_6_c;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r7;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x34);
    s32 h1 = M2C_FIELD(arg0, s32 *, 0x10);
    switch (temp_r0) {
    case 0:
        u8 *ptr12 = M2C_FIELD(temp_r4, u8 **, 0xC);
        if (!(sub_DllKawaigariArrange_000002B8(M2C_FIELD(ptr12, s32 *, 4), 0, 3) == 0)) {
            u8 *ptr11 = M2C_FIELD(temp_r4, u8 **, 0xC);
            if (sub_DllKawaigariArrange_000002B8(M2C_FIELD(ptr11, s32 *, 4), 0, 0x16) == 0) {
                goto block_8;
            }
            u8 *ptr10 = M2C_FIELD(temp_r4, u8 **, 0xC);
            sub_DllKawaigariArrange_00000188(M2C_FIELD(ptr10, s32 *, 4), 0, 3, 0);
            {
                u8 * *g_c = &M2C_FIELD(temp_r4, u8 **, 0xC);
                u8 *ptr9 = (*g_c);
                s32 h0 = M2C_FIELD(ptr9, s32 *, 4);
                sub_DllKawaigariArrange_00000188(h0, 0, 0x16, 0);
                {
                    s32 *g_28 = &M2C_FIELD(arg0, s32 *, 0x28);
                    (*g_28) = (s32) ((*g_28) + 1);
                }
            }
        }
    case 1:
block_8:
        temp_r5 = M2C_FIELD(temp_r4, u8 **, 0x10);
        u16 x;
        u16 y;
        if (GetTouch(M2C_FIELD(temp_r4, u8 **, 0x10), &x, &y)) {
            M2C_FIELD(temp_r4, u16 *, 0x28) = x;
            M2C_FIELD(temp_r4, u16 *, 0x2A) = y;
            sub_DllKawaigariArrange_00004E84(M2C_FIELD(temp_r4, u8 **, 0xC), (s16) (x + M2C_FIELD(temp_r4, u16 *, 0x34)), (s16) (y - M2C_FIELD(temp_r4, u16 *, 0x36)));
            sub_DllKawaigariArrange_000066BC(M2C_FIELD(temp_r4, u8 **, 0xC), x, y);
            break;
        }
        if (M2C_FIELD(arg0, s32 *, 0x28) != 1) {
            break;
        }
        sub_DllKawaigariArrange_00000198(0x6000A, 0, -1, 0);
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
        break;
    case 2:
        u8 *ptr8 = M2C_FIELD(temp_r4, u8 **, 0xC);
        u16 val_2 = M2C_FIELD(temp_r4, u16 *, 0x28);
        if (!(sub_DllKawaigariArrange_00000200(M2C_FIELD(ptr8, s32 *, 4), 0, 0xF4, val_2, M2C_FIELD(temp_r4, u16 *, 0x2A), 1) == 0)) {
            if (M2C_FIELD(temp_r4, u8 *, 0x32) != 1) {
                goto block_22;
            }
            goto block_21;
        }
        if (M2C_FIELD(temp_r4, u8 *, 0x32) != 0) {
            temp_r0_3 = M2C_FIELD(temp_r4, u8 **, 0xC);
            temp_r5_2 = M2C_FIELD((M2C_FIELD(temp_r0_3, u32 *, 0x30) + M2C_FIELD(temp_r0_3, u8 **, 0x2C)), u8 *, 8);
            pos = sub_DllKawaigariArrange_00005EC8(M2C_FIELD(temp_r4, u8 **, 0xC), M2C_FIELD(arg0, s32 *, 0x10), *sub_DllKawaigariArrange_00000370(h1, temp_r5_2), temp_r5_2);
block_17:
            at = pos;
            if (M2C_FIELD(temp_r4, u8 *, 0x32) == 0) {
                goto block_25;
            }
            temp_r0_4 = M2C_FIELD(temp_r4, u8 **, 0xC);
            var_r5 = M2C_FIELD((M2C_FIELD(temp_r0_4, u32 *, 0x30) + M2C_FIELD(temp_r0_4, u8 **, 0x2C)), u8 *, 8);
            sub_DllKawaigariArrange_00000378(M2C_FIELD(arg0, s32 *, 0x10), var_r5, &at);
block_19:
            list = M2C_FIELD(arg0, s32 *, 0x10);
            temp_r7 = M2C_FIELD(temp_r4, u8 **, 0xC);
            sub_DllKawaigariArrange_00004E28(M2C_FIELD(temp_r7, u8 **, 0x2C), M2C_FIELD(temp_r7, u32 *, 0x30));
            temp_r0_5 = M2C_FIELD(temp_r7, u32 *, 0x30);
            temp_r0_5_c = temp_r0_5;
            temp_r1 = M2C_FIELD(temp_r7, u8 **, 0x2C);
            if (temp_r0_5_c < 0x1EU) {
                goto block_26;
            }
            sub_DllKawaigariArrange_00000380(0, 0, 0);
            goto block_27;
block_21:
            temp_r0_6 = M2C_FIELD(temp_r4, u8 **, 0xC);
            temp_r0_6_c = temp_r0_6;
            u8 val = M2C_FIELD((M2C_FIELD(temp_r0_6_c, u32 *, 0x30) + M2C_FIELD(temp_r0_6_c, u8 **, 0x2C)), u8 *, 8);
            sub_DllKawaigariArrange_00000388(M2C_FIELD(arg0, s32 *, 0x10), val);
            sub_DllKawaigariArrange_00000240(M2C_FIELD(arg0, s32 *, 0x18), 1);
block_22:
            sub_DllKawaigariArrange_000069F0(M2C_FIELD(temp_r4, u8 **, 0xC));
            temp_r5_3 = M2C_FIELD(temp_r4, u8 **, 0xC);
            if (sub_DllKawaigariArrange_000002B8(M2C_FIELD(temp_r5_3, s32 *, 4), 0, 0x19) == 0) {
                goto block_31;
            }
            sub_DllKawaigariArrange_00000188(M2C_FIELD(temp_r5_3, s32 *, 4), 0, 0x1A, 0);
            const s32 &k = 0x19;
            sub_DllKawaigariArrange_00000180(M2C_FIELD(temp_r5_3, s32 *, 4), 0, k, 1, 1);
        } else {
            pos = sub_DllKawaigariArrange_00005EC8(M2C_FIELD(temp_r4, u8 **, 0xC), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(temp_r4, u8 *, 0x33), 0x1E);
            goto block_17;
block_25:
            var_r5 = sub_DllKawaigariArrange_00000390(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(temp_r4, u8 *, 0x33), &at);
            goto block_19;
block_26:
            M2C_FIELD(temp_r1, s32 *, 4) = (s32) (M2C_FIELD(temp_r1, s32 *, 4) | (1 << temp_r0_5_c));
block_27:
            u8 *temp_r7_24 = temp_r7 + 0x24;
            M2C_FIELD((M2C_FIELD(temp_r7_24, u32 *, 0xC) + M2C_FIELD(temp_r7_24, u8 **, 0x8)), u8 *, 8) = var_r5;
            sub_DllKawaigariArrange_0000471C(temp_r7, list, ids);
            var_r5_2 = 0;
loop_28:
            if (!(ids[var_r5_2] == 0x1E)) {
                temp_r0_7 = sub_DllKawaigariArrange_00004E28(M2C_FIELD(temp_r7, u8 **, 0x2C), ids[var_r5_2]);
                sub_DllKawaigariArrange_000002F8(M2C_FIELD(temp_r7, s32 *, 4), 0, -1, *temp_r0_7, 2, 0x18F);
                var_r5_2 += 1;
                if (var_r5_2 < 0x1EU) {
                    goto loop_28;
                }
            }
            sub_DllKawaigariArrange_00003DF0(temp_r7, list);
            sub_DllKawaigariArrange_00000240(M2C_FIELD(arg0, s32 *, 0x18), 1);
        }
block_31:
        sub_DllKawaigariArrange_000043D8(M2C_FIELD(temp_r4, u8 **, 0xC), 0, 0, 0);
        u8 *ptr7 = M2C_FIELD(temp_r4, u8 **, 0xC);
        const s32 &k_2 = 0x14;
        sub_DllKawaigariArrange_00000180(M2C_FIELD(ptr7, s32 *, 4), 0, k_2, 1, 1);
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
        break;
    case 3:
        if (!(sub_DllKawaigariArrange_000002B8(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0xC), s32 *, 4), 0, 0x14) == 0)) {
            u8 *ptr6 = M2C_FIELD(temp_r4, u8 **, 0xC);
            sub_DllKawaigariArrange_00000188(M2C_FIELD(ptr6, s32 *, 4), 0, 0x14, 0);
            temp_r5_4 = M2C_FIELD(temp_r4, u8 **, 0xC);
            sub_DllKawaigariArrange_00000188(M2C_FIELD(temp_r5_4, s32 *, 4), 0, 0x19, 0);
            sub_DllKawaigariArrange_00000188(M2C_FIELD(temp_r5_4, s32 *, 4), 0, 0x1A, 0);
            sub_DllKawaigariArrange_00005060(M2C_FIELD(temp_r4, u8 **, 0xC), 0);
            sub_DllKawaigariArrange_00004F78(M2C_FIELD(temp_r4, u8 **, 0xC), 0, 0, 0);
            u8 *ptr5 = M2C_FIELD(temp_r4, u8 **, 0xC);
            sub_DllKawaigariArrange_00000188(M2C_FIELD(ptr5, s32 *, 4), 0, 7, 0);
            u8 *ptr4 = M2C_FIELD(temp_r4, u8 **, 0xC);
            sub_DllKawaigariArrange_00000188(M2C_FIELD(ptr4, s32 *, 4), 0, 0xC, 0);
            u8 *ptr3 = M2C_FIELD(temp_r4, u8 **, 0xC);
            sub_DllKawaigariArrange_00000188(M2C_FIELD(ptr3, s32 *, 4), 0, 5, 0);
            u8 *ptr2 = M2C_FIELD(temp_r4, u8 **, 0xC);
            const s32 &k_4 = 8;
            sub_DllKawaigariArrange_00000180(M2C_FIELD(ptr2, s32 *, 4), 0, k_4, 1, 1);
            u8 *ptr1 = M2C_FIELD(temp_r4, u8 **, 0xC);
            const s32 &k_3 = 0xD;
            sub_DllKawaigariArrange_00000180(M2C_FIELD(ptr1, s32 *, 4), 0, k_3, 1, 1);
            u8 *ptr0 = M2C_FIELD(temp_r4, u8 **, 0xC);
            const s32 &k_5 = 4;
            sub_DllKawaigariArrange_00000180(M2C_FIELD(ptr0, s32 *, 4), 0, k_5, 1, 1);
            sub_DllKawaigariArrange_00004D9C(arg0);
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
            return 3;
        }
        break;
    }
    return 0xE;
}
