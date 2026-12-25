//@flags: fpreg
//! DllPokeList:0x00003C6C sub_DllPokeList_00003C6C
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
extern const Unk_DllPokeList_ListParam data_DllPokeList_00011058;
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


extern "C" s32 sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_00000284(...);
extern "C" s32 sub_DllPokeList_000004B4(int, int, int, s32);
extern "C" u32 sub_DllPokeList_00007BDC(...);
extern "C" s32 sub_DllPokeList_00007D08(...);
extern "C" s32 sub_DllPokeList_00007D48(u8 *, int);
extern "C" s32 sub_DllPokeList_00007E9C(u8 *);
extern "C" s32 sub_DllPokeList_00007F78(u8 *, int);
extern "C" s32 sub_DllPokeList_00007FEC(u8 *, int, int);
extern "C" s32 sub_DllPokeList_00008108(s32, u8);
extern "C" s32 sub_DllPokeList_0000817C(u8 *, int, u8);
extern "C" s32 sub_DllPokeList_000081E8(...);
extern "C" s32 sub_DllPokeList_00008288(u8 *, int);
extern "C" s32 sub_DllPokeList_00008304(s32, u8);
extern "C" s32 sub_DllPokeList_00008A40(u8 *);
extern "C" s32 sub_DllPokeList_00008C88(u8 *, Unk_DllPokeList_ListParam *);
















extern s32 data_DllPokeList_0001104C;
extern s32 data_DllPokeList_0001105C;
extern s32 data_DllPokeList_00011054;

extern Unk_DllPokeList_ListParam data_DllPokeList_00012030;
extern u8 data_DllPokeList_00011050;
static s32 sub_DllPokeList_00003C6C_body(u8 *arg0, s32 k0) {
    Unk_DllPokeList_ListParam spP;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    u32 temp_r0_4;
    u8 temp_r5;
    u8 *temp_r5_2;
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x48);
    if (!(temp_r0_2 == 0)) {
        if (temp_r0_2 == 1) {
            goto block_6;
        }
        if (temp_r0_2 == 2) {
            goto block_18;
        }
        if (temp_r0_2 == 3) {
            goto block_32;
        }
        sub_DllPokeList_00000264(0, 0, 0);
    } else {
    spP = data_DllPokeList_00012030;
        sub_DllPokeList_00008C88(arg0, &spP);
        sub_DllPokeList_00008304(M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 *, 0x42));
        var_r0 = M2C_FIELD(arg0, s32 *, 0x48) + 1;
        goto block_15;
block_6:
        temp_r0_3 = sub_DllPokeList_00008288(arg0, 2);
        if (!(temp_r0_3 == 1)) {
            if (temp_r0_3 == 2) {
                goto block_12;
            }
            sub_DllPokeList_000081E8(arg0, &data_DllPokeList_00011050);
            if (sub_DllPokeList_00007FEC(arg0, 2, 0) == 0) {
                goto block_13;
            }
            sub_DllPokeList_00008A40(arg0);
            M2C_FIELD(arg0, s32 *, 0x48) = 3;
        } else {
            sub_DllPokeList_000081E8(arg0, &data_DllPokeList_0001104C);
sw0_4:
sw0_5:
        }
block_11:
        return 0;
block_12:
        temp_r5 = M2C_FIELD(arg0, u8 *, 0x29);
        sub_DllPokeList_00008108(M2C_FIELD(arg0, s32 *, 0x24), temp_r5);
        sub_DllPokeList_0000817C(arg0, 2, temp_r5);
        M2C_FIELD(arg0, s8 *, 0x36) = 0xA;
        goto block_29;
block_13:
        if (sub_DllPokeList_00007BDC(arg0) != 6) {
            sub_DllPokeList_000081E8(arg0, &data_DllPokeList_00011054);
            var_r0 = 2;
block_15:
            M2C_FIELD(arg0, s32 *, 0x48) = var_r0;
            goto block_11;
        }
        temp_r0 = sub_DllPokeList_00007F78(arg0, 2);
        if (temp_r0 != 0) {
            goto block_11;
        }
        return temp_r0;
block_18:
        temp_r0_4 = sub_DllPokeList_00007BDC(arg0);
        if (!(temp_r0_4 >= 7U)) {
            switch (temp_r0_4) {
            case 4:
                goto sw0_4;
            case 5:
                goto sw0_5;
            case 3:
                goto sw0_3;
            case 0:
                goto sw0_0;
            case 1:
                goto sw0_1;
            case 2:
                goto sw0_2;
            case 6:
                goto sw0_6;
            }
        }
        goto block_11;
sw0_3:
        M2C_FIELD(arg0, s8 *, 0x36) = 3;
    }
block_29:
    return 1;
sw0_0:
sw0_1:
sw0_2:
    sub_DllPokeList_00000264(0, 0, 0);
sw0_6:
    sub_DllPokeList_000081E8(arg0, &data_DllPokeList_00011058);
    goto block_35;
block_32:
    sub_DllPokeList_00007E9C(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {
        goto block_11;
    }
    temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x1C);
    u8 *temp_r5_2_s = temp_r5_2;
    if (sub_DllPokeList_00000284(sub_DllPokeList_00007D08(temp_r5_2, 0, sub_DllPokeList_00007D48(temp_r5_2_s, 2)), 2) != 0) {
        sub_DllPokeList_000081E8(arg0, &data_DllPokeList_0001105C);
        sub_DllPokeList_000004B4(0x6000C, 0, -1, 0);
block_35:
        M2C_FIELD(arg0, s32 *, 0x48) = k0;
        goto block_11;
    }
    sub_DllPokeList_0000817C(arg0, 2, M2C_FIELD(arg0, u8 *, 0x29));
    M2C_FIELD(arg0, s8 *, 0x36) = 0xA;
    goto block_29;
}

extern "C" s32 sub_DllPokeList_00003C6C(u8 *arg0) {
    return sub_DllPokeList_00003C6C_body(arg0, 1);
}
