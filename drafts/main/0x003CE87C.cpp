//@flags: fpreg
//! 0x003CE87C sub_main_003CE87C
#include "types.h"
struct Unk_main_Heap;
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
extern "C" u8 * sub_main_00305EC0(const void *);


extern "C" u8 *_ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" Unk_main_Heap *sub_main_0012BC9C(void* a0);
extern "C" s32 sub_main_00153310(...);
extern "C" u8 *sub_main_0019C338(...);
extern "C" s32 sub_main_0019C340(...);
extern "C" s32 sub_main_0019C348(u8 *, int);
extern "C" s32 sub_main_003D2E48(u8 *, int, int);
extern "C" s32 sub_main_003EA43C(u8 *, u16, u8 *, u8 *, int, u8 *);
extern "C" s32 sub_main_00402CA0(s32, u8 *);
extern "C" s32 sub_main_0044F0EC(s32);
extern "C" s32 sub_main_0044F2B4(void* a0);
extern "C" s32 sub_main_004D347C(s32, int);
extern "C" s32 sub_main_004D38E0(s32, s32);
extern "C" u8 **sub_main_0052B114(s32);
extern "C" u8 **sub_main_0052B1FC(s32);


















extern s32 sub_main_003EF890;
extern s32 sub_main_003EF9BC;
extern s32 sub_main_003EFCD8;
extern s32 sub_main_003EFE28;
extern s32 sub_main_0050DFA8;

extern "C" s32 sub_main_003CE87C(u8 *arg0, u8 *arg1) {
    u8 * h4 = arg0;
    u8 * h2 = arg1;
    u8 * h1 = arg0;
    u8 * h0 = arg0;
    u8 * arg1_self = arg1;
    bool kHeld1 = true;
    s32 (*temp_ip)(u8 **, s32 *, s32 *, s32);
    s32 var_r2;
    s16 var_r0_2;
    s32 temp_r0_10;
    s32 temp_r0_2;
    s32 temp_r0_5;
    void *temp_sl;
    void *temp_sl_2;
    void *var_r5;
    void *var_r5_2;
    s32 var_r6;
    s32 var_r7;
    u16 temp_r0_9;
    u32 temp_r0;
    u32 var_r0;
    u8 **temp_r0_11;
    u8 **temp_r0_8;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *var_r1;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
    var_r6 = 0;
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
    default:
        goto block_2;
    }
block_2:
    goto block_54;
sw0_0:
    temp_sl = M2C_FIELD(arg1, void **, 0x18);
    temp_r0_2 = sub_main_001235A8(0xA0, sub_main_0012BC9C(temp_sl));
    if (!(temp_r0_2 != 0)) {
        var_r5 = 0;
    } else {
        s32 temp_r0_2_in = temp_r0_2;
        temp_r0_3 = _ZN24Unk_main_vtable_005D47C0C1EPv(temp_r0_2_in, sub_main_0012BC9C(temp_sl));
        M2C_FIELD(temp_r0_3, s32 **, 0) = &sub_main_0050DFA8;
        s32 const &c0 = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x18) = c0;
        temp_r0_4 = sub_main_0019C338(temp_r0_3 + 0x18 + 8);
        s32 const &c1 = 0x25;
        M2C_FIELD(temp_r0_4, s32 *, 0x58) = c1;
        M2C_FIELD(temp_r0_4, s8 *, 0x71) = kHeld1;
        var_r5 = temp_r0_4 - 0x20;
        s8 const &c2 = 0;
        M2C_FIELD(temp_r0_4, s8 *, 0x72) = c2;
    }
    sub_main_00108D40(temp_sl, var_r5);
    sub_main_0019C340(var_r5, h4 + 0xB8, 0x25, -1, -1);
    M2C_FIELD(arg0, u32 *, 0x1C) = kHeld1;
    goto block_55;
sw0_1:
    temp_sl_2 = M2C_FIELD(arg1, void **, 0x18);
    temp_r0_5 = sub_main_001235A8(0xA0, sub_main_0012BC9C(temp_sl_2));
    if (!(temp_r0_5 != 0)) {
        var_r5_2 = 0;
    } else {
        s32 temp_r0_5_in = temp_r0_5;
        temp_r0_6 = _ZN24Unk_main_vtable_005D47C0C1EPv(temp_r0_5_in, sub_main_0012BC9C(temp_sl_2));
        M2C_FIELD(temp_r0_6, s32 **, 0) = &sub_main_0050DFA8;
        s32 const &c3 = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x18) = c3;
        temp_r0_7 = sub_main_0019C338(temp_r0_6 + 0x18 + 8);
        s32 const &c4 = 0x25;
        M2C_FIELD(temp_r0_7, s32 *, 0x58) = c4;
        M2C_FIELD(temp_r0_7, s8 *, 0x71) = kHeld1;
        var_r5_2 = temp_r0_7 - 0x20;
        s8 const &c5 = 0;
        M2C_FIELD(temp_r0_7, s8 *, 0x72) = c5;
    }
    sub_main_00108D40(temp_sl_2, var_r5_2);
    void * arg2_0 = var_r5_2;
    if (!(M2C_FIELD(arg0, u8 *, 0x2A) != 0)) {
        var_r2 = 0x20;
    } else {
        var_r2 = 0x21;
    }
    sub_main_0019C340(arg2_0, arg0 + 0xB8, var_r2, -1, -1);
    var_r0 = 2;
    goto block_39;
sw0_2:
    temp_r0_8 = sub_main_0052B1FC(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32), 0x20)(temp_r0_8, 3);
    if (M2C_FIELD(arg0, u8 *, 0x2A) != 0) {
        temp_ip = M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32 *, s32 *, s32), 0x18);
        temp_ip(temp_r0_8, &sub_main_003EFE28, &sub_main_003EF890, 0);
block_24:
        u32 const &c6 = 3U;
        M2C_FIELD(h1, u32 *, 0x1C) = c6;
    } else {
        temp_ip = M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32 *, s32 *, s32), 0x18);
        temp_ip(temp_r0_8, &sub_main_003EFCD8, &sub_main_003EF890, 0);
        goto block_24;
sw0_3:
        u32 const &c7 = 4U;
        M2C_FIELD(arg0, u32 *, 0x1C) = c7;
sw0_4:
        if (sub_main_003EA43C(arg1, M2C_FIELD(arg0, u16 *, 0x28), arg0 + 0x5C, arg0 + 0x24, 3, arg0 + 0x2C) == 0) {
            return var_r6;
        }
        if (!(M2C_FIELD(arg0, u8 *, 0x2A) == 0)) {
            var_r7 = 0;
            if (sub_main_004D347C(M2C_FIELD(arg0, s32 *, 0xC4), 0x39) == 0) {
                goto block_40;
            }
            var_r7 = sub_main_00153310(M2C_FIELD(arg0, s32 *, 0xC4));
        } else {
            var_r1 = sub_main_00305EC0(arg1) + 0x120;
            {
                s32 arg2_2 = 0xB8;
                temp_r0_9 = M2C_FIELD(h0, u16 *, arg2_2);
            }
            if (!(temp_r0_9 != 0x17E)) {
                var_r0_2 = 0x11;
            } else {
                if (!(temp_r0_9 != 0x13F)) {
                    var_r0_2 = 0x12;
                    goto block_38;
                }
                if (!(temp_r0_9 != 0x140)) {
                    var_r0_2 = 0x13;
                    goto block_38;
                }
                var_r0_2 = 0x10;
            }
block_38:
            M2C_FIELD(var_r1, s16 *, 8) = var_r0_2;
            sub_main_0044F0EC(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x24));
            var_r0 = 5;
block_39:
            M2C_FIELD(arg0, u32 *, 0x1C) = var_r0;
            goto block_55;
block_40:
            temp_r0_10 = sub_main_003D2E48(M2C_FIELD(arg1, u8 **, 0x1C), -1, 0x39);
            if (!(temp_r0_10 == -1)) {
                s32 afret0 = sub_main_004D38E0(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x14), temp_r0_10);
                var_r7 = sub_main_00153310(afret0);
                goto block_43;
            }
            sub_00126174(0, 0, 0);
        }
block_43:
        var_r1 = M2C_FIELD(arg1, u8 **, 0x1C) + 0x120;
        if (!(var_r7 != 0x17E)) {
            var_r0_2 = 0xD;
            goto block_38;
        }
        if (!(var_r7 != 0x13F)) {
            var_r0_2 = 0xE;
            goto block_38;
        }
        if (!(var_r7 != 0x140)) {
            var_r0_2 = 0xF;
        } else {
            var_r0_2 = 4;
        }
        goto block_38;
sw0_5:
        temp_r0_11 = sub_main_0052B114(M2C_FIELD(h2, s32 *, 0x18));
        M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, s32 *, s32 *, s32), 0x18)(temp_r0_11, &sub_main_003EF9BC, &sub_main_003EF890, 0);
        sub_main_0044F2B4(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), void **, 0x24));
        var_r6 = 0x21;
        M2C_FIELD(arg0, u32 *, 0x1C) = 6U;
        goto block_55;
sw0_6:
        sub_main_00402CA0(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x184), arg1);
        sub_main_0019C348(arg1_self, 0);
        var_r6 = 0x21;
        M2C_FIELD(arg0, u32 *, 0x1C) = 7U;
        goto block_55;
sw0_7:
        var_r6 = kHeld1;
        goto block_55;
block_54:
        sub_00126174(0, 0, 0);
    }
block_55:
    s32 h3 = var_r6;
    return h3;
}
