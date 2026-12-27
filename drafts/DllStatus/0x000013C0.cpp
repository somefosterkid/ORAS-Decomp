//@flags: fpreg
//! DllStatus:0x000013C0 sub_DllStatus_000013C0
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


#include "Vec3.h"
extern "C" s32 sub_DllStatus_00000190(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllStatus_00000198(u8 **, int);
extern "C" s32 sub_DllStatus_000001A0(...);
extern "C" s32 sub_DllStatus_000001A8(u8 **, int, s32);
extern "C" s32 sub_DllStatus_000001C8(u8 **, int);
extern "C" s32 sub_DllStatus_000001D0(u8 **);
extern "C" s32 sub_DllStatus_000001D8(u8 **, int);
extern "C" s32 sub_DllStatus_000001E0(int, int, int, s32);
extern "C" s32 sub_DllStatus_000001E8(u8 *);
extern "C" s32 sub_DllStatus_000001F8(...);
extern "C" s32 sub_DllStatus_00000200(void*, u32);
extern "C" s32 sub_DllStatus_00000208(...);
extern "C" s32 sub_DllStatus_00000210(u8 *);
extern "C" s32 sub_DllStatus_00000220(s32);
extern "C" s32 sub_DllStatus_00000228(s32);
extern "C" s32 sub_DllStatus_00000250(...);
extern "C" s32 sub_DllStatus_00000258(u8 *, s32, s32, f32 *, f32 *);
extern "C" s32 sub_DllStatus_00000260(...);
extern "C" s32 sub_DllStatus_00000268(u8 *);
extern "C" s32 sub_DllStatus_00000270(...);
extern "C" s32 sub_DllStatus_00008904(u8 *);





















extern s32 data_DllStatus_00010000;
extern s32 data_DllStatus_00010434;

static __forceinline void Piece1(u8 *arg0, s32 val1) { s32 ahead_3 = M2C_FIELD ( ( ( s32 * ) ( ( u8 * ) ( & data_DllStatus_00010000 ) + 0x88 ) ) , s32 * , 4 ) ; M2C_FIELD ( arg0 , s32 * , 0x34 ) = val1 ; M2C_FIELD ( arg0 , s32 * , 0x2C ) = ( s32 ) M2C_FIELD ( & data_DllStatus_00010000 , s32 * , 0x88 ) ; M2C_FIELD ( ( arg0 + 0x2C ) , s32 * , 4 ) = ( s32 ) ahead_3 ; }
static __forceinline void Piece2(u8 *arg0, u8 *temp_r4) { M2C_FIELD ( arg0 , s32 * , 0x2C ) = ( s32 ) M2C_FIELD ( & data_DllStatus_00010000 , s32 * , 0x80 ) ; M2C_FIELD ( temp_r4 , s32 * , 4 ) = ( s32 ) M2C_FIELD ( & data_DllStatus_00010000 , s32 * , 0x84 ) ; }
static __forceinline s32 Step1(s32 var_r3, u32 &temp_r1, u32 temp_r3, u32 var_r0) {
    if (!((s32) (temp_r3 + 1) > 0xB)) {
        var_r3 = temp_r3 + 1;
    } else {
        var_r3 = 0xB;
    }
    temp_r1 = var_r0;
    return var_r3;
}
extern "C" s32 sub_DllStatus_000013C0(u8 *arg0) {
    s32 temp_r6_6;
    s16 temp_r0_4;
    s32 temp_fp;
    u32 temp_r3;
    s32 temp_r0;
    s32 temp_r5_4;
    u8 *arg0_2c_2;
    s32 var_r0_2;
    s32 var_r3;
    u16 temp_r0_5;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r5_2_c;
    u32 temp_r6;
    u32 temp_r6_3;
    u32 temp_r7;
    u32 var_ip;
    u32 var_r0;
    u32 var_r5;
    u8 *temp_r0_6;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_3;
    u8 *temp_r5_5;
    u8 *temp_r6_5;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r0 != 0) {
        if (temp_r0 == 1) {
            goto block_5;
        }
        sub_DllStatus_00000190(0, 0, 0);
block_3:
        return 1;
    }
    sub_DllStatus_00000198(M2C_FIELD(arg0, u8 ***, 0x24), 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, u8 ***, 0x24), 1, 1);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, u8 ***, 0x24), 0xB, 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, u8 ***, 0x24), 0xD, 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, u8 ***, 0x24), 0x1F, 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, u8 ***, 0x24), 0, 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, u8 ***, 0x24), 0x20, 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, u8 ***, 0x24), 0x21, 0);
    sub_DllStatus_000001A8(M2C_FIELD(arg0, u8 ***, 0x24), 1, 1);
    sub_DllStatus_000001A8(M2C_FIELD(arg0, u8 ***, 0x24), 0, 0);
    sub_DllStatus_000001C8(M2C_FIELD(arg0, u8 ***, 0x24), 1);
    sub_DllStatus_000001D0(M2C_FIELD(arg0, u8 ***, 0x24));
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
block_5:
    {
        u32 temp_r5_2;
        f32 sp4;
        f32 sp8;
        Vec3 spC;
        Vec3 sp18;
        s32 temp_r0_2;
        s32 temp_r6_2;
        temp_r5 = M2C_FIELD(arg0, u8 **, 0x18);
        { u32 rc = M2C_FIELD(temp_r5, u32 *, 0x1B8); temp_r6 = rc; }
        sub_DllStatus_00000250(temp_r5 + 0x14, sub_DllStatus_00000200(temp_r5, 0), *((s32 *)((u8 *)(&data_DllStatus_00010434) + (temp_r6 * 8))), &spC);
        temp_r0_2 = sub_DllStatus_00000200(temp_r5, 0);
        sp8 = 0.0f;
        temp_r6_2 = temp_r0_2;
        sp4 = 0.0f;
        sub_DllStatus_00000250(temp_r5 + 0x14, temp_r0_2, 3, &sp18);
        sub_DllStatus_00000258(temp_r5 + 0x14, temp_r6_2, 3, &sp8, &sp4);
        s32 h0 = 2;
        if (!(spC.y > (sp18.y + (sp4 * 0.5f)))) {
            goto block_16;
        }
        { u8 * rc = M2C_FIELD(arg0, u8 **, 0x18); temp_r2 = rc; }
        var_r0 = M2C_FIELD(temp_r2, u32 *, 0x1B8);
        u32 h3 = var_r0 & 3;
        temp_r3 = var_r0 >> h0;
        { u32 rc = M2C_FIELD(temp_r2, u32 *, 0x1C8); temp_r5_2 = rc; }
        temp_r5_2_c = temp_r5_2;
        var_r3 = Step1(var_r3, temp_r1, temp_r3, var_r0);
        s32 var_r3_in = var_r3;
        var_ip = (h3) + (var_r3_in * 4);
        s32 var_r3_in_2 = var_r3;
        if (!(temp_r5_2_c > var_ip)) {
            var_ip = temp_r5_2_c - 1;
            if ((var_ip >> h0) != var_r3_in_2) {
                goto block_12;
            }
        }
        var_r0 = var_ip;
block_12:
        if (!(temp_r1 == var_r0)) {
            M2C_FIELD(temp_r2, u32 *, 0x1B8) = var_r0;
            M2C_FIELD(temp_r2, s8 *, 0x1D0) = 1;
        } else {
            goto block_16;
        }
        sub_DllStatus_000001E0(0x60004, 0, -1, 0);
    }
block_16:
    {
        f32 sp4b;
        f32 sp8b;
        Vec3 spCb;
        s32 h1 = 0;
        Vec3 sp18b;
        s32 temp_r0_3;
        s32 temp_r6_4;
        temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x18);
        temp_r6_3 = M2C_FIELD(temp_r5_3, u32 *, 0x1B8);
        sub_DllStatus_00000250(temp_r5_3 + 0x14, sub_DllStatus_00000200(temp_r5_3, h1), *((s32 *)((u8 *)(&data_DllStatus_00010434) + (temp_r6_3 * 8))), &spCb);
        temp_r0_3 = sub_DllStatus_00000200(temp_r5_3, 0);
        temp_r6_4 = temp_r0_3;
        sp8b = 0.0f;
        sp4b = 0.0f;
        sub_DllStatus_00000250(temp_r5_3 + 0x14, temp_r0_3, 3, &sp18b);
        sub_DllStatus_00000258(temp_r5_3 + 0x14, temp_r6_4, 3, &sp8b, &sp4b);
        if (spCb.y >= (sp18b.y - (sp4b * 0.5f))) {
            goto block_24;
        }
        temp_r2_2 = M2C_FIELD(arg0, u8 **, 0x18);
        temp_r1_2 = M2C_FIELD(temp_r2_2, u32 *, 0x1B8);
        temp_r0_4 = (s16) ((s32) temp_r1_2 >> 2);
        if (!((s32) (temp_r0_4 - 1) > 0)) {
            var_r0_2 = 0;
        } else {
            var_r0_2 = temp_r0_4 - 1;
        }
        temp_r0_5 = (temp_r1_2 & 3) + (var_r0_2 * 4);
        if (!(temp_r1_2 == temp_r0_5)) {
            u8 * h4 = temp_r2_2;
            M2C_FIELD(h4, u32 *, 0x1B8) = (u32) temp_r0_5;
            M2C_FIELD(h4, s8 *, 0x1D0) = 1;
        } else {
            goto block_24;
        }
        sub_DllStatus_000001E0(0x60004, 0, -1, 0);
    }
block_24:
    if (!(sub_DllStatus_000001D8(M2C_FIELD(arg0, u8 ***, 0x24), 0) == 0)) {
        M2C_FIELD(arg0, s8 *, 0x20) = 2;
        return 1;
    }
    if (!(sub_DllStatus_000001D8(M2C_FIELD(arg0, u8 ***, 0x24), 1) == 0)) {
        sub_DllStatus_00000260(M2C_FIELD(arg0, u8 **, 0x18) + 0x20);
        u8 *arg0_2c = arg0 + 0x2C;
        M2C_FIELD(arg0_2c, s32 *, 0x8) = 0;
        s32 ahead = M2C_FIELD(((s32 *)((u8 *)(&data_DllStatus_00010000) + 0x80)), s32 *, 4);
        M2C_FIELD(arg0_2c, s32 *, 0x0) = (s32) M2C_FIELD(&data_DllStatus_00010000, s32 *, 0x80);
        M2C_FIELD((arg0_2c), s32 *, 4) = (s32) ahead;
        goto block_35;
    }
    if (!(sub_DllStatus_000001F8(sub_DllStatus_000001E8(arg0 + 0x10), 0x10, 0) == 0)) {
        if (M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x24), s32 (**)(...), 0x1C)(M2C_FIELD(arg0, u8 ***, 0x24)) == 0) {
            goto block_34;
        }
    }
    if (sub_DllStatus_00008904(M2C_FIELD(arg0, u8 **, 0x18)) != 0) {
        sub_DllStatus_000001E0(0x60004, 0, -1, 0);
        temp_r6_5 = M2C_FIELD(arg0, u8 **, 0x18);
        temp_r7 = M2C_FIELD(temp_r6_5, u32 *, 0x1B8);
        temp_fp = sub_DllStatus_00000200(temp_r6_5, 0);
        for (var_r5 = 0; (u32) M2C_FIELD(temp_r6_5, u32 *, 0x1C8) > var_r5; var_r5 += 1) {
            if (sub_DllStatus_00000208(temp_r6_5 + 0x14, temp_fp, *((s32 *)((u8 *)(&data_DllStatus_00010434) + (var_r5 * 8)))) != 0) {
                goto block_38;
            }
            goto block_36;
block_34:
            sub_DllStatus_00000260(M2C_FIELD(arg0, u8 **, 0x18) + 0x20);
            sub_DllStatus_000001E0(0x60004, 0, -1, 0);
            arg0_2c_2 = arg0 + 0x2C;
            M2C_FIELD(arg0_2c_2, s32 *, 0x8) = 0;
            s32 ahead_2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllStatus_00010000) + 0x80)), s32 *, 4);
            M2C_FIELD(arg0_2c_2, s32 *, 0x0) = (s32) M2C_FIELD(&data_DllStatus_00010000, s32 *, 0x80);
            M2C_FIELD((arg0_2c_2), s32 *, 4) = (s32) ahead_2;
block_35:
            return 0;
block_36:
        }
        var_r5 = 0x2E;
block_38:
        temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x18);
        if (!(temp_r7 == var_r5)) {
            M2C_FIELD(temp_r0_6, u32 *, 0x1B8) = var_r5;
            M2C_FIELD(temp_r0_6, s8 *, 0x1D0) = 1;
        }
        sub_DllStatus_00000260(M2C_FIELD(arg0, u8 **, 0x18) + 0x20);
        u32 h2 = sub_DllStatus_00000210(arg0 + 0x10);
        temp_r5_4 = h2;
        sub_DllStatus_00000220(temp_r5_4);
        temp_r5_5 = M2C_FIELD(arg0, u8 **, 0x18);
        temp_r6_6 = sub_DllStatus_00000228(temp_r5_4);
        temp_r5_5 = M2C_FIELD(arg0, u8 **, 0x18);
        sub_DllStatus_00000268(temp_r5_5 + 0x20);
        M2C_FIELD(temp_r5_5, s32 *, 0x1BC) = temp_r6_6;
        M2C_FIELD(temp_r5_5, s32 *, 0x1C0) = (s32) M2C_FIELD(temp_r5_5, s32 *, 0xE4);
        Piece1(arg0, 0);
        goto block_35;
    }
    if (sub_DllStatus_00000270(M2C_FIELD(arg0, u8 **, 0x18) + 0x20) != 0) {
        goto block_35;
    }
    temp_r4 = arg0 + 0x2C;
    Piece2(arg0, temp_r4);
    M2C_FIELD(temp_r4, s32 *, 8) = 0;
    goto block_35;
}
