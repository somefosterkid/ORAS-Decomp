//! 0x004074F8 sub_main_004074F8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
extern char data_00586042[];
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0011CA10(s32, u16);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" u16 *sub_main_0011FBB8(void *table, s32 id);
extern "C" s32 sub_main_00128E4C(s32, u16, void *);
extern "C" void *sub_main_0012BB4C(...);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" u8 *sub_main_0013FA78(int, u8 **, int);
extern "C" s32 sub_main_004072A4(u8 *, void *);
extern s32 data_0058606C;

static __forceinline void *Step1(u8 *arg0_c, s32 var_sb, u8 **sp0_in) { void *temp_r0_4; s32 temp_r8_2; temp_r8_2 = sub_main_0011CA10 ( M2C_FIELD ( arg0_c , s32 * , 8 ) , var_sb ) ; temp_r0_4 = sub_main_0012BB4C ( sp0_in , temp_r8_2 , 0 - M2C_FIELD ( * sp0_in , s32 ( * * ) ( u8 * * ) , 0x1C ) ( sp0_in ) ) ; return temp_r0_4; }
extern "C" void sub_main_004074F8(u8 *arg0, s32 *arg1, u8 **arg2) {
    u8 **sp0;
    s32 temp_fp;
    s32 temp_lsl;
    void *temp_r0_4;
    s32 temp_r1;
    s32 temp_r8_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r4;
    u16 temp_r0;
    u16 temp_r0_2;
    u16 temp_r0_3;
    u16 temp_r8;
    u16 temp_r8_c;
    u16 var_sb;
    u32 var_r5;
    u8 *temp_lr;
    u8 *temp_r2;
    s32 *temp_r5;
    u8 *temp_r7;
    u8 *var_r6;
    u16 h5;
    const s32 &k = 1;
    var_r6 = sub_main_0013FA78(0x3C, arg2, k);
    if (var_r6 != 0) {
    } else {
        var_r6 = 0;
        goto block_13;
    }
    u8 * h1 = var_r6 + 8;
    M2C_FIELD(var_r6, s32 *, 4) = 1;
    u8 * h12 = var_r6;
    M2C_FIELD(h12, s32 *, 0) = 0;
    s32 * h4 = arg1;
    s32 h8 = *(s32 *) h4;
    u8 * val = (u8 *) h8;
    u8 *tbl = val + 0x12000;
    u8 *tbl_9a0 = tbl + 0x9A0;
    bool h3 = M2C_FIELD((tbl_9a0), u8 *, 0xD) != 1;
    var_r0 = h3;
    M2C_FIELD((h1), s32 *, 4) = var_r0;
    s32 h11 = *h4;
    {
        s32 *at_3 = &M2C_FIELD(var_r6, s32 *, 1);
        *at_3 = 0;
    }
    var_r4 = 0;
    sp0 = (u8 **) (h11 + 0x13140);
loop_6:
    temp_r5 = (s32 *)((u8 *)(&data_0058606C) + (var_r4 * 0xC));
    s32 * h9 = temp_r5;
    s32 arg1_141 = M2C_FIELD(h9, u16 *, 6);
    temp_r0 = *sub_main_0011FBB8(sp0, arg1_141);
    if (temp_r0 != M2C_FIELD(h9, u16 *, 8)) {
    } else {
        M2C_FIELD((var_r6 + (var_r4 * 4)), s32 *, 0x10) = 1;
        goto block_12;
    }
    if (temp_r0 == 0) {
    } else if (temp_r0 != M2C_FIELD(h9, u16 *, 0xA)) {
    } else {
        M2C_FIELD((var_r6 + (var_r4 * 4)), s32 *, 0x10) = 2;
        goto block_12;
    }
    M2C_FIELD((var_r6 + (var_r4 * 4)), s32 *, 0x10) = 0;
block_12:
    var_r4 += 1;
    if (var_r4 < 0xA) {
        goto loop_6;
    }
block_13:
    temp_fp = M2C_FIELD(var_r6, s32 *, 4);
    var_r5 = 0;
    if (!(temp_fp <= 0)) {
loop_14:
        if ((u32) M2C_FIELD(var_r6, s32 *, 4) > var_r5) {
        } else {
            sub_00126174(0, 0, 0);
        }
        temp_lsl = var_r5 * 0xE;
        temp_r7 = (u8 *) (temp_lsl + data_00586042);
        M2C_FIELD(var_r6, u8 **, 0x38) = temp_r7;
        {
            s32 *count = &M2C_FIELD(arg0, s32 *, 4);
            u8 * h2 = temp_r7;
            if ((*count) == M2C_FIELD(temp_r7, u16 *, 0)) {
                temp_lr = var_r6 + 8;
                temp_r0_2 = M2C_FIELD(h2, u16 *, 4);
                temp_r8 = M2C_FIELD(temp_r7, u16 *, 6);
                temp_r8_c = temp_r8;
                sp0 = arg2;
                var_sb = temp_r8_c;
                temp_r0_2 = M2C_FIELD(temp_r7, u16 *, 4);
                switch (temp_r0_2) {
                default:
                    var_r0_2 = 0;
loop_20:
                    if (M2C_FIELD((((s32 *)((u8 *)&data_0058606C + (var_r0_2 * 0xC)))), s32 *, 0) == (u8) temp_r0_2) {
                    } else {
                        if (M2C_FIELD((((s32 *)((u8 *)&data_0058606C + (var_r0_2 * 0xC)))), s32 *, 0xC) != (u8) temp_r0_2) {
                            break;
                        }
                        var_r0_2 += 1;
                    }
                    if (var_r0_2 < 0) {
                        goto block_28;
                    }
                    var_sb = M2C_FIELD((temp_r7 + (M2C_FIELD((temp_lr + (var_r0_2 * 4)), s32 *, 8) * 2)), u16 *, 6);
                    goto block_29;
                case 0:
                    var_sb = M2C_FIELD((temp_r7 + (M2C_FIELD(temp_lr, s32 *, 0) * 2)), u16 *, 6);
                    goto block_29;
                case 1:
                    var_sb = M2C_FIELD((temp_r7 + (M2C_FIELD(temp_lr, s32 *, 4) * 2)), u16 *, 6);
                    goto block_29;
                }
                var_r0_2 += 2;
                if (var_r0_2 < 0xA) {
                    goto loop_20;
                }
block_28:
                sub_00126174(0, 0, 0);
block_29:
                u16 h10 = temp_r8_c;
                if (h10 == var_sb) {
                    goto block_41;
                }
                h5 = M2C_FIELD(temp_r7, u16 *, 2);
                temp_r0_3 = h5;
                u16 h6 = temp_r0_3;
                if (h6 == 1) {
                } else {
                    if (h6 == 0) {
                        goto block_35;
                    }
                    sub_00126174(0, 0, 0);
                    goto block_41;
                }
                (*count) = (s32) var_sb;
                u8 ** sp0_in = sp0;
                u8 * h7 = arg0;
                temp_r0_4 = Step1(h7, var_sb, sp0_in);
                if (sub_main_00128E4C(M2C_FIELD(arg0, s32 *, 8), var_sb, temp_r0_4) != 0) {
                    goto block_47;
                }
                goto block_46;
block_35:
                temp_r1 = M2C_FIELD(arg0, u16 *, 0xE) * M2C_FIELD(arg0, u16 *, 0x10);
                var_r0_3 = 0;
                if (temp_r1 <= 0) {
                } else {
                    goto loop_38;
                }
                goto block_41;
loop_38:
                temp_r2 = arg0 + (var_r0_3 * 2) + 0x8000;
                var_r0_3 += 1;
                if (M2C_FIELD(temp_r2, u16 *, 0x14) != temp_r8_c) {
                } else {
                    M2C_FIELD(temp_r2, u16 *, 0x14) = var_sb;
                }
                if (var_r0_3 < temp_r1) {
                    goto loop_38;
                }
            }
        }
block_41:
        var_r5 += 1;
        if ((s32) var_r5 < temp_fp) {
            goto loop_14;
        }
    }
    if (var_r6 != 0) {
        u8 **temp_r0_5;
        temp_r0_5 = M2C_FIELD(var_r6, u8 ***, 0);
        if (temp_r0_5 == 0) {
        } else {
            u8 ** h0 = temp_r0_5;
            M2C_FIELD(*h0, s32 (**)(u8 **), 4)(h0);
        }
        _ZdlPv(var_r6);
        return;
block_46:
        sub_main_0011F074(0, 0, 0);
block_47:
        sub_main_004072A4(arg0, temp_r0_4);
        sub_main_00139DA4(temp_r0_4);
        goto block_41;
    }
    return;
}
