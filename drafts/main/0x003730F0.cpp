//! 0x003730F0 sub_main_003730F0
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_main_small_00353EDC.h"
#include "Unk_Registry.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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
extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" u32 sub_main_0010018C(...);
extern "C" u32 sub_main_0012BB30(...);
extern "C" u8 *sub_main_00137D54(u32);
extern "C" s32 sub_main_00149BE0(u8 * *, s32);
extern "C" s32 sub_main_0014C804(u8 *, u8 *, s32, s8 *);
extern "C" s32 sub_main_00167A7C(s8 *);
extern "C" s32 sub_main_001681C8(u8 *, f32);
extern "C" s32 sub_main_00168294(u8 **, s32, s32, f32 *);
extern "C" s32 sub_main_00175CE0(...);
extern "C" s32 sub_main_00176C10(u8 *, f32 *, s32 *, f32 *, f32 *);
extern "C" s32 sub_main_0030F0A8(...);
extern "C" s32 sub_main_0037A504(...);
extern "C" u32 sub_main_00389468(u32);
extern "C" u8 **sub_main_00394A44(u32);
extern "C" s32 sub_main_00396130(u32, u8 *, s32, s8 *);
extern "C" s32 sub_main_0039D3A8(u32, s32, s32, s32 *, int);
extern "C" s32 sub_main_0039D9BC(u32, s32, s32, int);
extern "C" s32 sub_main_0039DBC4(u32, s32, int, int);
extern "C" u32 sub_main_0039DE78(u32, u32, u32, u32, u32);
extern "C" u8 data_005A55FC;
extern "C" u8 data_006172DC;
extern "C" Unk_main_Globals006173F0 data_006173F0;
extern "C" Unk_Registry * data_0062F82C;


















extern s32 data_005DDFD8;
extern s32 data_0066EBE8;
extern s32 sub_main_00372B0C;
extern s32 sub_main_00372C10;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x18c, 0x190, 0x194, 0x198, 0x19c, 0x1a0, 0x1b4, 0x1b8, 0x1bc, 0x1c0, 0x1c4, 0x1c8, 0x1cc, 0x1d0, 0x1d4], gap at: 0x1a4. */
extern "C" void sub_main_003730F0(u8 *arg0, u8 *arg1, s32 arg2, M2C_UNK32 arg3, M2C_UNK32 arg4, u8 *arg5) {
    s32 sp15C;
    s32 sp1AC;
    s32 sp1B0;
    s8 sp80;
    s32 sp84;
    s32 twinVec[2];
    s32 sp90;
    M2C_UNK32 sp94;
    s32 sp98;
    u8 *sp9C;
    s32 spA0;
    s32 spA4;
    M2C_UNK32 spA8;
    s32 spAC;
    s32 spB0;
    s32 spB4;
    s32 spB8;
    f32 spBC;
    /* compiler-managed */
    M2C_UNK32 spC0;
    u32 spC4;
    f32 spC8;
    s8 spCC;
    s32 spD0;
    s32 spD4;
    s32 spD8;
    s32 spDC;
    s32 spE0;
    s32 spE8;
    s32 spEC;
    s32 spF0;
    s32 spF4;
    s32 spFC;
    s32 sp100;
    s32 sp104;
    s32 sp108;
    s32 sp110;
    s32 sp118;
    s32 sp11C;
    u8 sp120;
    s32 sp124;
    s32 sp12C;
    f32 sp130;
    f32 sp134;
    f32 sp138;
    f32 sp13C;
    f32 sp140;
    u32 sp144;
    s32 sp148;
    s32 sp14C;
    u32 sp150;
    s32 sp154;
    s32 sp158;
    s32 sp160;
    s32 *sp164;
    s32 sp16C;
    f32 sp170;
    f32 sp174;
    s32 sp178;
    s32 sp17C;
    f32 sp180;
    s32 *var_r0_13;
    M2C_UNK32 *temp_r0_17;
    M2C_UNK32 *temp_r0_18;
    f32 temp_s0;
    f32 temp_s1_2;
    f32 temp_s1_3;
    f32 var_s0_3;
    s32 **temp_r0_23;
    s32 **temp_r1_6;
    s32 temp_r0_15;
    s32 temp_r1_10;
    s32 temp_r1_8;
    s32 temp_r3_3;
    s32 temp_r5_7;
    s32 temp_r6_4;
    s32 temp_r7_5;
    s32 temp_r7_6;
    s32 temp_sl;
    s32 temp_sl_2;
    s32 var_r0_5;
    s32 var_r1_3;
    s32 var_r2;
    s32 var_r3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_4;
    s32 var_s1;
    u32 temp_r0_11;
    u32 temp_r0_12;
    u32 temp_r0_16;
    u32 temp_r0_22;
    u32 temp_r0_9;
    u32 temp_r1_2;
    u32 temp_r2;
    u32 temp_r2_2;
    u32 temp_r3;
    u32 temp_r6;
    u32 temp_r6_3;
    u32 temp_r7_3;
    u32 temp_r7_4;
    u32 var_r0;
    u32 var_r0_10;
    u32 var_r0_11;
    u32 var_r0_12;
    u32 var_r0_16;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r0_4;
    u32 var_r0_6;
    u32 var_r0_7;
    u32 var_r0_8;
    u32 var_r0_9;
    u32 var_r1_2;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r6_2;
    u32 var_r7;
    u32 var_r8;
    u8 temp_r0_3;
    u8 temp_r0_5;
    u8 temp_r1_5;
    u8 **temp_r0_10;
    u8 **temp_r0_14;
    u8 **temp_r0_4;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r5;
    u8 **temp_r5_2;
    u8 **temp_r5_3;
    u8 **temp_r5_4;
    u8 **temp_r5_5;
    u8 **temp_r5_6;
    u8 **temp_r5_8;
    u8 **temp_r5_9;
    u8 **temp_r6_2;
    u8 **temp_r7;
    u8 **temp_r7_7;
    u8 **var_r6_3;
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *temp_r0_13;
    u8 *temp_r0_19;
    u8 *temp_r0_20;
    u8 *temp_r0_21;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r1_11;
    u8 *temp_r1_12;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r1_7;
    u8 *temp_r1_9;
    u8 *temp_r2_3;
    u8 *temp_r3_2;
    u8 *temp_r3_4;
    u8 *temp_r6_5;
    u8 *temp_r6_6;
    u8 *temp_r7_2;
    u8 *var_r0_14;
    u8 *var_r0_15;
    u8 *var_r6;
    u8 *var_sl;
    sp130 = 0.0f;
    sp134 = 0.0f;
    sp138 = 0.0f;
    sp13C = 1.0f;
    if (!(arg5 == 0)) {
        sub_00145334(&sp118, arg5, 0x4CU);
        goto block_3;
    }
    sp11C = 0x100;
    sp118 = 0x200;
    sp120 = 0;
    M2C_FIELD(&sp124, s32 *, 0) = 0x20000;
    M2C_FIELD(&sp124, s32 *, 4) = 0;
    sp12C = 0;
    sp130 = 0.3333f;
    sp134 = 0.3333f;
    sp138 = 0.3333f;
    sp140 = 0.3f;
    sp148 = 0;
    sp144 = 2;
    sp14C = 0;
    sp150 = 0;
    sp154 = 0;
    M2C_FIELD(&sp158, s32 *, 0) = 0;
    M2C_FIELD(&sp158, s32 *, 4) = 1;
    sp160 = 0;
block_3:
    temp_r1 = M2C_FIELD(sp1B0, u8 **, 0x178);
    temp_r0 = M2C_FIELD(temp_r1, u8 **, 8);
    temp_r1_2 = M2C_FIELD(temp_r1, u32 *, 0x28);
    if (!((u32) M2C_FIELD(temp_r0, u16 *, 4) <= temp_r1_2)) {
        var_sl = M2C_FIELD(temp_r0, u8 * *, 0) + (temp_r1_2 << 6);
        if (M2C_FIELD(var_sl, u8 *, 4) != 0) {
            goto block_6;
        }
    }
    var_sl = 0;
block_6:
    var_r5 = 0;
loop_7:
    temp_r0_2 = M2C_FIELD(sp1B0, u8 **, 0x1B0);
    if (!(var_r5 >= 3U)) {
        temp_r1_3 = M2C_FIELD(temp_r0_2, u8 **, 8);
        temp_r2 = M2C_FIELD((temp_r0_2 + (var_r5 * 4)), u32 *, 0x28);
        if (temp_r2 >= (u32) M2C_FIELD(temp_r1_3, u16 *, 4)) {
            goto block_12;
        }
        var_r6 = M2C_FIELD(temp_r1_3, u8 * *, 0) + (temp_r2 << 6);
        if (M2C_FIELD(var_r6, u8 *, 4) == 0) {
            goto block_12;
        }
        if (var_r6 == 0) {
            goto block_12;
        }
        goto block_15;
    }
block_12:
    temp_r1_4 = M2C_FIELD(temp_r0_2, u8 **, 8);
    temp_r2_2 = M2C_FIELD((temp_r0_2 + 8), u32 *, 0x20);
    if (!((u32) M2C_FIELD(temp_r1_4, u16 *, 4) <= temp_r2_2)) {
        var_r6 = M2C_FIELD(temp_r1_4, u8 * *, 0) + (temp_r2_2 << 6);
        if (M2C_FIELD(var_r6, u8 *, 4) != 0) {
            goto block_15;
        }
    }
    var_r6 = 0;
block_15:
    sp80 = 2;
    M2C_FIELD(&twinVec[1], s32 *, 0) = 0x8058;
    M2C_FIELD(&twinVec[1], s32 *, 4) = 0;
    M2C_FIELD(&twinVec[1], s32 *, 8) = 0x20000;
    sp98 = 0;
    sp9C = 0;
    spA0 = 0;
    spAC = 0x02000000;
    M2C_FIELD(&spA4, s32 *, 0) = 0;
    M2C_FIELD(&spA4, s32 *, 4) = 1;
    spB0 = 0;
    M2C_FIELD(&sp84, s32 *, 0) = 0x200;
    M2C_FIELD(&sp84, s32 *, 4) = 0x100;
    s32 *count = &M2C_FIELD(&spB4, s32 *, 0);
    (*count) = 0;
    M2C_FIELD(&spB4, s32 *, 4) = 1;
    spBC = 0.0f;
    spC0 = 0x3F800000;
    M2C_FIELD(&spC4, u32 *, 0) = 4;
    M2C_FIELD(&spC4, s32 *, 4) = 0;
    temp_r0_3 = M2C_FIELD(var_sl, u8 *, 4);
    if (temp_r0_3 == 1) {
        goto block_22;
    }
    if (!(temp_r0_3 != 2)) {
        if (M2C_FIELD(var_sl, u8 *, 0xC) == 1) {
            goto block_22;
        }
    }
    temp_r0_4 = M2C_FIELD(var_sl, u8 ***, 0x1C);
    var_s0 = M2C_FIELD(M2C_FIELD(*temp_r0_4, u8 *(**)(u8 **), 0x10)(temp_r0_4), s32 *, 8);
block_19:
    sp84 = var_s0;
    temp_r0_5 = M2C_FIELD(var_sl, u8 *, 4);
    if (temp_r0_5 == 1) {
        goto block_30;
    }
    if (temp_r0_5 == 2) {
        goto block_23;
    }
    goto block_24;
block_22:
    temp_r0_6 = M2C_FIELD(var_sl, u8 ***, 0x1C);
    var_s0 = M2C_FIELD(M2C_FIELD(*temp_r0_6, u8 *(**)(u8 **), 0x10)(temp_r0_6), s32 *, 4);
    goto block_19;
block_23:
    if (M2C_FIELD(var_sl, u8 *, 0xC) == 1) {
        goto block_30;
    }
block_24:
    temp_r0_7 = M2C_FIELD(var_sl, u8 ***, 0x1C);
    var_s0_2 = M2C_FIELD(M2C_FIELD(*temp_r0_7, u8 *(**)(u8 **), 0x10)(temp_r0_7), s32 *, 4);
block_25:
    twinVec[0] = var_s0_2;
    twinVec[1] = M2C_FIELD(var_r6, s32 *, 0x14);
    sp90 = 0;
    sp94 = arg4;
    sp98 = 0;
    temp_r0_8 = M2C_FIELD(var_r6, u8 ***, 0x1C);
    sp9C = M2C_FIELD(M2C_FIELD(*temp_r0_8, u8 *(**)(u8 **), 0x10)(temp_r0_8), u8 **, 0x14);
    spA0 = 0;
    spA4 = 1;
    spB0 = 0;
    spB4 = 0;
    M2C_FIELD(&spA8, M2C_UNK32 *, 0) = 0x40;
    M2C_FIELD(&spA8, s32 *, 4) = 0x02000000;
    spB8 = 1;
    spBC = 0.0f;
    spC0 = 0x3F800000;
    M2C_FIELD(&spC4, u32 *, 0) = var_r5;
    M2C_FIELD(&spC4, s32 *, 4) = 0;
    temp_r7 = M2C_FIELD(arg1, u8 ***, 4);
    var_r0 = sub_main_0012BB30(temp_r7, 0x40, M2C_FIELD(*temp_r7, s32 (**)(u8 **), 0x1C)(temp_r7), 1);
    if (!(var_r0 == 0)) {
        var_r0 = (u32) sub_main_00137D54(var_r0);
    }
    temp_r7_2 = arg0 + (var_r5 * 4);
    M2C_FIELD(temp_r7_2, u32 *, 4) = var_r0;
    sub_main_0014C804((u8 *) var_r0, arg1, sp1AC, &sp80);
    sub_main_00176C10(var_r6, &sp174, &sp17C, &sp180, &sp170);
    temp_r0_9 = M2C_FIELD(temp_r7_2, u32 *, 4);
    temp_r1_5 = M2C_FIELD(temp_r0_9, u8 *, 4);
    if (temp_r1_5 == 1) {
        goto block_39;
    }
    if (temp_r1_5 == 2) {
        goto block_31;
    }
    goto block_32;
block_30:
    temp_r0_10 = M2C_FIELD(var_sl, u8 ***, 0x1C);
    var_s0_2 = M2C_FIELD(M2C_FIELD(*temp_r0_10, u8 *(**)(u8 **), 0x10)(temp_r0_10), s32 *, 8);
    goto block_25;
block_31:
    if (M2C_FIELD(temp_r0_9, u8 *, 0xC) == 1) {
        goto block_39;
    }
block_32:
    sub_main_00175CE0(temp_r0_9 + 0x24);
block_33:
    var_r5 += 1;
    if (var_r5 < 3U) {
        goto loop_7;
    }
    temp_r5 = M2C_FIELD(arg1, u8 ***, 4);
    var_r0_2 = sub_main_0012BB30(temp_r5, 0x40, M2C_FIELD(*temp_r5, s32 (**)(u8 **), 0x1C)(temp_r5), 1);
    if (!(var_r0_2 == 0)) {
        arg1 = 0;
        var_r0_2 = sub_main_0039DE78(var_r0_2, 0U, 0U, 0U, 1U);
    }
    M2C_FIELD(arg0, u32 *, 0x10) = var_r0_2;
    if (M2C_FIELD(&data_0066EBE8, s32 *, 0x10) == 0) {
        goto block_40;
    }
    sp94 = 0x02010000;
    twinVec[1] = 0x02010000;
    sp90 = 0x02010000;
    temp_r7_3 = M2C_FIELD(arg0, u32 *, 0x10);
    if (sub_main_0039D3A8(temp_r7_3, sp1AC, M2C_FIELD(&data_0066EBE8, s32 *, 0x10), &twinVec[1], 0) != 0) {
        var_r0_3 = temp_r7_3;
        goto block_42;
block_39:
        sub_main_00175CE0(temp_r0_9 + 0x24, sp17C, sp174);
        goto block_33;
block_40:
        if (sub_main_0039D9BC(var_r0_2, sp1AC, M2C_FIELD(&data_006173F0, s32 *, 0x84), 0) == 0) {
            goto block_43;
        }
        var_r0_3 = var_r0_2;
block_42:
        sub_main_0039DBC4(var_r0_3, sp1AC, 0, 0);
    }
block_43:
    temp_r5_2 = M2C_FIELD(arg1, u8 ***, 4);
    var_r0_4 = sub_main_0012BB30(temp_r5_2, 0xB0, M2C_FIELD(*temp_r5_2, s32 (**)(u8 **), 0x1C)(temp_r5_2), 1);
    if (!(var_r0_4 == 0)) {
        var_r0_4 = sub_main_00389468(var_r0_4);
    }
    M2C_FIELD(arg0, u32 *, 0x14) = var_r0_4;
    arg1 = 0;
    M2C_FIELD(M2C_FIELD(var_r0_4, u8 **, 0), s32 (**)(u32, u8 *, s32, u32, s32), 0x2C)(var_r0_4, arg1, sp1AC, M2C_FIELD(arg0, u32 *, 0x10), 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = sp12C;
    sub_main_00168294((u8 **) M2C_FIELD(arg0, u32 *, 0x14), 0, 0, &sp130);
    sub_main_001681C8(arg0, sp140);
    sub_main_00167A7C(&spCC);
    spCC = 2;
    spD0 = sp118;
    spD4 = sp11C;
    switch (sp120) {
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
        goto block_47;
    }
block_47:
sw0_0:
    var_r0_5 = 0x8058;
    goto block_58;
sw0_1:
    var_r0_5 = 0x8051;
    goto block_58;
sw0_2:
    var_r0_5 = 0x8056;
    goto block_58;
sw0_3:
    var_r0_5 = 0x8057;
    goto block_58;
sw0_4:
    var_r0_5 = 0x8D62;
block_58:
    spD8 = var_r0_5;
    spDC = 0;
    M2C_FIELD(&spE0, s32 *, 0) = sp124;
    M2C_FIELD(&spE0, s32 *, 4) = 0;
    spE8 = 0;
    spEC = 0;
    spF0 = 0;
    spFC = 0;
    M2C_FIELD(&spF4, s32 *, 0) = 1;
    M2C_FIELD(&spF4, s32 *, 4) = 0x02000000;
    if (!(sp124 != 0x10000)) {
        var_r3 = 1;
        goto block_61;
    }
    var_r3 = 0;
block_61:
    sp104 = 1;
    sp100 = var_r3;
    M2C_FIELD(&sp108, f32 *, 0) = 0.0f;
    M2C_FIELD(&sp108, f32 *, 4) = 1.0f;
    M2C_FIELD(&sp110, s32 *, 0) = 4;
    M2C_FIELD(&sp110, s32 *, 4) = 0;
    temp_r5_3 = M2C_FIELD(arg1, u8 ***, 4);
    var_r0_6 = sub_main_0012BB30(temp_r5_3, 0x40, M2C_FIELD(*temp_r5_3, s32 (**)(u8 **), 0x1C)(temp_r5_3), 1);
    if (!(var_r0_6 == 0)) {
        var_r0_6 = (u32) sub_main_00137D54(var_r0_6);
    }
    M2C_FIELD(arg0, u32 *, 0x20) = var_r0_6;
    sub_main_0014C804((u8 *) var_r0_6, arg1, sp1AC, &spCC);
    M2C_FIELD(arg0, u32 *, 0x24) = sp144;
    if (sp144 != 0) {
        s32 temp_fp;
        s32 *var_r1;
        temp_r1_6 = M2C_FIELD(M2C_FIELD(arg0, u32 *, 0x20), s32 ***, 0x20);
        if (temp_r1_6 != 0) {
            var_r1 = *temp_r1_6;
            if (!(var_r1 == 0)) {
                if (!(0x20000011 & ~*var_r1)) {
                    goto block_69;
                }
                var_r1 = 0;
            }
block_69:
            temp_r6 = M2C_FIELD(var_r1, u32 *, 0x18);
            temp_r7_4 = M2C_FIELD(var_r1, u32 *, 0x1C);
            temp_r5_4 = M2C_FIELD(arg1, u8 ***, 4);
            M2C_FIELD(arg0, u32 *, 0x28) = sub_main_0012BB30(temp_r5_4, sp144 * 4, M2C_FIELD(*temp_r5_4, s32 (**)(u8 **), 0x1C)(temp_r5_4), 1);
            var_r5_2 = 0;
            if ((u32) M2C_FIELD(arg0, u32 *, 0x24) <= 0U) {
                goto block_83;
            }
            temp_fp = (s32) (temp_r7_4 + (temp_r7_4 >> 0x1F)) >> 1;
            temp_sl = (s32) (temp_r6 + (temp_r6 >> 0x1F)) >> 1;
            sp17C = (s32) (temp_fp + ((u32) temp_fp >> 0x1F)) >> 1;
            sp164 = &data_005DDFD8;
            sp178 = (s32) (temp_sl + ((u32) temp_sl >> 0x1F)) >> 1;
loop_71:
            sp80 = 0;
            M2C_FIELD(&twinVec[1], s32 *, 0) = 0x10000;
            M2C_FIELD(&twinVec[1], s32 *, 4) = 0x02000000;
            M2C_FIELD(&twinVec[1], s32 *, 8) = 0;
            spB0 = 0;
            (*count) = 0;
            M2C_FIELD(&spB4, s32 *, 4) = 1;
            spBC = 4;
            spC0 = 1;
            spC4 = 0;
            spC8 = 1.0f;
            sp98 = 0;
            sp9C = 0;
            spA0 = 0;
            spA4 = 0;
            spA8 = 0;
            spAC = 0;
            sp84 = temp_sl;
            twinVec[0] = temp_fp;
            if (var_r5_2 != 0) {
            } else {
                goto block_80;
            }
            var_r0_7 = var_r5_2 & 1;
            if (var_r0_7 != 1) {
                goto block_78;
            }
        } else {
loop_74:
            if (!(M2C_FIELD(&data_006173F0, s32 (**)(u8 *), 0x6C) == 0)) {
                M2C_FIELD(&data_006173F0, s32 (**)(u8 *), 0x6C)(&data_005A55FC);
            }
            goto loop_74;
        }
        sp84 = sp178;
        twinVec[0] = sp17C;
block_78:
        if (!(var_r0_7 >= var_r5_2)) {
            do {
                var_r0_7 += 2;
                sp84 = (s32) (sp84 + ((u32) sp84 >> 0x1F)) >> 1;
                sp84 = (s32) (sp84 + ((u32) sp84 >> 0x1F)) >> 1;
                twinVec[0] = (s32) (twinVec[0] + ((u32) twinVec[0] >> 0x1F)) >> 1;
                twinVec[0] = (s32) (twinVec[0] + ((u32) twinVec[0] >> 0x1F)) >> 1;
            } while (var_r0_7 < var_r5_2);
        }
block_80:
        sp94 = 0;
        twinVec[1] = sp124;
        M2C_FIELD(&spB0, s32 *, 0) = 0;
        M2C_FIELD(&spB0, s32 *, 4) = 1;
        spB8 = 1;
        spC0 = 1;
        spBC = sp120;
        temp_r6_2 = M2C_FIELD(arg1, u8 ***, 4);
        sp16C = 0x28;
        temp_r0_11 = sub_main_0012BB30(temp_r6_2, sp16C, M2C_FIELD(*temp_r6_2, s32 (**)(u8 **), 0x1C)(temp_r6_2), 1);
        if (!(temp_r0_11 == 0)) {
            M2C_FIELD(temp_r0_11, s32 *, 4) = -1;
            M2C_FIELD(temp_r0_11, s32 *, 8) = -1;
            M2C_FIELD(temp_r0_11, s32 *, 0xC) = -1;
            M2C_FIELD(temp_r0_11, s32 *, 0x10) = -1;
            M2C_FIELD(temp_r0_11, s8 *, 0x14) = 1;
            M2C_FIELD(temp_r0_11, s32 *, 0x18) = -1;
            M2C_FIELD(temp_r0_11, s8 *, 0x1C) = 0;
            M2C_FIELD(temp_r0_11, s32 **, 0) = sp164;
            M2C_FIELD(temp_r0_11, s32 *, 0x20) = 0;
            M2C_FIELD(temp_r0_11, s32 *, 0x24) = 0;
            sub_main_0037A504(data_0062F82C->m_list10, temp_r0_11);
        }
        M2C_FIELD((M2C_FIELD(arg0, u32 *, 0x28) + (var_r5_2 * 4)), u32 *, 0) = temp_r0_11;
        sub_main_00396130(temp_r0_11, arg1, sp1AC, &sp80);
        var_r5_2 += 1;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x24) > var_r5_2) {
            goto loop_71;
        }
    }
block_83:
    M2C_FIELD(arg0, s32 *, 0x30) = sp14C;
    M2C_FIELD(arg0, u32 *, 0x34) = sp150;
    if (sp150 != 0) {
        s32 temp_ip_2;
        f32 temp_s1;
        temp_r5_5 = M2C_FIELD(arg1, u8 ***, 4);
        var_r0_8 = sub_main_0012BB30(temp_r5_5, sp150 * 0x18, M2C_FIELD(*temp_r5_5, s32 (**)(u8 **), 0x1C)(temp_r5_5), 1);
        if (!(var_r0_8 == 0)) {
            var_r0_8 = sub_main_0010018C(var_r0_8, &sub_main_00372B0C, 0x18, sp150);
        }
        M2C_FIELD(arg0, u32 *, 0x38) = var_r0_8;
        temp_r5_6 = M2C_FIELD(arg1, u8 ***, 4);
        temp_r6_3 = M2C_FIELD(arg0, u32 *, 0x34);
        temp_r7_5 = temp_r6_3 * 0x10;
        temp_r0_12 = sub_main_0012BB30(temp_r5_6, temp_r7_5, 0 - M2C_FIELD(*temp_r5_6, s32 (**)(u8 **), 0x1C)(temp_r5_6), 1);
        if (!(temp_r0_12 != 0)) {
            var_r8 = 0;
            goto block_89;
        }
        var_r8 = sub_main_0010018C(temp_r0_12, &sub_main_00372C10, 0x10, temp_r6_3);
block_89:
        var_r0_9 = M2C_FIELD(arg0, u32 *, 0x154);
        if (sp154 != 0) {
            if (!(var_r0_9 == 0)) {
                var_r1_2 = var_r8;
                var_r2 = 0;
                goto loop_93;
            }
            goto block_98;
loop_93:
            temp_r3 = var_r1_2;
            var_r0_9 -= 1;
            temp_ip = (u8 *) (sp154 + (var_r2 * 0x10));
            var_r2 += 1;
            var_r1_2 += 0x10;
            temp_r7_6 = M2C_FIELD(temp_ip, s32 *, 0);
            temp_r5_7 = M2C_FIELD(temp_ip, s32 *, 4);
            temp_r6_4 = M2C_FIELD(temp_ip, s32 *, 8);
            temp_ip_2 = M2C_FIELD(temp_ip, s32 *, 0xC);
            M2C_FIELD(temp_r3, s32 *, 0) = temp_r7_6;
            temp_r3_2 = (u8 *) (temp_r3 + 4);
            M2C_FIELD(temp_r3, s32 *, 4) = temp_r5_7;
            M2C_FIELD(temp_r3_2, s32 *, 4) = temp_r6_4;
            M2C_FIELD(temp_r3_2, s32 *, 8) = temp_ip_2;
            if (var_r0_9 != 0) {
                goto loop_93;
            }
        } else {
            var_r0_10 = 0;
            if (!(var_r0_9 <= 0U)) {
                do {
                    temp_r1_7 = (u8 *) (var_r8 + (var_r0_10 * 0x10));
                    var_r0_10 += 1;
                    M2C_FIELD(temp_r1_7, s32 *, 0) = 2;
                    M2C_FIELD(temp_r1_7, f32 *, 4) = 0.0f;
                    M2C_FIELD(temp_r1_7, f32 *, 8) = 0.0f;
                    M2C_FIELD((temp_r1_7 + 8), f32 *, 4) = 0.25f;
                } while ((u32) M2C_FIELD(arg0, u32 *, 0x34) > var_r0_10);
            }
        }
block_98:
        var_r6_2 = 0;
        temp_sl_2 = M2C_FIELD(&data_0066EBE8, s32 *, 0x14);
        sp98 = 0x02010000;
        sp9C = (u8 *)0x02010000;
        spA0 = 0x02010000;
        if (!((u32) M2C_FIELD(arg0, u32 *, 0x34) <= 0U)) {
            do {
                temp_r5_8 = M2C_FIELD(arg1, u8 ***, 4);
                var_r0_11 = sub_main_0012BB30(temp_r5_8, 0x40, M2C_FIELD(*temp_r5_8, s32 (**)(u8 **), 0x1C)(temp_r5_8), 1);
                if (!(var_r0_11 == 0)) {
                    arg1 = 0;
                    var_r0_11 = sub_main_0039DE78(var_r0_11, 0U, 0U, 0U, 1U);
                }
                M2C_FIELD((M2C_FIELD(arg0, u32 *, 0x38) + (var_r6_2 * 0x18)), u32 *, 0) = var_r0_11;
                s32 sp1AC_in = sp1AC;
                if (!(temp_sl_2 == 0)) {
                    spA8 = 0;
                    if (sub_main_0039D3A8(var_r0_11, sp1AC_in, temp_sl_2, &sp98, 0) == 0) {
                        goto block_106;
                    }
                    sub_main_0039DBC4(var_r0_11, sp1AC_in, 0, spA8);
                } else {
                    sp94 = 0;
                    if (!(sub_main_0039D9BC(var_r0_11, sp1AC_in, M2C_FIELD(&data_006173F0, s32 *, 0x88), 0) == 0)) {
                        sub_main_0039DBC4(var_r0_11, sp1AC_in, 0, sp94);
                    }
                }
block_106:
                temp_r7_7 = M2C_FIELD(arg1, u8 ***, 4);
                u8 ** temp_r7_7_in = temp_r7_7;
                var_r0_12 = sub_main_0012BB30(temp_r7_7_in, 0xB0, M2C_FIELD(*temp_r7_7_in, s32 (**)(u8 **), 0x1C)(temp_r7_7_in), 1);
                if (!(var_r0_12 == 0)) {
                    var_r0_12 = sub_main_00389468(var_r0_12);
                }
                M2C_FIELD((M2C_FIELD(arg0, u32 *, 0x38) + ((var_r6_2 * 0x18) + 4)), u32 *, 0) = var_r0_12;
                arg1 = 0;
                u8 * arg0_in = arg0;
                M2C_FIELD(M2C_FIELD(var_r0_12, u8 **, 0), s32 (**)(u32, u8 *, s32, s32, s32), 0x2C)(var_r0_12, arg1, sp1AC, M2C_FIELD((M2C_FIELD(arg0_in, u32 *, 0x38) + (var_r6_2 * 0x18)), s32 *, 0), 0);
                temp_r0_13 = (u8 *) (var_r8 + (var_r6_2 * 0x10));
                M2C_FIELD((M2C_FIELD(arg0, u32 *, 0x38) + ((var_r6_2 * 0x18) + 8)), s32 *, 0) = M2C_FIELD(temp_r0_13, s32 *, 0);
                temp_r3_3 = (var_r6_2 * 0x18) + 0xC;
                temp_r1_8 = (var_r6_2 * 0x18) + 0x14;
                var_r6_2 += 1;
                temp_r3_4 = temp_r3_3 + M2C_FIELD(arg0, u8 * *, 0x38);
                M2C_FIELD(temp_r3_4, s32 *, 0) = (s32) M2C_FIELD(temp_r0_13, s32 *, 4);
                M2C_FIELD(temp_r3_4, s32 *, 4) = (s32) M2C_FIELD((temp_r0_13 + 4), s32 *, 4);
                M2C_FIELD((M2C_FIELD(arg0, u32 *, 0x38) + temp_r1_8), s32 *, 0) = M2C_FIELD(temp_r0_13, s32 *, 0xC);
            } while ((u32) M2C_FIELD(arg0, u32 *, 0x34) > var_r6_2);
        }
        var_r7 = 0;
        if (!(M2C_FIELD(arg0, u32 *, 0x34) <= 0U)) {
loop_111:
            temp_r0_14 = M2C_FIELD((M2C_FIELD(arg0, u32 *, 0x38) + ((var_r7 * 0x18) + 4)), u8 ***, 0);
            var_r6_3 = M2C_FIELD(*temp_r0_14, u8 **(**)(u8 **), 0x24)(temp_r0_14);
            if (!(var_r6_3 == 0)) {
                var_r0_13 = M2C_FIELD(*var_r6_3, s32 *(**)(u8 **), 8)(var_r6_3);
                do {
                    if ((u8 *)var_r0_13 == &data_006172DC) {
                        goto block_116;
                    }
                    var_r0_13 = *(s32 * *)var_r0_13;
                } while (var_r0_13 != 0);
            }
            var_r6_3 = 0;
block_116:
            temp_r6_5 = *M2C_FIELD(var_r6_3, u8 ***, 0x164);
            temp_r1_9 = M2C_FIELD(temp_r6_5, u8 **, 0x3C);
            var_r0_14 = M2C_FIELD(temp_r1_9, u8 **, 0x274);
            if (!(var_r0_14 == 0)) {
                var_r0_14 += ((int)temp_r1_9) + 0x274;
            }
            arg1 = var_r0_14;
            temp_r1_10 = M2C_FIELD(var_r0_14, s32 *, 8);
            if (!(temp_r1_10 == 0)) {
                var_r0_15 = var_r0_14 + 8 + temp_r1_10;
                goto block_121;
            }
            var_r0_15 = 0;
block_121:
            var_r1_3 = M2C_FIELD(var_r0_15, s32 *, 0);
            if (var_r1_3 == 0x20000004) {
                goto block_146;
            }
block_122:
            sp9C = var_r0_15;
            sub_main_00149BE0(&sp9C, var_r1_3);
            temp_r0_15 = M2C_FIELD((M2C_FIELD(arg0, u32 *, 0x38) + ((var_r7 * 0x18) + 8)), s32 *, 0);
            if (temp_r0_15 == 0) {
                goto block_150;
            }
            sub_main_0030F0A8(&arg1, M2C_FIELD(M2C_FIELD((M2C_FIELD(arg0, u32 *, 0x28) + ((temp_r0_15 * 4) - 4)), u8 **, 0), s32 **, 0x20));
block_124:
            M2C_FIELD(temp_r1_9, s32 *, 0x2B0) = 0;
            temp_r0_16 = M2C_FIELD(arg0, u32 *, 0x38);
            temp_s1 = M2C_FIELD(arg0, f32 *, 0x3C);
            temp_r2_3 = M2C_FIELD(temp_r6_5, u8 **, 0x38);
            temp_s0 = M2C_FIELD(((var_r7 * 0x18) + 0xC + temp_r0_16), f32 *, 0) * temp_s1;
            temp_r1_11 = temp_r2_3 + 0x188;
            temp_s1_2 = M2C_FIELD((temp_r0_16 + ((var_r7 * 0x18) + 0x10)), f32 *, 0) * temp_s1;
            if (!(M2C_FIELD(temp_r2_3, f32 *, 0x188) != temp_s0)) {
                if (M2C_FIELD(temp_r1_11, f32 *, 4) != temp_s1_2) {
                    goto block_127;
                }
            } else {
block_127:
                M2C_FIELD(temp_r2_3, f32 *, 0x188) = temp_s0;
                M2C_FIELD(temp_r1_11, f32 *, 4) = temp_s1_2;
                M2C_FIELD((temp_r2_3 + 0x16C), s8 *, 0x24) = 1;
            }
            M2C_FIELD(temp_r2_3, s32 *, 0x2A8) = 0;
            temp_r6_6 = M2C_FIELD(temp_r6_5, u8 **, 0x30);
            temp_s1_3 = M2C_FIELD((M2C_FIELD(arg0, u32 *, 0x38) + ((var_r7 * 0x18) + 0x14)), f32 *, 0) * M2C_FIELD(arg0, f32 *, 0x40);
            temp_r1_12 = temp_r6_6 + 0x74;
            M2C_FIELD(temp_r6_6, Vec3 *, 0x74).Set(temp_s1_3, temp_s1_3, temp_s1_3);
            M2C_FIELD(temp_r6_6, f32 *, 0x80) = 1.0f;
            var_s0_3 = M2C_FIELD(temp_r6_6, f32 *, 0x74);
            if (!(M2C_BITWISE(s32, var_s0_3) <= 0x3F800000)) {
                var_s0_3 = 1.0f;
                goto block_133;
            }
            if (!(!(var_s0_3 < 0.0f))) {
                var_s0_3 = 0.0f;
            }
block_133:
            var_s1 = M2C_FIELD(temp_r1_12, s32 *, 4);
            if (!(var_s1 <= 0x3F800000)) {
                var_s1 = 0x3F800000;
            } else {
                if (!(!(M2C_BITWISE(f32, var_s1) < 0.0f))) {
                    var_s1 = 0;
                }
            }
            var_s0_4 = M2C_FIELD(temp_r1_12, s32 *, 8);
            if (!(var_s0_4 <= 0x3F800000)) {
                var_s0_4 = 0x3F800000;
            } else {
                if (!(!(M2C_BITWISE(f32, var_s0_4) < 0.0f))) {
                    var_s0_4 = 0;
                }
            }
            var_r7 += 1;
            u8 * temp_r6_6_in = temp_r6_6;
            M2C_FIELD((temp_r6_6_in + 0x24), s32 *, 0xC4) = (s32) ((u8) (u32) (0.5f + (var_s0_3 * 255.0f)) | (0xFF000000 | ((u8) (u32) (0.5f + (M2C_BITWISE(f32, var_s0_4) * 255.0f)) << 0x10) | ((u8) (u32) (0.5f + (M2C_BITWISE(f32, var_s1) * 255.0f)) << 8)));
            M2C_FIELD(temp_r6_6, s32 *, 0x2B4) = 0;
            if ((u32) M2C_FIELD(arg0, u32 *, 0x34) > var_r7) {
                goto loop_111;
            }
        }
        _ZdlPv((u8 *) var_r8);
    }
    M2C_FIELD(arg0, s32 *, 0x48) = sp158;
    M2C_FIELD(arg0, s32 *, 0x4C) = sp15C;
    temp_r5_9 = M2C_FIELD(arg1, u8 ***, 4);
    var_r0_16 = sub_main_0012BB30(temp_r5_9, 0x90, M2C_FIELD(*temp_r5_9, s32 (**)(u8 **), 0x1C)(temp_r5_9), 1);
    if (!(var_r0_16 == 0)) {
        var_r0_16 = (u32) sub_main_00394A44(var_r0_16);
    }
    M2C_FIELD(arg0, u32 *, 0x44) = var_r0_16;
    arg2 = 1;
    M2C_FIELD(&arg3, M2C_UNK32 *, 0) = 0;
    M2C_FIELD(&arg3, f32 *, 4) = 0.0f;
    M2C_FIELD(&arg3, f32 *, 8) = 100.0f;
    temp_r0_17 = &arg3 + 0xC;
    M2C_FIELD(&arg3, Vec3 *, 0xC).Set(0.0f, 0.0f, 0.0f);
    temp_r0_18 = ((M2C_UNK32 *) &M2C_FIELD(temp_r0_17, u8 *, 0xC));
    M2C_FIELD(temp_r0_17, f32 *, 0xC) = 0.0f;
    M2C_FIELD(temp_r0_18, f32 *, 4) = 1.0f;
    M2C_FIELD(temp_r0_18, f32 *, 8) = 0.0f;
    temp_r0_19 = (u8 *)(((M2C_UNK32 *) &M2C_FIELD(temp_r0_18, u8 *, -0x1C)));
    M2C_FIELD(temp_r0_19, f32 *, 0x28) = 0.0f;
    temp_r0_20 = temp_r0_19 + 0x2C;
    M2C_FIELD(temp_r0_19, Vec3 *, 0x2C).Set(0.0f, 0.0f, 0.0f);
    temp_r0_21 = temp_r0_20 - 0x2C;
    M2C_FIELD(temp_r0_21, f32 *, 0x38) = 0.0f;
    M2C_FIELD(temp_r0_21, s8 *, 0x3C) = 0;
    M2C_FIELD(temp_r0_21, f32 *, 0x4C) = 0.0f;
    M2C_FIELD(temp_r0_21, Vec3 *, 0x40).Set(0.6597344f, 1.6666666f, 240.0f);
    M2C_FIELD(temp_r0_21, Vec3 *, 0x50).Set(0.0f, 1.0f, 10000.0f);
    M2C_FIELD(temp_r0_21, s8 *, 0x5C) = 0;
    M2C_FIELD(temp_r0_21, s32 *, 0x60) = 0;
    M2C_FIELD(temp_r0_21, s32 *, 0x64) = 0;
    M2C_FIELD(temp_r0_21, s32 *, 0x68) = 0;
    M2C_FIELD(temp_r0_21, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_r0_21, s32 *, 0x70) = 0;
    M2C_FIELD(temp_r0_21, s32 *, 0x74) = 0;
    temp_r0_22 = M2C_FIELD(arg0, u32 *, 0x44);
    M2C_FIELD(M2C_FIELD(temp_r0_22, u8 **, 0), s32 (**)(u32, s32, s32 *), 0x30)(temp_r0_22, sp1AC, &arg2);
    return;
block_146:
    var_r1_3 = M2C_FIELD(var_r0_15, s32 *, 0x1C);
    if (!(var_r1_3 == 0)) {
        var_r0_15 = var_r0_15 + 0x1C + var_r1_3;
        goto block_149;
    }
    var_r0_15 = 0;
block_149:
    goto block_122;
block_150:
    temp_r0_23 = M2C_FIELD(M2C_FIELD(arg0, u32 *, 0x20), s32 ***, 0x20);
    if (!(temp_r0_23 == 0)) {
        sub_main_0030F0A8(&arg1, *temp_r0_23);
        goto block_124;
    }
    for (;;) {
        if (!(M2C_FIELD(&data_006173F0, s32 (**)(u8 *), 0x6C) == 0)) {
            M2C_FIELD(&data_006173F0, s32 (**)(u8 *), 0x6C)(&data_005A55FC);
        }
    }
}
