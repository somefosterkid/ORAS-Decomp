//@flags: fpreg
//! DllBox:0x000025DC sub_DllBox_000025DC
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllBox_000001B8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBox_000001D0(int, int, int, s32);
extern "C" s32 sub_DllBox_000001E0(s32);
extern "C" s32 sub_DllBox_000001F8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBox_000002F8(s32);
extern "C" s32 sub_DllBox_00000300(void);
extern "C" s32 sub_DllBox_00000308(s32, int);
extern "C" s32 sub_DllBox_00000310(s32, s32);
extern "C" s32 sub_DllBox_00000318(s32, s16, s32, s32);
extern "C" s32 sub_DllBox_00000320(s32);
extern "C" s32 sub_DllBox_00000328(s32, int, int);
extern "C" s32 sub_DllBox_000011DC(u8 *);
extern "C" s32 sub_DllBox_00001B98(u8 *);
extern "C" s32 sub_DllBox_000102D8(u8 *, int);
extern "C" s32 sub_DllBox_00010390(u8 *, int);
extern "C" s32 sub_DllBox_0001046C(u8 *, int);
extern "C" s32 sub_DllBox_00010568(u8 *, u8 *, int);
extern "C" s32 sub_DllBox_00010600(u8 *, u8 *, int);
extern "C" s32 sub_DllBox_000106AC(s32);
extern "C" s32 sub_DllBox_000106FC(u8 *);
extern "C" s32 sub_DllBox_00010F50(u8 *);
extern "C" s32 sub_DllBox_00010FFC(u8 *, u8 *, u8, int);
extern "C" s32 sub_DllBox_00011350(u8 *, int);
extern "C" s32 sub_DllBox_0001145C(u8 *, u8 *, int, int, int, int);
extern "C" s32 sub_DllBox_000118B4(u8 *, s32, u8);
extern "C" s32 sub_DllBox_00011928(u8 *, u8 *, s32, u8, s32, u8 *);
extern "C" s32 sub_DllBox_00011A14(u8 *, int, u8 *, s32, int);
extern "C" s32 sub_DllBox_000122D0(...);
extern "C" s32 sub_DllBox_00012334(...);
extern "C" u8 *sub_DllBox_00012938(u8 *, int);
extern "C" s32 sub_DllBox_000132B4(...);
extern "C" s32 sub_DllBox_000177F0(u8 *, s16, u8);
extern "C" s32 sub_DllBox_00017BD4(u8 *, u8 *);
extern "C" s32 sub_DllBox_00018030(u8 *, u8 *, u8, int);
extern "C" s32 sub_DllBox_0001818C(u8 *, u8 *, s16);
extern "C" s32 sub_DllBox_0001B1E8(...);





































extern s32 data_DllBox_000208D0;

static __forceinline void Piece1(u8 * temp_r0_5, s32 v1_1, s16 v2_1, u8 v3_1) { sub_DllBox_000132B4(temp_r0_5 + 0x400 + 0x104, v1_1 , v2_1 , v3_1 ); }
extern "C" s32 sub_DllBox_000025DC(u8 *arg0) {
    s16 temp_ip;
    s32 var_r7;
    f32 temp_s16;
    f32 temp_s16_c;
    M2C_UNK32 temp_s17;
    s32 var_r1;
    s16 temp_r0_9;
    s32 temp_r0_12;
    s32 temp_r0_3;
    s32 temp_r0_8;
    u8 *var_r0_2;
    u8 *var_r0_4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r8;
    u16 temp_r1_2;
    u32 temp_r0;
    u32 temp_r0_c;
    u32 var_r0;
    u32 var_r0_3;
    u32 var_r7_2;
    s32 temp_r1;
    s32 var_r5_2;
    u8 *temp_r0_11;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_r7_3;
    u8 *temp_r7_4;
    u8 *temp_sb;
    u8 *temp_sb_2;
    u8 *temp_sl;
    u8 *var_r8_2;
    temp_r5 = arg0 + 4;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r0 = M2C_FIELD(temp_r4, u32 *, 0x558);
    temp_r0_c = temp_r0;
    switch (temp_r0_c) {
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
    case 13:
        goto sw0_13;
    case 14:
        goto sw0_14;
    default:
        goto block_2;
    }
block_2:
    goto block_108;
sw0_0:
    if (!(sub_DllBox_000011DC(arg0) == 0)) {
        sub_DllBox_00010F50(arg0);
        sub_DllBox_00000308(M2C_FIELD(temp_r4, s32 *, 0x51C), 1);
        sub_DllBox_00011A14(M2C_FIELD(temp_r4, u8 **, 0), 0xF, arg0 + 0x54, M2C_FIELD(temp_r4, s32 *, 0x520), 0);
        var_r0 = 1;
        goto block_21;
    }
    sub_DllBox_000001D0(0x6000C, 0, -1, 0);
    sub_DllBox_00010FFC(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, M2C_FIELD(temp_r5, u8 *, 0x1E), 0);
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x50);
    u8 * temp_r5_in = temp_r5;
    s16 val_7 = M2C_FIELD(temp_r5_in, s16 *, 0x20);
    sub_DllBox_000132B4(temp_r0_2 + 0x400 + 0x104, M2C_FIELD(temp_r0_2, s32 *, 0x520), val_7, M2C_FIELD(temp_r5_in, u8 *, 0x1E));
    sub_DllBox_00011928(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, M2C_FIELD(temp_r4, s32 *, 0x520), M2C_FIELD(temp_r5, u8 *, 0x1E), M2C_FIELD(temp_r5, s32 *, 0x34), temp_r5 + 0x28);
    var_r0 = 7;
block_21:
    M2C_FIELD(temp_r4, u32 *, 0x558) = var_r0;
    goto block_108;
sw0_1:
    temp_r0_3 = sub_DllBox_000002F8(M2C_FIELD(temp_r4, s32 *, 0x51C));
    if (!(temp_r0_3 == 0)) {
        if (temp_r0_3 != 1) {
            goto block_108;
        }
    } else {
        temp_r7 = M2C_FIELD(arg0, u8 **, 0x50);
        if (!(M2C_FIELD(temp_r7, s32 *, 0x51C) == 0)) {
            sub_DllBox_00000300();
            _ZdlPv();
        }
        M2C_FIELD(temp_r7, s32 *, 0x51C) = 0;
        sub_DllBox_00010FFC(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, M2C_FIELD(temp_r5, u8 *, 0x1E), 0);
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x50);
        s32 val = M2C_FIELD(temp_r0_4, s32 *, 0x520);
        s16 val_2 = M2C_FIELD(temp_r5, s16 *, 0x20);
        u8 val_3 = M2C_FIELD(temp_r5, u8 *, 0x1E);
        sub_DllBox_000132B4(temp_r0_4 + 0x400 + 0x104, val, val_2, val_3);
        sub_DllBox_00011928(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, M2C_FIELD(temp_r4, s32 *, 0x520), M2C_FIELD(temp_r5, u8 *, 0x1E), M2C_FIELD(temp_r5, s32 *, 0x34), temp_r5 + 0x28);
        temp_r6 = M2C_FIELD(temp_r4, u8 **, 0);
        var_r5 = 0;
        do {
            sub_DllBox_000001B8(M2C_FIELD(temp_r6, void **, 4), 2, *((s32 *)((u8 *)(&data_DllBox_000208D0) + (var_r5 * 8))), 0);
            var_r5 += 1;
        } while (var_r5 < 3);
        var_r0 = 2;
        goto block_21;
    }
    temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x50);
    if (!(M2C_FIELD(temp_r5_2, s32 *, 0x51C) == 0)) {
        sub_DllBox_00000300();
        _ZdlPv();
    }
    M2C_FIELD(temp_r5_2, s32 *, 0x51C) = 0;
    goto block_107;
sw0_2:
    if (sub_DllBox_00018030(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, M2C_FIELD(temp_r5, u8 *, 0x1E), 0) == 0) {
        sub_DllBox_00018030(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, M2C_FIELD(temp_r5, u8 *, 0x1E), 2);
        temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x50);
        Piece1(temp_r0_5, M2C_FIELD(temp_r0_5, s32 *, 0x520), M2C_FIELD(temp_r5, s16 *, 0x20), M2C_FIELD(temp_r5, u8 *, 0x1E));
        sub_DllBox_000106FC(M2C_FIELD(temp_r4, u8 **, 0));
        sub_DllBox_00011A14(M2C_FIELD(temp_r4, u8 **, 0), 0x10, arg0 + 0x54, M2C_FIELD(temp_r4, s32 *, 0x520), 0);
        var_r5_2 = M2C_FIELD(temp_r5, u8 *, 0x1E);
        temp_r6_2 = M2C_FIELD(temp_r4, u8 **, 0);
        temp_r0_6 = temp_r4 + 8;
        if (!((u32) var_r5_2 >= 0x1EU)) {
            var_r0_2 = sub_DllBox_00012938(temp_r0_6, 0);
        } else {
            var_r0_2 = sub_DllBox_00012938(temp_r0_6, 3);
            var_r5_2 -= 0x1E;
        }
        sub_DllBox_000001B8(M2C_FIELD(temp_r6_2, void **, 4), 2, *(s32 *)(var_r0_2 + (var_r5_2 * 8)), 0);
        var_r0 = 3;
        goto block_21;
sw0_3:
        if (sub_DllBox_000106AC(M2C_FIELD(temp_r4, s32 *, 4)) == 0) {
            return 0x5E;
        }
        sub_DllBox_000001D0(0x60001, 0, -1, 0);
        sub_DllBox_00011A14(M2C_FIELD(temp_r4, u8 **, 0), 0x11, arg0 + 0x54, M2C_FIELD(temp_r4, s32 *, 0x520), 0);
        var_r0 = 4;
        goto block_21;
sw0_4:
        if (sub_DllBox_000106AC(M2C_FIELD(temp_r4, s32 *, 4)) == 0) {
            goto block_108;
        }
        sub_DllBox_000001D0(0x60001, 0, -1, 0);
        temp_r7_2 = M2C_FIELD(temp_r4, u8 **, 0);
        var_r6 = 0;
        do {
            sub_DllBox_000001B8(M2C_FIELD(temp_r7_2, void **, 4), 2, *((s32 *)((u8 *)(&data_DllBox_000208D0) + (var_r6 * 8))), 0);
            var_r6 += 1;
        } while (var_r6 < 3);
        if (!(sub_DllBox_0001B1E8(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 0x400 + 0x104, M2C_FIELD(temp_r4, s32 *, 0x520), temp_r4 + 8, (s32) M2C_FIELD(temp_r5, s16 *, 0x20), (s32) M2C_FIELD(temp_r5, u8 *, 0x1E)) == 0)) {
            var_r0_3 = 9;
        } else {
            var_r0_3 = 8;
        }
        M2C_FIELD(temp_r4, u32 *, 0x558) = var_r0_3;
        temp_r1 = M2C_FIELD(temp_r5, u8 *, 0x1E);
        temp_ip = M2C_FIELD(temp_r5, s16 *, 0x20);
        if (!((u32) temp_r1 < 0x1EU)) {
            sub_DllBox_00000310(M2C_FIELD(temp_r4, s32 *, 0x504), temp_r1 - 0x1E);
            goto block_108;
        }
        if (!(temp_ip == 0xFF)) {
            sub_DllBox_00000318(M2C_FIELD(temp_r4, s32 *, 0x508), temp_ip, temp_r1, M2C_FIELD(temp_r4, s32 *, 0x520));
            goto block_108;
        }
        sub_DllBox_00000320(M2C_FIELD(temp_r4, s32 *, 0x50C));
        goto block_108;
sw0_5:
        if (sub_DllBox_00018030(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, M2C_FIELD(temp_r5, u8 *, 0x1E), 1) != 0) {
            goto block_108;
        }
        temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x50);
        s32 val_4 = M2C_FIELD(temp_r0_7, s32 *, 0x520);
        s16 val_5 = M2C_FIELD(temp_r5, s16 *, 0x20);
        u8 val_6 = M2C_FIELD(temp_r5, u8 *, 0x1E);
        sub_DllBox_000132B4(temp_r0_7 + 0x400 + 0x104, val_4, val_5, val_6);
        sub_DllBox_00011A14(M2C_FIELD(temp_r4, u8 **, 0), 0x16, arg0 + 0x54, M2C_FIELD(temp_r4, s32 *, 0x520), 0);
        var_r0 = 6;
        goto block_21;
sw0_6:
        if (sub_DllBox_000106AC(M2C_FIELD(temp_r4, s32 *, 4)) == 0) {
            goto block_108;
        }
        sub_DllBox_000001D0(0x60001, 0, -1, 0);
        sub_DllBox_00011A14(M2C_FIELD(temp_r4, u8 **, 0), 0x17, arg0 + 0x54, M2C_FIELD(temp_r4, s32 *, 0x520), 0);
        var_r0 = 0xE;
        goto block_21;
sw0_7:
        if (sub_DllBox_000106AC(M2C_FIELD(temp_r4, s32 *, 4)) == 0) {
            goto block_108;
        }
        sub_DllBox_000001D0(0x60001, 0, -1, 0);
        temp_r7_3 = M2C_FIELD(temp_r4, u8 **, 0);
        var_r6_2 = 0;
        do {
            sub_DllBox_000001B8(M2C_FIELD(temp_r7_3, void **, 4), 2, *((s32 *)((u8 *)(&data_DllBox_000208D0) + (var_r6_2 * 8))), 0);
            var_r6_2 += 1;
        } while (var_r6_2 < 3);
        if (!((u32) M2C_FIELD(temp_r5, u8 *, 0x1E) < 0x1EU)) {
            if (M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x0), s32 *, 0x24) != 2) {
                goto block_92;
            }
        }
block_60:
        var_r0 = 8;
        goto block_21;
sw0_8:
        temp_r0_8 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x0), s32 *, 0x24);
        if (!(temp_r0_8 != 2)) {
            var_r7 = 0xE;
            var_r8 = 0x1F;
        } else {
            temp_r0_9 = M2C_FIELD(temp_r5, s16 *, 0x20);
            if (temp_r0_8 == 1) {
                goto block_71;
            }
            if (!(temp_r0_9 != 0xFF)) {
                var_r7 = 1;
            } else {
                var_r7 = 0;
            }
            var_r8 = 7;
        }
block_68:
        sub_DllBox_0001145C(M2C_FIELD(temp_r4, u8 **, 0), temp_r5 + 0x24, 0, 0, 0, 0);
        if (!(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x0), s32 *, 0x24) == 2)) {
            temp_sb = M2C_FIELD(temp_r4, u8 **, 0);
            const s32 &k_2 = 2;
            u8 * temp_sb_in = temp_sb;
            const s32 &k_3 = 0x10C;
            const s32 &k_4 = 1;
            sub_DllBox_000001B8(M2C_FIELD(temp_sb_in, void **, 4), k_2, k_3, k_4);
            sub_DllBox_000001B8(M2C_FIELD(temp_sb_in, void **, 4), 2, 0x10E, 1);
        }
        sub_DllBox_00011350(arg0, 1);
        sub_DllBox_000118B4(arg0, var_r7, M2C_FIELD(temp_r5, u8 *, 0x1E));
        temp_r7_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u8 **, 4);
        sub_DllBox_000122D0(arg0, 1, M2C_FIELD(arg0, u8 *, 0x21), sub_DllBox_00012334(temp_r7_4, sub_DllBox_000001E0(M2C_FIELD(temp_r7_4, s32 *, 0x1C))));
        sub_DllBox_000177F0(arg0, M2C_FIELD(temp_r5, s16 *, 0x20), M2C_FIELD(temp_r5, u8 *, 0x1E));
        M2C_FIELD(temp_r4, u32 *, 0x558) = 0U;
        return var_r8;
block_71:
        if (!(temp_r0_9 != 0xFF)) {
            var_r7 = 0xB;
        } else {
            var_r7 = 0xA;
        }
        var_r8 = 0x17;
        goto block_68;
sw0_9:
        if (!(sub_DllBox_00017BD4(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8) != 0)) {
            var_r0 = 0xA;
        } else {
            goto block_108;
        }
        goto block_21;
sw0_10:
        temp_sb_2 = M2C_FIELD(temp_r4, u8 **, 0);
        temp_sl = temp_r4 + 8;
        var_r7_2 = 0;
loop_80:
        temp_r6_3 = ((u8 *) (temp_sb_2 + (var_r7_2 << 5))) + 0x38;
        if (M2C_FIELD(((u8 *) (temp_sb_2 + (var_r7_2 << 5))), u16 *, 0x3E) == 0xFFFF) {
            goto block_90;
        }
        if (!((u32) M2C_FIELD(temp_r6_3, u32 *, 0x0) >= 0x1EU)) {
            var_r8_2 = sub_DllBox_00012938(temp_sl, 0) + (M2C_FIELD(((u8 *) (temp_sb_2 + (var_r7_2 << 5))), u32 *, 0x38) * 8);
        } else {
            var_r8_2 = (sub_DllBox_00012938(temp_sl, 3) + (M2C_FIELD(((u8 *) (temp_sb_2 + (var_r7_2 << 5))), u32 *, 0x38) * 8)) - 0xF0;
        }
        u8 * temp_sl_c = temp_sl;
        temp_r1_2 = M2C_FIELD(temp_r6_3, u16 *, 4);
        temp_s16 = M2C_FIELD(var_r8_2, f32 *, 0);
        temp_s16_c = temp_s16;
        temp_s17 = M2C_FIELD(var_r8_2, M2C_UNK32 *, 4);
        if (temp_r1_2 != 0) {
            if (!(temp_r1_2 != 1)) {
                var_r1 = 0;
            } else {
                var_r1 = 3;
            }
            var_r0_4 = sub_DllBox_00012938(temp_sl_c, var_r1);
block_89:
            var_r7_2 += 1;
            temp_r0_11 = var_r0_4 + (M2C_FIELD(temp_r6_3, u16 *, 6) * 8);
            *(s64 *)((u8 *)(var_r8_2) + 0x0) = *(s64 *)((u8 *)(temp_r0_11) + 0x0);
            M2C_FIELD(temp_r0_11, f32 *, 0) = temp_s16_c;
            M2C_FIELD(temp_r0_11, M2C_UNK32 *, 4) = temp_s17;
            if (var_r7_2 < 0x1EU) {
                goto loop_80;
            }
block_90:
            sub_DllBox_0001818C(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, M2C_FIELD(temp_r5, s16 *, 0x20));
            if ((u32) M2C_FIELD(temp_r5, u8 *, 0x1E) < 0x1EU) {
                goto block_60;
            }
            if (M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x0), s32 *, 0x24) == 2) {
                goto block_60;
            }
block_92:
            var_r0 = 0xB;
            goto block_21;
        }
        var_r0_4 = sub_DllBox_00012938(temp_sl_c, 1);
        goto block_89;
sw0_11:
        sub_DllBox_00010600(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, 3);
        var_r0 = 0xC;
        goto block_21;
sw0_12:
        const s32 &k = 2;
        if (sub_DllBox_00000328(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 4), k, 3) == 0) {
            goto block_108;
        }
        sub_DllBox_00010568(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, 3);
        var_r0 = 8;
        goto block_21;
sw0_13:
        temp_r0_12 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x24);
        if (temp_r0_12 != 0) {
            if (temp_r0_12 == 1) {
                goto block_103;
            }
            if (temp_r0_12 == 2) {
                goto block_104;
            }
            sub_DllBox_000001F8(0, 0, 0);
block_101:
            M2C_FIELD(temp_r4, u32 *, 0x558) = 0U;
            return sub_DllBox_00001B98(arg0);
        }
        sub_DllBox_0001046C(arg0, 0x8E);
        goto block_101;
block_103:
        sub_DllBox_00010390(arg0, 0x8E);
        goto block_101;
block_104:
        sub_DllBox_000102D8(arg0, 0x8E);
        goto block_101;
sw0_14:
        if (sub_DllBox_000106AC(M2C_FIELD(temp_r4, s32 *, 4)) == 0) {
            goto block_108;
        }
        sub_DllBox_000001D0(0x60001, 0, -1, 0);
        sub_DllBox_00010FFC(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, M2C_FIELD(temp_r5, u8 *, 0x1E), 1);
block_107:
        var_r0 = 0xD;
        goto block_21;
    }
block_108:
    return 0x5E;
}
