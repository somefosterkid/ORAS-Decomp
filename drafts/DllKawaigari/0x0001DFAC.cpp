//! DllKawaigari:0x0001DFAC sub_DllKawaigari_0001DFAC
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_this_0001DFAC.h"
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


extern "C" s32 sub_DllKawaigari_00000240(u32 a, u32 b, u32 c);
extern "C" s32 **sub_DllKawaigari_00000290(u32 size, void* heap);
extern "C" s32 sub_DllKawaigari_0001F2C8(u8 *, int);
extern "C" s32 **sub_DllKawaigari_0001F398(s32 **, u8 *, int);
extern "C" s32 **sub_DllKawaigari_00039930(s32 **, u8 *, u32);
extern "C" s32 **sub_DllKawaigari_0003A108(s32 **, u8 *);






extern s32 data_DllKawaigari_000E1F04;
extern s32 data_DllKawaigari_000E1F1C;
extern s32 data_DllKawaigari_000E1F34;
extern s32 data_DllKawaigari_000E1F7C;
extern s32 data_DllKawaigari_000E1F94;
extern s32 data_DllKawaigari_000E1FAC;
extern s32 data_DllKawaigari_000E1FC4;
extern s32 data_DllKawaigari_000E1FDC;
extern s32 data_DllKawaigari_000E208C;
extern s32 data_DllKawaigari_000E20D4;
extern s32 data_DllKawaigari_000E2134;
extern s32 data_DllKawaigari_000E214C;

extern "C" void sub_DllKawaigari_0001DFAC(Unk_DllKawaigari_this_0001DFAC *arg0, u32 arg1, s32 arg2) {
    Unk_DllKawaigari_this_0001DFAC *arg0_c = arg0;
    s32 **temp_r0;
    s32 **temp_r0_10;
    s32 **temp_r0_11;
    s32 **temp_r0_12;
    s32 **temp_r0_13;
    s32 **temp_r0_14;
    s32 **temp_r0_15;
    s32 **temp_r0_3;
    s32 **temp_r0_4;
    s32 **temp_r0_7;
    s32 **temp_r0_8;
    s32 **temp_r0_9;
    s32 **var_r0;
    s32 **var_r5_2;
    s32 var_r7;
    s16 var_r5;
    void *temp_r7;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    temp_r0 = M2C_FIELD(((u8 *)arg0_c), s32 ***, 0x1B8);
    if (!(temp_r0 == 0)) {
        { s16 rc = M2C_FIELD(temp_r0, s16 *, 0xC); var_r5 = rc; }
    } else {
        var_r5 = -1;
        goto block_4;
    }
    M2C_FIELD(M2C_FIELD(temp_r0, s32 **, 0), s32 (**)(s32 **), 4)(temp_r0);
block_4:
    u8 * h8 = M2C_FIELD(((u8 *)arg0_c), u8 **, 0x1BC);
    temp_r0_2 = h8;
    M2C_FIELD(((u8 *)arg0_c), s32 ***, 0x1B8) = 0;
    if (!(temp_r0_2 == 0)) {
        M2C_FIELD(temp_r0_2, s32 *, 0x88) = 0;
    }
    temp_r7 = M2C_FIELD(((u8 *)arg0_c), void **, 0x3C);
    switch (arg1) {
    case 0:
        goto sw0_0;
    case 13:
        goto sw0_13;
    case 14:
        goto sw0_14;
    case 17:
        goto sw0_17;
    case 18:
        goto sw0_18;
    case 19:
        goto sw0_19;
    case 15:
        goto sw0_15;
    case 16:
        goto sw0_16;
    case 20:
        goto sw0_20;
    case 27:
        goto sw0_27;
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
    case 21:
        goto sw0_21;
    case 23:
        goto sw0_23;
    case 22:
        goto sw0_22;
    case 24:
        goto sw0_24;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    case 26:
        goto sw0_26;
    default:
        goto block_8;
    }
block_8:
    goto block_76;
sw0_0:
    u8 * h3 = (u8 *)arg0_c;
    if (sub_DllKawaigari_0001F2C8(((u8 *)arg0_c), arg2) != 0) {
        var_r0 = sub_DllKawaigari_00000290(0x10, temp_r7);
        if (var_r0 != 0) {
            u8 * val = (h3);
            var_r0 = sub_DllKawaigari_0001F398(var_r0, val, 0);
            *var_r0 = &data_DllKawaigari_000E1F34;
            goto block_59;
sw0_13:
            var_r0 = sub_DllKawaigari_00000290(0x10, temp_r7);
            if (var_r0 != 0) {
                var_r0 = sub_DllKawaigari_0001F398(var_r0, ((u8 *)arg0_c), 0);
                s32 * h1 = (s32 *)&arg0_c->m_DC;
                s32 * h4 = (s32 *)&arg0_c->m_140;
                M2C_FIELD(var_r0, s32 **, 0) = &data_DllKawaigari_000E1F94;
                (*h1) = (s32) M2C_FIELD(var_r0, s32 *, 8);
                (*(s32 *)&arg0_c->m_140) = (s32) ((*h4) | 0x20);
                M2C_FIELD(var_r0, s32 **, 0) = &data_DllKawaigari_000E214C;
                goto block_59;
sw0_14:
                var_r0 = sub_DllKawaigari_00000290(0x38, temp_r7);
                if (var_r0 == 0) {
                    goto block_59;
                }
                var_r0 = sub_DllKawaigari_0001F398(var_r0, ((u8 *)arg0_c), 0);
                M2C_FIELD(var_r0, s32 **, 0) = &data_DllKawaigari_000E1F94;
                (*(s32 *)&arg0_c->m_DC) = (s32) M2C_FIELD(var_r0, s32 *, 8);
                (*(s32 *)&arg0_c->m_140) = (s32) ((*(s32 *)&arg0_c->m_140) | 0x20);
                M2C_FIELD(var_r0, s32 **, 0) = &data_DllKawaigari_000E208C;
                goto block_59;
sw0_17:
sw0_18:
sw0_19:
                var_r0 = sub_DllKawaigari_00000290(0xA0, temp_r7);
                if (var_r0 == 0) {
                    goto block_59;
                }
                var_r0 = sub_DllKawaigari_00039930(var_r0, ((u8 *)arg0_c), arg1 + 5);
                goto block_59;
sw0_15:
                temp_r0_3 = sub_DllKawaigari_00000290(0x10, temp_r7);
                if (temp_r0_3 != 0) {
                    var_r7 = 0;
                    temp_r0_4 = sub_DllKawaigari_0001F398(temp_r0_3, ((u8 *)arg0_c), 0);
                    var_r5_2 = temp_r0_4;
                    M2C_FIELD(temp_r0_4, s32 **, 0) = &data_DllKawaigari_000E1F94;
                    (*(s32 *)&arg0_c->m_DC) = (s32) M2C_FIELD(temp_r0_4, s32 *, 8);
                    (*(s32 *)&arg0_c->m_140) = (s32) ((*(s32 *)&arg0_c->m_140) | 0x20);
                    M2C_FIELD(temp_r0_4, s32 **, 0) = &data_DllKawaigari_000E1F7C;
                    temp_r0_5 = M2C_FIELD(temp_r0_4, u8 **, 4);
                    if (!((M2C_FIELD(temp_r0_5, u16 *, 0x4A) - 2) == 0)) {
                        temp_r0_6 = temp_r0_5 + 4;
                        if (!((M2C_FIELD(temp_r0_6, f32 *, 0x1c) - 1.0f) > M2C_FIELD(temp_r0_6, f32 *, 0x14))) {
                            goto block_52;
                        }
                    }
block_49:
                    M2C_FIELD(((u8 *)arg0_c), s32 ***, 0x1B8) = var_r5_2;
                    goto block_77;
sw0_16:
                    temp_r0_7 = sub_DllKawaigari_00000290(0x10, temp_r7);
                    if (temp_r0_7 == 0) {
                        goto block_53;
                    }
                    int kHeld19 = 0x19;
                    var_r7 = kHeld19;
                    temp_r0_8 = sub_DllKawaigari_0001F398(temp_r0_7, ((u8 *)arg0_c), 0);
                    var_r5_2 = temp_r0_8;
                    M2C_FIELD(temp_r0_8, s32 **, 0) = &data_DllKawaigari_000E1F94;
                    (*(s32 *)&arg0_c->m_DC) = (s32) M2C_FIELD(temp_r0_8, s32 *, 8);
                    (*(s32 *)&arg0_c->m_140) = (s32) ((*(s32 *)&arg0_c->m_140) | 0x20);
                    M2C_FIELD(temp_r0_8, s32 **, 0) = &data_DllKawaigari_000E1F7C;
block_52:
                    sub_DllKawaigari_0001F2C8(((u8 *)arg0_c), var_r7);
                    goto block_49;
                }
block_53:
                var_r5_2 = 0;
                goto block_49;
sw0_20:
                if (var_r5 == 0x14) {
                    goto block_77;
                }
                void * h6 = temp_r7;
                var_r0 = sub_DllKawaigari_00000290(0x2C, h6);
                if (var_r0 == 0) {
                    goto block_59;
                }
                var_r0 = sub_DllKawaigari_0003A108(var_r0, ((u8 *)arg0_c));
            }
        }
block_59:
        M2C_FIELD(((u8 *)arg0_c), s32 ***, 0x1B8) = var_r0;
        goto block_77;
sw0_27:
        var_r0 = sub_DllKawaigari_00000290(0x14, temp_r7);
        if (var_r0 == 0) {
            goto block_59;
        }
        u8 * val_2 = ((u8 *)arg0_c);
        var_r0 = sub_DllKawaigari_0001F398(var_r0, val_2, 0);
        *var_r0 = &data_DllKawaigari_000E1F1C;
        goto block_59;
sw0_1:
sw0_2:
sw0_3:
sw0_4:
sw0_5:
sw0_6:
sw0_7:
        var_r0 = sub_DllKawaigari_00000290(0x10, temp_r7);
        if (var_r0 == 0) {
            goto block_59;
        }
        temp_r0_9 = sub_DllKawaigari_0001F398(var_r0, ((u8 *)arg0_c), 0);
        *temp_r0_9 = &data_DllKawaigari_000E1F04;
        sub_DllKawaigari_0001F2C8(((u8 *)arg0_c), 0);
        var_r0 = temp_r0_9;
        goto block_59;
sw0_8:
        var_r0 = sub_DllKawaigari_00000290(0x10, temp_r7);
        if (var_r0 == 0) {
            goto block_59;
        }
        temp_r0_10 = sub_DllKawaigari_0001F398(var_r0, ((u8 *)arg0_c), 0);
        *temp_r0_10 = &data_DllKawaigari_000E1FDC;
        sub_DllKawaigari_0001F2C8(((u8 *)arg0_c), 5);
        var_r0 = temp_r0_10;
        goto block_59;
sw0_9:
        var_r0 = sub_DllKawaigari_00000290(0x10, temp_r7);
        s32 h2 = 7;
        if (var_r0 == 0) {
            goto block_59;
        }
        temp_r0_11 = sub_DllKawaigari_0001F398(var_r0, ((u8 *)arg0_c), 0);
        *temp_r0_11 = &data_DllKawaigari_000E1FDC;
        sub_DllKawaigari_0001F2C8(((u8 *)arg0_c), h2);
        var_r0 = temp_r0_11;
        goto block_59;
sw0_21:
        var_r0 = sub_DllKawaigari_00000290(0x24, temp_r7);
        if (var_r0 == 0) {
            goto block_59;
        }
        u8 * val_3 = ((u8 *)arg0_c);
        var_r0 = sub_DllKawaigari_0001F398(var_r0, val_3, 0);
        *var_r0 = &data_DllKawaigari_000E2134;
        goto block_59;
sw0_23:
        var_r0 = sub_DllKawaigari_00000290(0x18, temp_r7);
        if (var_r0 == 0) {
            goto block_59;
        }
        temp_r0_12 = sub_DllKawaigari_0001F398(var_r0, ((u8 *)arg0_c), 0);
        s32 * *count = &M2C_FIELD(temp_r0_12, s32 **, 0);
        (*count) = &data_DllKawaigari_000E1F94;
        u32 * h0 = &arg0_c->m_DC;
        (*(s32 *)h0) = (s32) M2C_FIELD(temp_r0_12, s32 *, 8);
        (*(s32 *)&arg0_c->m_140) = (s32) ((*(s32 *)&arg0_c->m_140) | 0x20);
        (*count) = &data_DllKawaigari_000E1FC4;
        M2C_FIELD(temp_r0_12, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0_12, s32 *, 0x14) = 0;
        sub_DllKawaigari_0001F2C8(((u8 *)arg0_c), 0);
        var_r0 = temp_r0_12;
        goto block_59;
sw0_22:
        var_r0 = sub_DllKawaigari_00000290(0x10, temp_r7);
        if (var_r0 == 0) {
            goto block_59;
        }
        temp_r0_13 = sub_DllKawaigari_0001F398(var_r0, ((u8 *)arg0_c), 0);
        s32 ** temp_r0_13_in = temp_r0_13;
        s32 * h7 = (s32 *)&arg0_c->m_DC;
        M2C_FIELD(temp_r0_13_in, s32 **, 0) = &data_DllKawaigari_000E1F94;
        (*h7) = (s32) M2C_FIELD(temp_r0_13, s32 *, 8);
        (*(s32 *)&arg0_c->m_140) = (s32) ((*(s32 *)&arg0_c->m_140) | 0x20);
        M2C_FIELD(temp_r0_13, s32 **, 0) = &data_DllKawaigari_000E20D4;
        sub_DllKawaigari_0001F2C8(((u8 *)arg0_c), 0);
        var_r0 = temp_r0_13;
        arg0_c->m_128 = 16.0f;
        goto block_59;
sw0_24:
        var_r0 = sub_DllKawaigari_00000290(0x10, temp_r7);
        if (var_r0 == 0) {
            goto block_59;
        }
        temp_r0_14 = sub_DllKawaigari_0001F398(var_r0, ((u8 *)arg0_c), 0);
        s32 ** temp_r0_14_in = temp_r0_14;
        M2C_FIELD(temp_r0_14_in, s32 **, 0) = &data_DllKawaigari_000E1F94;
        (*(s32 *)&arg0_c->m_DC) = (s32) M2C_FIELD(temp_r0_14, s32 *, 8);
        (*(s32 *)&arg0_c->m_140) = (s32) ((*(s32 *)&arg0_c->m_140) | 0x20);
        s32 ** h5 = temp_r0_14;
        M2C_FIELD(h5, s32 **, 0) = &data_DllKawaigari_000E1FAC;
        sub_DllKawaigari_0001F2C8(((u8 *)arg0_c), (u16)0x19);
        var_r0 = temp_r0_14;
        goto block_59;
sw0_10:
sw0_11:
sw0_12:
sw0_26:
block_76:
        sub_DllKawaigari_00000240(0, 0, 0);
    }
block_77:
    temp_r0_15 = M2C_FIELD(((u8 *)arg0_c), s32 ***, 0x1B8);
    if (!(temp_r0_15 == 0)) {
        M2C_FIELD(temp_r0_15, s16 *, 0xC) = (s16) arg1;
    }
    return;
}
