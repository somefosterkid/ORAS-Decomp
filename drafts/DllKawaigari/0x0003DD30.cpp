#include <math.h>
//! DllKawaigari:0x0003DD30 sub_DllKawaigari_0003DD30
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


#include "Vec3.h"
extern "C" s32 *sub_DllKawaigari_00000328(...);
extern "C" s32 sub_DllKawaigari_00000358(s32, Vec3 *);
extern "C" s32 sub_DllKawaigari_00000458(...);
extern "C" s32 sub_DllKawaigari_00000460(...);
extern "C" s32 sub_DllKawaigari_00000480(void* allocation);
extern "C" s32 sub_DllKawaigari_000004A0(...);
extern "C" s32 sub_DllKawaigari_000006D0(s32, s32, int);
extern "C" s32 sub_DllKawaigari_000007D8(s32);
extern "C" s32 sub_DllKawaigari_000007E8(s32);
extern "C" s32 sub_DllKawaigari_00000948(s32);
extern "C" s32 sub_DllKawaigari_00000950(...);
extern "C" s32 sub_DllKawaigari_00000958(...);
extern "C" s32 sub_DllKawaigari_00000960(s32, Vec3 *);
extern "C" s32 sub_DllKawaigari_00000968(s32);
extern "C" s32 sub_DllKawaigari_00000970(s32, f32, f32, f32);
extern "C" s32 sub_DllKawaigari_00000978(s32);
extern "C" s32 sub_DllKawaigari_00000980(s32);
extern "C" s32 sub_DllKawaigari_00000988(s32);
extern "C" s32 sub_DllKawaigari_00000990(s32);
extern "C" s32 sub_DllKawaigari_00000998(Vec3 *, f32, f32);
extern "C" s32 sub_DllKawaigari_000009A0(Vec3 *, f32, f32);
extern "C" s32 sub_DllKawaigari_000009A8(f32 *, f32 *, f32);
extern "C" s32 sub_DllKawaigari_000009B0(u8 **, u8 **, int, int);
extern "C" s32 sub_DllKawaigari_000009B8(u8 **, u8 **, int, int);
extern "C" s32 sub_DllKawaigari_0003BEB8(s32);
extern "C" s32 sub_DllKawaigari_0003C4C0(u8 *);


























extern f32 data_005A4314;
extern f32 data_005A5720;
extern s32 data_DllKawaigari_0010CD64;
extern s32 data_DllKawaigari_0010CD84;

extern "C" s32 sub_DllKawaigari_0003DD30(u8 *arg0) {
    f32 sp5C;
    f32 sp50;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;
    f32 sp14;
    Vec3 sp18;
    f32 sp24;
    Vec3 sp28;
    f32 sp34;
    f32 sp44;
    f32 sp54;
    f32 sp58;
    f32 sp40;
    f32 sp60;
    f32 sp68;
    f32 sp6C;
    f32 sp70;
    f32 sp74;
    f32 sp80;
    f32 sp84;
    f32 sp88;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s0_4;
    f32 temp_s16;
    f32 temp_s16_2;
    f32 temp_s17;
    f32 temp_s17_2;
    f32 temp_s17_3;
    f32 temp_s18;
    f32 temp_s18_2;
    f32 temp_s18_3;
    f32 temp_s19;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s1_3;
    f32 temp_s1_4;
    f32 temp_s2;
    f32 temp_s2_3;
    f32 temp_s2_4;
    f32 temp_s2_2;
    f32 temp_s3;
    f32 temp_s3_2;
    f32 temp_s3_3;
    f32 temp_s3_4;
    f32 temp_s4;
    f32 temp_s4_2;
    f32 temp_s5;
    f32 temp_s5_2;
    f32 temp_s6;
    f32 temp_s7;
    s32 *temp_r0_3;
    s32 *temp_r0_4;
    s32 *temp_r0_5;
    s32 *temp_r0_6;
    s32 *temp_r0_7;
    s32 *temp_r0_9;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_sb;
    s32 var_r5;
    s32 var_r8;
    s32 var_s0;
    s32 var_s16;
    s32 var_s16_2;
    s32 var_s17;
    s32 var_s17_2;
    s32 var_s18;
    u8 temp_r0_10;
    u8 temp_r0_15;
    u8 temp_r0_20;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r0_18;
    u8 **temp_r0_19;
    u8 **temp_r0_21;
    u8 *temp_r7;
    if (!(M2C_FIELD(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 ***, 4), s32 (**)(...), 0x18)(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 ***, 4)) == 0)) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x120) < 0) {
            goto block_6;
        }
        if (sub_DllKawaigari_00000948(M2C_FIELD(arg0, s32 *, 0xE8)) != 0) {
            goto block_6;
        }
        goto block_5;
    }
    sub_DllKawaigari_000004A0(((s32 *)"..."));
    return 1;
block_5:
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4);
    temp_r0 = sub_DllKawaigari_00000950(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x13C) * 0x18) + (M2C_FIELD(arg0, s32 *, 0x120) * 4)), s32 *, 0x74));
    temp_r0_2 = sub_DllKawaigari_000006D0(temp_r5, temp_r0, 0x80);
    sub_DllKawaigari_00000958(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x13C) * 0x18) + (M2C_FIELD(arg0, s32 *, 0x120) * 4)), s32 *, 0x74), temp_r0, temp_r0_2);
    sub_DllKawaigari_00000480(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x13C) * 0x18) + (M2C_FIELD(arg0, s32 *, 0x120) * 4)), void **, 0x74));
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x13C) * 0x18) + (M2C_FIELD(arg0, s32 *, 0x120) * 4)), s32 *, 0x74) = temp_r0_2;
    sub_DllKawaigari_0003C4C0(arg0);
block_6:
    M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 8), s32 (**)(...), 8)(M2C_FIELD(arg0, u8 ***, 8));
    temp_r7 = M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0x10);
    temp_sb = M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0x48), s32 *, 0x20);
    if (!(temp_sb == 0)) {
        temp_r0_3 = sub_DllKawaigari_00000328(temp_sb, ((s32 *)"p_DisplayUpper"));
        if (temp_r0_3 == 0) {
            goto block_10;
        }
        if (*temp_r0_3 == 0) {
            goto block_10;
        }
        var_r8 = 1;
        goto block_11;
    }
block_10:
    var_r8 = 0;
block_11:
    sub_DllKawaigari_00000358(M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 4), s32 *, 0x18), &sp18);
    temp_s18 = M2C_FIELD(&sp18, f32 *, 0);
    {
        f32 rc = M2C_FIELD(&sp18, f32 *, 4);
        temp_s19 = rc;
    }
    sub_DllKawaigari_00000960(M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 4), s32 *, 0x18), &sp18);
    temp_s3 = temp_s18 - sp18.x;
    temp_s1 = temp_s19 - sp18.y;
    temp_s2 = sp18.z - sp18.z;
    var_r5 = 0;
    temp_s16 = sqrtf((temp_s3 * temp_s3) + (temp_s1 * temp_s1) + (temp_s2 * temp_s2)) / 200.0f;
    do {
        temp_r6 = M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0xA8);
        if (!(temp_r6 == 0)) {
            if (sub_DllKawaigari_00000968(temp_r6) != 0) {
                goto block_15;
            }
            sub_DllKawaigari_00000970(temp_r6, temp_s16, temp_s16, temp_s16);
        }
block_15:
        var_r5 += 1;
    } while (var_r5 < 8);
    if (!(temp_r7 == 0)) {
        if (M2C_FIELD(temp_r7, s32 *, 0x28) == 0) {
            goto block_19;
        }
        goto block_20;
    }
block_19:
    goto block_61;
block_20:
    sub_DllKawaigari_00000978(M2C_FIELD(arg0, s32 *, 0xF4));
    sub_DllKawaigari_00000980(M2C_FIELD(arg0, s32 *, 0xF4));
    sub_DllKawaigari_00000988(M2C_FIELD(arg0, s32 *, 0xF8));
    M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x14), s32 (**)(...), 8)(M2C_FIELD(arg0, u8 ***, 0x14));
    sub_DllKawaigari_00000990(M2C_FIELD(arg0, s32 *, 0xF4));
    temp_r0_4 = sub_DllKawaigari_00000328(temp_sb, ((s32 *)"p_CameraX"));
    var_s18 = 0;
    if (!(temp_r0_4 == 0)) {
        var_s17 = *temp_r0_4;
        goto block_23;
    }
    var_s17 = 0;
block_23:
    temp_r0_5 = sub_DllKawaigari_00000328(temp_sb, ((s32 *)"p_CameraY"));
    if (!(temp_r0_5 != 0)) {
        var_s16 = 0;
        goto block_26;
    }
    var_s16 = *temp_r0_5;
block_26:
    temp_r0_6 = sub_DllKawaigari_00000328(temp_sb, ((s32 *)"p_CameraZ"));
    if (!(temp_r0_6 != 0)) {
        var_s0 = 0;
        goto block_29;
    }
    var_s0 = *temp_r0_6;
block_29:
    sp10 = M2C_BITWISE(f32, var_s17);
    sp14 = M2C_BITWISE(f32, var_s16);
    sp18.x = M2C_BITWISE(f32, var_s0);
    temp_r0_7 = sub_DllKawaigari_00000328(temp_sb, ((s32 *)"p_InterestX"));
    if (!(temp_r0_7 != 0)) {
        var_s16_2 = 0;
        goto block_32;
    }
    var_s16_2 = *temp_r0_7;
block_32:
    s32 * temp_r0_8 = sub_DllKawaigari_00000328(temp_sb, ((s32 *)"p_InterestY"));
    if (!(temp_r0_8 != 0)) {
        var_s17_2 = 0;
        goto block_35;
    }
    var_s17_2 = *temp_r0_8;
block_35:
    temp_r0_9 = sub_DllKawaigari_00000328(temp_sb, ((s32 *)"p_InterestZ"));
    if (!(temp_r0_9 == 0)) {
        var_s18 = *temp_r0_9;
    }
    M2C_FIELD(&sp4, f32 *, 0) = M2C_BITWISE(f32, var_s16_2);
    M2C_FIELD(&sp4, s32 *, 4) = var_s17_2;
    M2C_FIELD(&sp4, s32 *, 8) = var_s18;
    temp_s1_2 = sp10 - M2C_BITWISE(f32, var_s16_2);
    u8 *ptr0 = M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 4);
    temp_s0 = M2C_FIELD(M2C_FIELD(ptr0, u8 **, 0xF8), f32 *, 0x3F0);
    sp10 = temp_s1_2;
    temp_s3_2 = sp14 - M2C_BITWISE(f32, var_s17_2);
    sp14 = temp_s3_2;
    temp_s3_3 = temp_s3_2 * temp_s0;
    temp_s4 = sp18.x - M2C_BITWISE(f32, var_s18);
    temp_s2_2 = temp_s1_2 * temp_s0;
    temp_s1_3 = M2C_BITWISE(f32, var_s16_2) * temp_s0;
    sp18.x = temp_s4;
    temp_s5 = temp_s4 * temp_s0;
    temp_s4_2 = M2C_BITWISE(f32, var_s17_2) * temp_s0;
    temp_s0_2 = M2C_BITWISE(f32, var_s18) * temp_s0;
    temp_s7 = temp_s2_2 + temp_s1_3;
    sp18.x = temp_s5;
    sp4 = temp_s1_3;
    sp8 = temp_s4_2;
    spC = temp_s0_2;
    temp_s6 = temp_s3_3 + temp_s4_2;
    M2C_FIELD(&sp10, f32 *, 0) = temp_s2_2;
    M2C_FIELD(&sp10, f32 *, 4) = temp_s3_3;
    temp_s5_2 = temp_s5 + temp_s0_2;
    temp_s3_4 = temp_s1_3 - temp_s7;
    sp10 = temp_s7;
    sp14 = temp_s6;
    temp_s17 = temp_s4_2 - temp_s6;
    sp18.x = temp_s5_2;
    temp_s2_3 = temp_s0_2 - temp_s5_2;
    temp_s0_3 = temp_s3_4 * temp_s3_4;
    sp34 = temp_s7;
    sp44 = temp_s6;
    sp54 = temp_s5_2;
    temp_s18_2 = sqrtf(temp_s0_3 + (temp_s2_3 * temp_s2_3));
    temp_s16_2 = sqrtf(temp_s0_3 + (temp_s17 * temp_s17) + (temp_s2_3 * temp_s2_3));
    sub_DllKawaigari_00000998(&sp28, temp_s3_4 / temp_s18_2, temp_s2_3 / temp_s18_2);
    sub_DllKawaigari_000009A0(&sp28, -temp_s17 / temp_s16_2, temp_s18_2 / temp_s16_2);
    temp_s18_3 = data_005A4314 * 0.0055555557f * -28.0f * 40.743664f;
    sub_DllKawaigari_000009A8(&sp68, &sp6C, temp_s18_3);
    sub_DllKawaigari_000009A0(&sp28, M2C_FIELD(&sp68, f32 *, 0), M2C_FIELD(&sp68, f32 *, 4));
    sp18.y = M2C_FIELD(&sp28.z, f32 *, 4) + (M2C_FIELD(&sp28.z, f32 *, 0) * temp_s16_2);
    sp18.z = sp44 + (sp40 * temp_s16_2);
    sp24 = sp54 + (sp50 * temp_s16_2);
    if (var_r8 == 0) {
        goto block_60;
    }
    if (!(M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0x20) & 1)) {
        if (sub_DllKawaigari_00000458(&data_DllKawaigari_0010CD84) == 0) {
            goto block_42;
        }
        M2C_FIELD(&data_DllKawaigari_0010CD64, f32 *, 0x24) = (f32) data_005A5720;
        sub_DllKawaigari_00000460(&data_DllKawaigari_0010CD84);
    }
block_42:
    temp_r0_10 = M2C_FIELD(arg0, u8 *, 0x13E);
    switch (temp_r0_10) {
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
    default:
        goto block_44;
    }
block_44:
    goto block_62;
sw0_0:
sw0_1:
    temp_r0_11 = M2C_FIELD(arg0, u8 ***, 0x18);
    M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, f32 *, f32 *), 0x3C)(temp_r0_11, &sp10, &sp4);
    temp_r0_12 = M2C_FIELD(arg0, u8 ***, 0x1C);
    M2C_FIELD(*temp_r0_12, s32 (**)(u8 **, f32 *, f32 *), 0x3C)(temp_r0_12, &sp10, &sp18.y);
    goto block_62;
sw0_2:
    s32 rhs = (f32) M2C_FIELD(arg0, u8 *, 0x13F);
    temp_s17_2 = (1.0f / M2C_FIELD(&data_DllKawaigari_0010CD64, f32 *, 0x24)) * rhs;
    sp80 = sp4 + (temp_s17_2 * (sp18.y - sp4));
    sp84 = sp8 + (temp_s17_2 * (sp18.z - sp8));
    sp88 = spC + (temp_s17_2 * (sp24 - spC));
    temp_r0_13 = M2C_FIELD(arg0, u8 ***, 0x18);
    M2C_FIELD(*temp_r0_13, s32 (**)(u8 **, f32 *, f32 *), 0x3C)(temp_r0_13, &sp10, &sp80);
    sub_DllKawaigari_000009A8(&sp5C, &sp60, temp_s18_3);
    sub_DllKawaigari_000009A0(&sp28, M2C_FIELD(&sp5C, f32 *, 0), M2C_FIELD(&sp5C, f32 *, 4));
    f32 h0 = (sp34 + (sp28.z * temp_s16_2)) - sp18.y;
    sp80 = sp18.y + (temp_s17_2 * (h0));
    sp84 = sp18.z + (temp_s17_2 * ((sp44 + (sp40 * temp_s16_2)) - sp18.z));
    sp88 = sp24 + (temp_s17_2 * ((sp54 + (sp50 * temp_s16_2)) - sp24));
    temp_r0_14 = M2C_FIELD(arg0, u8 ***, 0x1C);
    M2C_FIELD(*temp_r0_14, s32 (**)(u8 **, f32 *, f32 *), 0x3C)(temp_r0_14, &sp10, &sp80);
    temp_r0_15 = M2C_FIELD(arg0, u8 *, 0x13F) + 1;
    M2C_FIELD(arg0, u8 *, 0x13F) = temp_r0_15;
    f32 held1 = M2C_FIELD(&data_DllKawaigari_0010CD64, f32 *, 0x24);
    if (!((s32) temp_r0_15 < (s32) held1)) {
        M2C_FIELD(arg0, u8 *, 0x13E) = 3U;
        goto block_54;
    }
    goto block_62;
block_54:
    M2C_FIELD(arg0, u8 *, 0x13F) = 1U;
    goto block_62;
sw0_3:
    temp_r0_16 = M2C_FIELD(arg0, u8 ***, 0x18);
    M2C_FIELD(*temp_r0_16, s32 (**)(u8 **, f32 *, f32 *), 0x3C)(temp_r0_16, &sp10, &sp18.y);
    sub_DllKawaigari_000009A8(&sp58, &sp5C, temp_s18_3);
    sub_DllKawaigari_000009A0(&sp28, M2C_FIELD(&sp58, f32 *, 0), M2C_FIELD(&sp58, f32 *, 4));
    sp18.y = sp34 + (sp28.z * temp_s16_2);
    M2C_FIELD(&sp18.z, f32 *, 0) = sp44 + (sp40 * temp_s16_2);
    M2C_FIELD(&sp18.z, f32 *, 4) = (f32) (sp54 + (sp50 * temp_s16_2));
    temp_r0_17 = M2C_FIELD(arg0, u8 ***, 0x1C);
    M2C_FIELD(*temp_r0_17, s32 (**)(u8 **, f32 *, f32 *), 0x3C)(temp_r0_17, &sp10, &sp18.y);
    goto block_62;
sw0_4:
    temp_s17_3 = (1.0f / M2C_FIELD(&data_DllKawaigari_0010CD64, f32 *, 0x24)) * (f32) M2C_FIELD(arg0, u8 *, 0x13F);
    sp58 = sp18.y + (temp_s17_3 * (sp4 - sp18.y));
    sp5C = sp18.z + (temp_s17_3 * (sp8 - sp18.z));
    sp60 = sp24 + (temp_s17_3 * (spC - sp24));
    temp_r0_18 = M2C_FIELD(arg0, u8 ***, 0x18);
    M2C_FIELD(*temp_r0_18, s32 (**)(u8 **, f32 *, f32 *), 0x3C)(temp_r0_18, &sp10, &sp58);
    sub_DllKawaigari_000009A8(&sp70, &sp74, temp_s18_3);
    sub_DllKawaigari_000009A0(&sp28, M2C_FIELD(&sp70, f32 *, 0), M2C_FIELD(&sp70, f32 *, 4));
    temp_s1_4 = M2C_FIELD(&sp28.z, f32 *, 4) + (temp_s16_2 * M2C_FIELD(&sp28.z, f32 *, 0));
    temp_s2_4 = sp44 + (sp40 * temp_s16_2);
    temp_s0_4 = sp54 + (sp50 * temp_s16_2);
    sp58 = temp_s1_4 + (temp_s17_3 * (sp18.y - temp_s1_4));
    sp5C = temp_s2_4 + (temp_s17_3 * (sp18.z - temp_s2_4));
    sp60 = temp_s0_4 + (temp_s17_3 * (sp24 - temp_s0_4));
    temp_r0_19 = M2C_FIELD(arg0, u8 ***, 0x1C);
    M2C_FIELD(*temp_r0_19, s32 (**)(u8 **, f32 *, f32 *), 0x3C)(temp_r0_19, &sp10, &sp58);
    temp_r0_20 = M2C_FIELD(arg0, u8 *, 0x13F) + 1;
    M2C_FIELD(arg0, u8 *, 0x13F) = temp_r0_20;
    if (!((s32) temp_r0_20 < (s32) M2C_FIELD(&data_DllKawaigari_0010CD64, f32 *, 0x24))) {
        M2C_FIELD(arg0, u8 *, 0x13E) = 1U;
        goto block_59;
    }
    goto block_62;
block_59:
    goto block_54;
block_60:
    temp_r0_21 = M2C_FIELD(arg0, u8 ***, 0x18);
    M2C_FIELD(*temp_r0_21, s32 (**)(u8 **, f32 *, f32 *), 0x3C)(temp_r0_21, &sp10, &sp4);
    goto block_62;
block_61:
    M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x14), s32 (**)(...), 8)(M2C_FIELD(arg0, u8 ***, 0x14));
block_62:
    sub_DllKawaigari_000009B0(M2C_FIELD(arg0, u8 ***, 0x14), M2C_FIELD(arg0, u8 ***, 0x18), 1, 0);
    sub_DllKawaigari_000009B0(M2C_FIELD(arg0, u8 ***, 0x14), M2C_FIELD(arg0, u8 ***, 0x18), 0, 5);
    sub_DllKawaigari_000009B0(M2C_FIELD(arg0, u8 ***, 0x14), M2C_FIELD(arg0, u8 ***, 0x18), 1, 9);
    sub_DllKawaigari_000009B0(M2C_FIELD(arg0, u8 ***, 0x14), M2C_FIELD(arg0, u8 ***, 0x18), 1, 8);
    sub_DllKawaigari_000009B0(M2C_FIELD(arg0, u8 ***, 0x14), M2C_FIELD(arg0, u8 ***, 0x18), 1, 0xA);
    if (!(var_r8 == 0)) {
        sub_DllKawaigari_000009B0(M2C_FIELD(arg0, u8 ***, 0x14), M2C_FIELD(arg0, u8 ***, 0x1C), 1, 1);
        sub_DllKawaigari_000009B0(M2C_FIELD(arg0, u8 ***, 0x14), M2C_FIELD(arg0, u8 ***, 0x1C), 1, 1);
        sub_DllKawaigari_000009B0(M2C_FIELD(arg0, u8 ***, 0x14), M2C_FIELD(arg0, u8 ***, 0x1C), 1, 1);
        sub_DllKawaigari_000009B0(M2C_FIELD(arg0, u8 ***, 0x14), M2C_FIELD(arg0, u8 ***, 0x1C), 1, 0xA);
    }
    sub_DllKawaigari_000007D8(M2C_FIELD(arg0, s32 *, 0xF8));
    sub_DllKawaigari_000009B8(M2C_FIELD(arg0, u8 ***, 0x14), M2C_FIELD(arg0, u8 ***, 0x18), 1, -1);
    sub_DllKawaigari_000007E8(M2C_FIELD(arg0, s32 *, 0xF8));
    sub_DllKawaigari_0003BEB8(M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0));
    return 0;
}
