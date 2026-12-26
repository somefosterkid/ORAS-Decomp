//! DllField:0x000996D8 sub_DllField_000996D8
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000D08(s32, s8 *);
extern "C" s32 sub_DllField_00000EB8(void *a);
extern "C" s32 sub_DllField_00001988(s32, u8 **, int, int);
extern "C" s32 sub_DllField_00001998(s32, int);
extern "C" s32 sub_DllField_00001DC8(s32, int);
extern "C" s32 sub_DllField_000029F8(s32, int);
extern "C" u8 *sub_DllField_00004230(s32);
extern "C" s32 sub_DllField_00004288(s32, s8 *);
extern "C" s32 sub_DllField_000048E8(s32, int);
extern "C" s32 sub_DllField_00004910(...);
extern "C" s32 sub_DllField_00004918(s32);
extern "C" s32 sub_DllField_00004920(u16);
extern "C" s32 sub_DllField_00004928(...);
extern "C" s32 sub_DllField_00004930(void);
extern "C" s32 sub_DllField_00004938(s32, u8 *, u8 *);
extern "C" s32 sub_DllField_00004940(...);
extern "C" s32 sub_DllField_00004948(s32);
extern "C" s32 sub_DllField_0007B044(u8 *);
extern "C" s8 sub_DllField_0007B10C(u8 *, u8, u8);
extern "C" s32 sub_DllField_0007B2AC(u8 *, u8);
extern "C" s32 sub_DllField_0007B6F0(u8 *, u8);
extern "C" s32 sub_DllField_0007B868(u8 *, int, int);
extern "C" s32 sub_DllField_0007BE84(u8 *, int, s32);
extern "C" s32 sub_DllField_0007BF2C(u8 *, u8, int);
extern "C" s32 sub_DllField_0007C578(u8 *);
extern "C" s32 sub_DllField_0007C5E8(u8 *, int, int);
extern "C" s32 sub_DllField_0007C9E4(u8 *);
extern "C" s32 sub_DllField_0008345C(s8 *, s32 *, s32 *);
extern "C" s32 sub_DllField_00090314(s8 *, s32, u8 *);
extern "C" s32 sub_DllField_00098938(u8 *);
extern "C" s32 sub_DllField_00098B2C(u8 *, u8);
extern "C" s32 sub_DllField_000990C4(u8 *);

































extern "C" void sub_DllField_000996D8(u8 *arg0, u8 arg1) {
    s8 var_r0_2;
    s32 sp3C;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 sp38;
    u16 temp_r6_2;
    u32 temp_r0;
    u32 temp_r0_7;
    u8 temp_r0_2;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 temp_r5;
    u8 temp_r6_3;
    u8 temp_r6_4;
    u8 var_r0;
    s32 var_r5;
    u8 var_r5_2;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r6_5;
    u8 *ptr7;
    u8 *ptr6;
    u8 *ptr5;
    u8 *ptr4;
    u8 *ptr2;
    u8 *ptr3;
    u8 *ptr0;
    u8 *ptr1;
    s8 sp0[36];
    if (M2C_FIELD(arg0, u8 *, 0x64) == 0) {
        return;
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x66) == arg1)) {
        if (!(arg1 == 0)) {
            ptr7 = M2C_FIELD(arg0, u8 **, 0x18);
            temp_r6 = M2C_FIELD(ptr7, s32 *, 0xC);
            ptr6 = M2C_FIELD(arg0, u8 **, 0x20);
            sub_DllField_00090314(&sp0[0], M2C_FIELD(ptr6, s32 *, 0x7C), ptr6);
            sub_DllField_00000D08(temp_r6, &sp0[0]);
            sub_DllField_0008345C(&sp0[0], &sp38, &sp3C);
            s32 first1 = (s32) M2C_FIELD(arg0, s32 *, 0x68);
            s32 first2 = (s32) M2C_FIELD(arg0, s32 *, 0x6C);
            s32 first3 = (s32) M2C_FIELD(arg0, s32 *, 0x68);
            M2C_FIELD(arg0, s32 *, 0x70) = first1;
            u8 * arg0_in = arg0;
            M2C_FIELD(arg0_in, s32 *, 0x74) = first2;
            { s32 *g_6c = &M2C_FIELD(arg0_in, s32 *, 0x6C); g_6c[0] = sp3C;
            M2C_FIELD(arg0_in, s32 *, 0x68) = sp38;
            g_6c[1] = (s32) M2C_FIELD(arg0_in, s32 *, 0x68); }
}
        M2C_FIELD(arg0, u8 *, 0x66) = arg1;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x50) - 2;
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    case 9:
        goto sw0_9;
    default:
        goto block_7;
    }
block_7:
    goto block_33;
sw0_0:
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x31);
    if (!(temp_r0_2 == 3)) {
        if (temp_r0_2 == 2) {
            goto block_30;
        }
        if (!(temp_r0_2 != 1)) {
            if (M2C_FIELD(arg0, u8 *, 0x65) == 0) {
                goto block_34;
            }
            if (sub_DllField_0007B868(arg0, 0U, 0xFF) != 1) {
                return;
            }
            M2C_FIELD(arg0, u8 *, 0x50) = 3U;
        }
        return;
    }
    { s32 rc = sub_DllField_0007B868(arg0, M2C_FIELD(arg0, u16 *, 0x32), 0xFF); temp_r0_3 = rc; }
    if (temp_r0_3 != 1) {
        if (!(temp_r0_3 == 3)) {
            if (temp_r0_3 == 2) {
                sub_DllField_000048E8(M2C_FIELD(arg0, s32 *, 0), 2);
            }
        }
        sub_DllField_000048E8(M2C_FIELD(arg0, s32 *, 0), 1);
block_30:
        if (sub_DllField_000990C4(arg0) == 0) {
            goto block_32;
        }
    }
    var_r0 = 3;
    goto block_84;
block_32:
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, u8 *, 0x31) = 0U;
    M2C_FIELD(arg0, u16 *, 0x32) = 0U;
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x36) = 0;
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    u8 *arg0_44 = arg0 + 0x44;
    M2C_FIELD(arg0_44, f32 *, 0x4) = 0.0f;
block_33:
    sub_DllField_00000330(0, 0, 0);
    return;
block_34:
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, u8 *, 0x31) = 0U;
    M2C_FIELD(arg0, u16 *, 0x32) = 0U;
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x36) = 0;
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
    return;
sw0_1:
    sub_DllField_00004918(M2C_FIELD(arg0, s32 *, 0));
    temp_r5 = M2C_FIELD(arg0, u8 *, 0x1CB);
    temp_r6_2 = M2C_FIELD(arg0, u16 *, 0x1C6);
    sub_DllField_00001988(M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, u8 ***, 0x80), 0xBE, 0);
    sub_DllField_00001DC8(M2C_FIELD(arg0, s32 *, 0x18C), 0x40);
    temp_r1 = sub_DllField_00004920(temp_r6_2);
    sp0[0] = 0x10;
    sp0[12] = 0;
    {
        s32 *rt_7 = &M2C_FIELD(sp0, s32 *, 0x10);
        rt_7[0] = 0;
        rt_7[1] = 0;
        rt_7[2] = 0;
        rt_7[3] = 0;
        rt_7[4] = 0;
    }
    M2C_FIELD(sp0, s32 *, 0x4) = 0xBE;
    M2C_FIELD(sp0, s32 *, 0x8) = temp_r1;
    M2C_FIELD(sp0, s32 *, 0x10) = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x84), s32 (**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 0x84));
    M2C_FIELD(sp0, s32 *, 0x14) = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x84), s32 (**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 0x84));
    M2C_FIELD(sp0, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18C);
    M2C_FIELD(sp0, s32 *, 0x1C) = 0x40;
    M2C_FIELD(sp0, u8 * *, 0x20) = (u8 *) (arg0 + 0x190);
    sub_DllField_00004288(M2C_FIELD(arg0, s32 *, 0x78), &sp0[0]);
    sub_DllField_00004928(temp_r6_2, temp_r5, M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x80), s32 (**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 0x80)));
    var_r0 = 4;
    goto block_84;
sw0_2:
    if (sub_DllField_00004930() == 0) {
        return;
    }
    if (sub_DllField_00004910(M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x18C)) == 0) {
        return;
    }
    if (!(sub_DllField_000029F8(M2C_FIELD(arg0, s32 *, 0x78), 0xBE) == 0)) {
        sub_DllField_00001998(M2C_FIELD(arg0, s32 *, 0x78), 0xBE);
    }
    var_r0 = 5;
    goto block_84;
sw0_3:
    sub_DllField_00004230(M2C_FIELD(arg0, s32 *, 0));
    sub_DllField_00004938(M2C_FIELD(arg0, s32 *, 0), arg0 + 0x194, M2C_FIELD(arg0, u8 **, 0x2C));
    temp_r0_4 = sub_DllField_00004230(M2C_FIELD(arg0, s32 *, 0));
    sub_DllField_0007BE84(arg0, 0, M2C_FIELD(temp_r0_4, s32 *, 0x14));
    sub_DllField_0007BE84(arg0, 2, M2C_FIELD(temp_r0_4, s32 *, 0x18));
    sub_DllField_0007BE84(arg0, 1, M2C_FIELD(temp_r0_4, s32 *, 0x1C));
    M2C_FIELD(arg0, u8 *, 0x50) = 6U;
sw0_4:
    if (sub_DllField_00004910(M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x168), s32 *, 0)) == 0) {
        return;
    }
    ptr5 = M2C_FIELD(arg0, u8 **, 0x168);
    if (sub_DllField_00004910(M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(ptr5, s32 *, 4)) == 0) {
        return;
    }
    ptr4 = M2C_FIELD(arg0, u8 **, 0x168);
    if (sub_DllField_00004910(M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(ptr4, s32 *, 8)) == 0) {
        return;
    }
    sub_DllField_0007BF2C(arg0, arg1, 1);
    var_r0 = 7;
    goto block_84;
sw0_5:
    if (!(sub_DllField_0007C5E8(arg0, 1, 0) == 0)) {
        var_r0 = 8;
    } else {
        return;
sw0_6:
        sub_DllField_0007C9E4(arg0);
        temp_r0_5 = sub_DllField_00004230(M2C_FIELD(arg0, s32 *, 0));
        temp_r1_2 = M2C_FIELD(temp_r0_5, u8 *, 0x94);
        temp_r6_3 = M2C_FIELD(temp_r0_5, u8 *, 0x24);
        switch (temp_r1_2) {
        case 1:
            if (sub_DllField_0007B6F0(arg0, arg1) == 0) {
                goto block_56;
            case 2:
                if (sub_DllField_0007B2AC(arg0, arg1) == 0) {
                    goto block_56;
                }
            }
            var_r0_2 = 4;
            goto block_57;
        default:
block_56:
            var_r0_2 = sub_DllField_0007B10C(arg0, arg1, temp_r6_3);
block_57:
            M2C_FIELD(arg0, s8 *, 0x51) = var_r0_2;
            if (!(M2C_FIELD(arg0, s32 *, 0x4C) == 0)) {
                if (!(var_r0_2 != 0)) {
                    M2C_FIELD(arg0, s8 *, 0x51) = 5;
                }
            } else {
                if (var_r0_2 == 0) {
                    return;
                }
            }
            var_r0 = 9;
            M2C_FIELD(arg0, u32 *, 0x54) = 0U;
            goto block_84;
sw0_7:
            sub_DllField_0007C9E4(arg0);
            temp_r0_6 = sub_DllField_00004230(M2C_FIELD(arg0, s32 *, 0));
            temp_r1_3 = M2C_FIELD(temp_r0_6, u8 *, 0x94);
            temp_r6_4 = M2C_FIELD(temp_r0_6, u8 *, 0x24);
            if (!(temp_r1_3 == 1)) {
                if (temp_r1_3 != 2) {
                    goto block_69;
                }
            } else {
                if (sub_DllField_0007B6F0(arg0, arg1) != 0) {
                    goto block_70;
                }
                goto block_69;
            }
            if (sub_DllField_0007B2AC(arg0, arg1) == 0) {
block_69:
                sub_DllField_0007B10C(arg0, arg1, temp_r6_4);
            }
block_70:
            temp_r0_7 = M2C_FIELD(arg0, u32 *, 0x54);
            if (!(temp_r0_7 >= 4U)) {
                M2C_FIELD(arg0, u32 *, 0x54) = (u32) (temp_r0_7 + 1);
                return;
            }
            sub_DllField_00098B2C(arg0, arg1);
            sub_DllField_00098938(arg0);
            var_r0 = 0xA;
            goto block_84;
sw0_8:
            if (!(sub_DllField_0007C578(arg0) == 0)) {
                var_r5 = 0;
            } else {
                return;
            }
loop_76:
            temp_r6_5 = arg0 + ((u8)var_r5 * 4);
            if (!(M2C_FIELD(temp_r6_5, s32 *, 0x178) == 0)) {
                sub_DllField_00000EB8(M2C_FIELD(arg0, void **, 0x7C));
                M2C_FIELD(temp_r6_5, s32 *, 0x178) = 0;
            }
            var_r5 += 1;
            if ((u32) var_r5 < 3U) {
                goto loop_76;
            }
            ptr2 = M2C_FIELD(arg0, u8 **, 0x2C);
            ptr3 = M2C_FIELD(ptr2, u8 **, 0x1C);
            temp_r5_2 = M2C_FIELD(ptr3, s32 *, 0x24);
            if (!(sub_DllField_00004940(temp_r5_2) != 0)) {
                break;
            }
            goto block_83;
        }
        sub_DllField_00004948(temp_r5_2);
block_83:
        var_r0 = 0xB;
    }
block_84:
    M2C_FIELD(arg0, u8 *, 0x50) = var_r0;
    return;
sw0_9:
    var_r5_2 = 0;
    do {
        if (sub_DllField_00004910(M2C_FIELD(arg0, s32 *, 0x78), *(M2C_FIELD(arg0, u8 **, 0x168) + (var_r5_2 * 4))) == 0) {
            return;
        }
        var_r5_2 += 1;
    } while ((u32) var_r5_2 < 3U);
    if (sub_DllField_00004930() == 0) {
        return;
    }
    if (sub_DllField_00004910(M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x18C)) == 0) {
        return;
    }
    ptr0 = M2C_FIELD(arg0, u8 **, 0x2C);
    ptr1 = M2C_FIELD(ptr0, u8 **, 0x1C);
    if (sub_DllField_00004940(M2C_FIELD(ptr1, s32 *, 0x24)) == 0) {
        return;
    }
    sub_DllField_0007B044(arg0);
    var_r0 = 2;
    goto block_84;
}
