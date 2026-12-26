//! 0x003E0140 sub_main_003E0140
#include "types.h"
#include "main/Unk_main_ObjF.h"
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
extern "C" u8 * sub_main_00364258(const void *);


extern "C" u8 *sub_main_0012BA8C(void);
extern "C" void *sub_main_0012BAFC(s32, int);
extern "C" s32 sub_main_0012C924(void);
extern "C" s32 sub_main_00139C3C(void);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_0041B658(...);
extern "C" s32 sub_main_0041B738(void);
extern "C" s32 sub_main_00421664(...);
extern "C" s32 sub_main_00421684(...);
extern "C" s32 sub_main_00421D74(u8 *, int);
extern "C" s32 sub_main_0042D2D4(void);
extern "C" s32 sub_main_0042D3FC(...);
extern "C" s32 sub_main_0042D4C0(...);
extern "C" s32 sub_main_00438D64(u8 *);
extern "C" s32 sub_main_00438D88(u8 *, int);
extern "C" s32 sub_main_004391E8(u8 *);
extern "C" s32 sub_main_004D094C(s32, void *);
static s32 sub_main_003E0140_body(u8 *arg0, u8 *arg1, s32 k0) {
    u8 kept;
    s16 sp4;
    /* compiler-managed */
    s16 sp8;
    s32 temp_r0_3;
    void *temp_r0_4;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r7;
    u32 temp_r0;
    u32 temp_r0_5;
    u32 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r6;
    u8 *temp_sb;
    var_r7 = 0;
    temp_r6 = sub_main_00364258(sub_main_0012BA8C());
    if (!(sub_main_00421684(sub_main_00139C3C()) != 0)) {
        sub_main_00139C3C();
        if (sub_main_0012C924() == 0) {
            goto block_5;
        }
    }
    sub_main_00421664(sub_main_00139C3C());
    if (!(M2C_FIELD(arg0, u32 *, 0x30) == 0xB)) {
        if (M2C_FIELD(temp_r6, u8 *, 0x106) != 0) {
            goto block_5;
        }
        M2C_FIELD(arg0, s8 *, 0x5C0) = 0;
        sub_main_004391E8(temp_r6);
        M2C_FIELD(arg0, u32 *, 0x30) = 0xBU;
    }
block_5:
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x30);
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
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    default:
        return var_r7;
    }
block_7:
    return var_r7;
sw0_0:
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x2C);
    if (!(M2C_FIELD(temp_r0_2, u8 *, 6) == 0)) {
        *(s64 *)((u8 *)(arg0) + 0x38) = *(s64 *)((u8 *)(temp_r6) + 0x48);
        M2C_FIELD(arg0, u8 *, 0x44) = (u8) M2C_FIELD(temp_r0_2, u8 *, 3);
        M2C_FIELD(arg0, u8 *, 0x45) = (u8) M2C_FIELD(temp_r0_2, u8 *, 2);
        M2C_FIELD(arg0, u8 *, 0x46) = (u8) M2C_FIELD(temp_r0_2, u8 *, 7);
        M2C_FIELD(arg0, u8 *, 0x44) = (u8) M2C_FIELD(temp_r0_2, u8 *, 3);
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0x5AC);
    }
    sub_main_00421D74(temp_r6, 2);
    var_r0 = M2C_FIELD(arg0, u32 *, 0x30) + 1;
    goto block_34;
sw0_1:
    if (sub_main_00438D88(temp_r6, 2) != 0) {
        if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), u8 *, 6) == 0)) {
            var_r0 = 2;
        } else {
            var_r0 = 4;
        }
        goto block_34;
sw0_2:
        u8 * val = arg0 + 0x38;
        if (sub_main_0042D4C0(sub_main_00438D64(temp_r6), val, 0x10) == 0) {
            return var_r7;
        }
block_30:
        var_r0 = M2C_FIELD(arg0, u32 *, 0x30) + 1;
        goto block_34;
sw0_3:
        sp4 = 0;
        sub_main_00438D64(temp_r6);
        temp_r0_3 = sub_main_0042D2D4();
        if (temp_r0_3 >= 0) {
            if (sub_main_0042D3FC(sub_main_00438D64(temp_r6), temp_r0_3, arg0 + 0x48, k0, &sp4) == 0) {
                return var_r7;
            }
        }
        var_r0 = 5;
block_34:
        M2C_FIELD(arg0, u32 *, 0x30) = var_r0;
        return var_r7;
sw0_4:
        sp4 = 0;
        var_r5 = 0;
        do {
            s32 val_3 = k0;
            u8 * arg0_in = arg0;
            s32 val_4 = 0x48;
            if (!(sub_main_0042D3FC(sub_main_00438D64(temp_r6), var_r5, arg0_in + val_4, val_3, &sp4) == 0)) {
                M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 0x2C), u8 *, 7) = (u8) M2C_FIELD(arg0_in, u8 *, 0x56);
                var_r0 = M2C_FIELD(arg0_in, u32 *, 0x30) + 1;
                goto block_34;
            }
            var_r5 += 1;
        } while ((u32) var_r5 < 4U);
        return var_r7;
sw0_5:
        sub_main_00421D74(temp_r6, 3);
        M2C_FIELD(arg0, u32 *, 0x30) = (u32) (M2C_FIELD(arg0, u32 *, 0x30) + 1);
        return var_r7;
sw0_6:
        if (sub_main_00438D88(temp_r6, 3) == 0) {
            return var_r7;
        }
        *(s64 *)((u8 *)(arg0) + 0x58) = *(s64 *)((u8 *)(temp_r6) + 0x48);
        M2C_FIELD(arg0, u8 *, 0x164) = (u8) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), u8 *, 4);
        M2C_FIELD(arg0, s8 *, 0x165) = 1;
        {
            u8 *at_14 = &M2C_FIELD(arg0, u8 *, 0x166);
            *at_14 = (u8) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x71);
        }
        {
            u8 * arg1_in = arg1;
            kept = M2C_FIELD(*M2C_FIELD(arg1_in, s32 **, 0x1C), Unk_main_ObjF *, 0x129A0).GetF();
            {
                u8 *at_14 = &M2C_FIELD(arg0, u8 *, 0x167);
                *at_14 = (u8) kept;
            }
        }
        temp_r0_4 = sub_main_0012BAFC(M2C_FIELD(arg0, s32 *, 0xC), 0x104);
        sub_main_004D094C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 0x30), temp_r0_4);
        sub_main_00300CDC(arg0 + 0x60, temp_r0_4, 0x104);
        if (temp_r0_4 != 0) {
            sub_main_00139DA4(temp_r0_4);
        }
        goto block_30;
sw0_7:
        u8 * arg0_c = arg0;
        u8 * val_2 = arg0_c + 0x58;
        if (sub_main_0042D4C0(sub_main_00438D64(temp_r6), val_2, 0x110) != 0) {
            goto block_30;
        }
        return var_r7;
sw0_8:
        temp_sb = arg0_c + (M2C_FIELD(arg0_c, s32 *, 0x5A8) * 0x110) + 0x168;
        sp4 = 0x110;
        sp8 = 0;
        var_r5_2 = 0;
        sp8 = 0;
        do {
            if (!(sub_main_0042D3FC(sub_main_00438D64(temp_r6), var_r5_2, temp_sb, sp4, &sp8) == 0)) {
                temp_r0_5 = M2C_FIELD(arg0_c, s32 *, 0x5A8) + 1;
                M2C_FIELD((arg0_c + 0x400), u32 *, 0x1A8) = temp_r0_5;
                u32 rhs = (u32) M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 7);
                if (temp_r0_5 < rhs) {
                    return var_r7;
                }
                M2C_FIELD(arg0_c, s32 *, 0x5A8) = 0;
                var_r0 = M2C_FIELD(arg0_c, u32 *, 0x30) + 1;
                goto block_34;
            }
            var_r5_2 += 1;
        } while ((u32) var_r5_2 < 4U);
        return var_r7;
sw0_9:
        sub_main_00421D74(temp_r6, 4);
        {
            u32 *at_18 = &M2C_FIELD(arg0_c, u32 *, 0x30);
            *at_18 = (u32) (M2C_FIELD(arg0_c, u32 *, 0x30) + 1);
        }
        return var_r7;
sw0_10:
        if (!(sub_main_00438D88(temp_r6, 4) == 0)) {
            M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 2) = (u8) M2C_FIELD(arg0_c, u8 *, 0x55);
            M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 3) = (u8) M2C_FIELD(arg0_c, u8 *, 0x54);
            var_r0 = 0xC;
            M2C_FIELD(arg0_c, s32 *, 0x5AC) = (s32) M2C_FIELD(arg0_c, s32 *, 0x50);
            goto block_34;
sw0_11:
            if (M2C_FIELD(temp_r6, u8 *, 0x106) == 0) {
                return var_r7;
            }
            sub_main_0041B658(sub_main_0012BA8C());
            sub_main_0012BA8C();
            sub_main_0041B738();
            var_r0 = 0xC;
            goto block_34;
sw0_12:
            var_r7 = 1;
            M2C_FIELD(arg0_c, u32 *, 0x30) = 0U;
        }
    }
block_61:
    return var_r7;
}

extern "C" s32 sub_main_003E0140(u8 *arg0, u8 *arg1) {
    return sub_main_003E0140_body(arg0, arg1, 16);
}
