//! 0x00446158 sub_main_00446158
#include "types.h"
#include "InlineCopy.h"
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_00145334(...);
extern "C" s32 sub_main_0012FF84(...);
extern "C" u8 *sub_main_0014E380(...);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_003016E0(...);
extern "C" s32 sub_main_003CB3D4(...);
extern "C" s32 sub_main_0045A9B4(...);







static s32 sub_main_00446158_body(u8 *arg0, s32 arg1, s32 k0) {
    s32 sp0;
    s16 sp2;
    s32 sp100[244];
    u8 sp154;
    u8 sp155;
    u8 sp156;
    u8 sp157;
    u8 sp174;
    s32 sp200;
    u8 sp300;
    s32 sp304;
    s32 sp308;
    u8 sp30C;
    u8 sp30D;
    s32 sp310;
    s32 sp314;
    s32 sp318;
    u8 sp320;
    u8 sp321;
    u8 sp328;
    s32 sp3CC;
    s32 var_ip;
    s32 var_r0;
    s32 var_r8;
    u8 *var_r0_2;
    u8 *var_r1;
    u8 *var_r2;
    u8 *var_r3;
    u8 temp_sb;
    u8 temp_sb_2;
    u8 temp_sb_3;
    u8 temp_sb_4;
    u8 *temp_r7;

    sub_main_003016E0(&sp0, 0x3E0);
    M2C_FIELD(&sp100[0], s16 *, 0x3C) = 0xFF;
    M2C_FIELD(&sp100[0], s16 *, 0x48) = 0xFF;
    sub_main_0045A9B4(*M2C_FIELD(sub_main_0014E380(arg0), s32 **, 0x1C) + 0x20400, &sp0);
    sp155 = M2C_FIELD(arg0, u8 *, 0x1D3);
    sp308 = M2C_FIELD(arg0, s32 *, 0xC4);
    sp30C = M2C_FIELD(arg0, u8 *, 0xC8);
    sp30D = M2C_FIELD(arg0, u8 *, 0xC9);
    sp304 = M2C_FIELD(arg0, s32 *, 0xC0);
    sp328 = M2C_FIELD(arg0, u8 *, 0xCA);
    sp157 = (sp157 & ~1) | (M2C_FIELD(arg0, u8 *, 0x219) & 1);
    sp154 = M2C_FIELD(arg0, u8 *, 0x1D2);
    sp2 = (s16) M2C_FIELD(arg0, u8 *, 0xB9);
    sp300 = M2C_FIELD(arg0, u8 *, 0xB8);
    sp156 = M2C_FIELD(arg0, u8 *, 0x218);
    sp174 = M2C_FIELD(arg0, u8 *, 0x21A);
    sp314 = M2C_FIELD(arg0, s32 *, 8);
    CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(&sp318, s32 *, 0), (const u32 *) &M2C_FIELD(arg0, s32 *, 0));
    sp310 = M2C_FIELD(arg0, s32 *, 0x10);
    sp321 = M2C_FIELD(arg0, u8 *, 0x2F);
    sp320 = M2C_FIELD(arg0, u8 *, 0x2E);
    sub_00145334(&sp0 + 0x234, arg0 + 0x30, 0x22);
    sub_main_00300CDC(&sp200 + 0x9A, arg0 + 0x96, 0x22);
    sub_00145334(&sp0 + 0x2BC, arg0 + 0x1D4, 0x22);
    sub_main_00300CDC(&sp200 + 0xDE, arg0 + 0x100 + 0xF6, 0x22);
    sub_00145334(&sp0 + 0x278, arg0 + 0x74, 0x22);
    sub_main_00300CDC(&sp200 + 0x56, arg0 + 0x52, 0x22);
    sub_main_00300CDC(&sp200 + 0x1A, arg0 + 0x14, 0x1A);
    sub_main_0012FF84(&sp3CC, arg0 + 0x100 + 0x66);
    M2C_FIELD(&sp100[0], u16 *, 0x58) = (u16) M2C_FIELD(arg0, u16 *, 0x21C);
    sp157 = (sp157 & ~0xC0) | (0xC0 & (M2C_FIELD(arg0, u8 *, 0x21B) << 6));
    sub_main_00300CDC(&sp100[0] + 0x5A, arg0 + 0x200 + 0x1E, 0x1A);
    var_ip = 0;
    var_r8 = k0;
    var_r0_2 = arg0 + 0x100 + 0x6E;
    var_r1 = arg0 + 0x100 + 0x87;
    var_r2 = arg0 + 0x1A0;
    var_r3 = arg0 + 0x100 + 0xB9;
    do {
        temp_sb = *var_r0_2;
        var_r0_2 += 1;
        temp_r7 = (u8 *) (&sp0 + (var_ip * 0xC));
        var_r8 -= 1;
        M2C_FIELD(temp_r7, s16 *, 4) = (s16) temp_sb;
        temp_sb_2 = *var_r1;
        var_r1 += 1;
        var_ip += 1;
        M2C_FIELD(temp_r7, s16 *, 6) = (s16) temp_sb_2;
        temp_sb_3 = *var_r2;
        var_r2 += 1;
        M2C_FIELD(temp_r7, s16 *, 8) = (s16) temp_sb_3;
        temp_sb_4 = *var_r3;
        var_r3 += 1;
        M2C_FIELD(temp_r7, u8 *, 0xA) = temp_sb_4;
    } while (var_r8 != 0);
    M2C_FIELD(&sp0, s16 *, 0x130) = (s16) M2C_FIELD(arg0, u8 *, 0xBA);
    M2C_FIELD(&sp0, s16 *, 0x132) = (s16) M2C_FIELD(arg0, u8 *, 0xBB);
    M2C_FIELD(&sp0, s16 *, 0x134) = (s16) M2C_FIELD(arg0, u8 *, 0xBC);
    M2C_FIELD(&sp0, u8 *, 0x136) = (u8) M2C_FIELD(arg0, u8 *, 0xBD);
    M2C_FIELD(&sp0, u8 *, 0x329) = (u8) M2C_FIELD(arg0, u8 *, 0x161);
    M2C_FIELD(&sp0, u8 *, 0x32A) = (u8) M2C_FIELD(arg0, u8 *, 0x162);
    M2C_FIELD(&sp0, u8 *, 0x32B) = (u8) M2C_FIELD(arg0, u8 *, 0x163);
    M2C_FIELD(&sp0, u8 *, 0x32C) = (u8) M2C_FIELD(arg0, u8 *, 0x164);
    M2C_FIELD(&sp0, u8 *, 0x32D) = (u8) M2C_FIELD(arg0, u8 *, 0x165);
    var_r0 = sub_main_003CB3D4(&sp0, arg1);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

extern "C" s32 sub_main_00446158(u8 *arg0, s32 arg1) {
    return sub_main_00446158_body(arg0, arg1, 25);
}
