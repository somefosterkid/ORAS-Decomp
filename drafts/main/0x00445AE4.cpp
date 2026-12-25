//! 0x00445AE4 sub_main_00445AE4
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


extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" s32 sub_main_0012B740(...);
extern "C" s32 sub_main_0012B7B4(s32 *);
extern "C" u8 *sub_main_0012BA8C(void);
extern "C" s32 sub_main_0012BCA4(int);
extern "C" s32 sub_main_0014E198(...);
extern "C" u8 *sub_main_0014E380(...);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s8 sub_main_003CBB14(...);
extern "C" s32 sub_main_003CC298(...);
extern "C" s32 sub_main_0045F204(...);
extern "C" s32 sub_main_00478AE4(int);
extern "C" s32 sub_main_004D38E0(...);
extern "C" s16 sub_main_004EA098(...);
extern "C" u64 sub_main_004EAA14(...);















extern "C" void sub_main_00445AE4(u8 *arg0) {
    u8 sp52;
    u8 sp55;
    u8 sp5D;
    u8 sp5E;
    u8 sp5F;
    u8 sp61;
    u8 sp62;
    u8 sp63;
    u8 sp66;
    u8 sp6A;
    u8 sp6D;
    u8 sp6E;
    u8 sp6F;
    u8 sp71;
    u8 sp72;
    u8 sp73;
    u8 sp75;
    u8 sp76;
    u8 sp77;
    u8 sp10;
    s32 sp80;
    s16 temp_r0;
    s32 temp_r1;
    u64 temp_ret;
    s32 var_ip;
    s32 var_r7;
    u16 *var_r1;
    u16 *var_r2;
    u16 *var_r3;
    u32 var_r3_2;
    u32 var_r4;
    u8 *var_lr;
    u8 **temp_r6;
    u8 *temp_r4;
    u8 *var_r5;

    temp_r6 = (u8 **) (*M2C_FIELD(sub_main_0014E380(M2C_FIELD(sub_main_0012BA8C(), u8 ** *, 0x24)), s32 **, 0x1C) + 0x27C00 + 0x2D8);
    temp_r4 = M2C_FIELD(M2C_FIELD(*M2C_FIELD(sub_main_0014E380(), u8 ***, 0x1C), u8 **, 0x20400), u8 *(**)(), 0xC)();
    M2C_FIELD(*temp_r6, s32 (**)(u8 **), 0xC)(temp_r6);
    M2C_FIELD(arg0, s32 *, 0x10) = 0xFFFF;
    M2C_FIELD(arg0, u8 *, 0x1D3) = (u8) M2C_FIELD(temp_r4, u8 *, 0x479);
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) M2C_FIELD(temp_r4, s32 *, 0x62C);
    M2C_FIELD(arg0, u8 *, 0xC8) = (u8) M2C_FIELD(temp_r4, u8 *, 0x630);
    M2C_FIELD(arg0, u8 *, 0xC9) = (u8) M2C_FIELD(temp_r4, u8 *, 0x631);
    M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(temp_r4, s32 *, 0x628);
    if ((M2C_FIELD((*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x12000 + 0x9A0), u8 *, 0xF) != 0x80) && (M2C_FIELD((*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x12000 + 0x9A0), u8 *, 0xF) != 0x81)) {
        M2C_FIELD(arg0, s8 *, 0xCA) = sub_main_003CBB14(M2C_FIELD((*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x12000 + 0x9A0), u8 *, 0xF));
    } else {
        M2C_FIELD(arg0, s8 *, 0xCA) = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x219) = (u8) ((M2C_FIELD(arg0, u8 *, 0x219) & ~1) | (M2C_FIELD(temp_r4, u8 *, 0x47B) & 1));
    M2C_FIELD(arg0, u8 *, 0x1D2) = (u8) M2C_FIELD(temp_r4, u8 *, 0x478);
    M2C_FIELD(arg0, s8 *, 0xB9) = (s8) M2C_FIELD(temp_r4, u16 *, 0x326);
    sub_main_0012B740(&sp80, 0x20, sub_main_0012BCA4(0xD));
    sp10 = 0;
    temp_r0 = sub_main_004EA098(*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x3400 + 0x18, &sp80, &sp10);
    M2C_FIELD(arg0, s16 *, 0x21C) = temp_r0;
    M2C_FIELD(arg0, u8 *, 0x21B) = sp10;
    if (temp_r0 != 0) {
        sub_main_00300CDC(arg0 + 0x200 + 0x1E, M2C_FIELD(&sp80, s32 **, 4), 0x1A);
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD((*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x12000 + 0x9A0), s32 *, 0x28);
    M2C_FIELD(arg0, u8 *, 0xB8) = (u8) M2C_FIELD(temp_r4, u8 *, 0x624);
    M2C_FIELD(arg0, u8 *, 0x2E) = (u8) M2C_FIELD((*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x12000 + 0x9A0), u8 *, 0x35);
    M2C_FIELD(arg0, u8 *, 0x218) = (u8) M2C_FIELD(temp_r4, u8 *, 0x47A);
    M2C_FIELD(arg0, u8 *, 0x2F) = (u8) M2C_FIELD((*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x12000 + 0x9A0), u8 *, 0xD);
    temp_ret = sub_main_004EAA14(*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x12000 + 0x9A0);
    temp_r1 = (u32) (temp_ret >> 32);
    M2C_FIELD(arg0, s32 *, 0) = temp_ret;
    M2C_FIELD(arg0, s32 *, 4) = temp_r1;
    M2C_FIELD(arg0, u8 *, 0x21A) = (u8) M2C_FIELD(temp_r4, u8 *, 0x498);
    M2C_FIELD(arg0, u8 *, 0x219) = (u8) ((M2C_FIELD(arg0, u8 *, 0x219) & ~0x80) | (sub_main_00478AE4(0x14) << 7));
    sub_00145334(arg0 + 0x30, temp_r4 + 0x400 + 0x158, 0x22);
    sub_main_00300CDC(arg0 + 0x96, temp_r4 + 0x500 + 0xBE, 0x22);
    sub_00145334(arg0 + 0x1D4, temp_r4 + 0x5E0, 0x22);
    sub_main_00300CDC(arg0 + 0x100 + 0xF6, temp_r4 + 0x600 + 2, 0x22);
    sub_00145334(arg0 + 0x74, temp_r4 + 0x400 + 0x19C, 0x22);
    sub_main_00300CDC(arg0 + 0x52, temp_r4 + 0x500 + 0x7A, 0x22);
    sub_main_0014E198(*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x12000 + 0x9A0, arg0 + 0x14);
    sub_main_0045F204(*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x1C000 + 0x2B8, arg0 + 0x100 + 0x66);
    var_ip = 0;
    var_r7 = 0x19;
    var_r2 = (u16 *)(temp_r4 + 0x328);
    var_r3 = (u16 *)(temp_r4 + 0x300 + 0x2A);
    var_r1 = (u16 *)(temp_r4 + 0x32C);
    var_lr = temp_r4 + 0x300 + 0x2E;
    do {
        u8 *temp_r0_2;
        u8 temp_r8_4;
        u16 temp_r8_3;
        u16 temp_r8_2;
        u16 temp_r8;
        temp_r8 = *var_r2;
        var_r2 += 0xC;
        temp_r0_2 = arg0 + var_ip;
        var_r7 -= 1;
        M2C_FIELD(temp_r0_2, s8 *, 0x16E) = (s8) temp_r8;
        temp_r8_2 = *var_r3;
        var_r3 += 0xC;
        var_ip += 1;
        M2C_FIELD(temp_r0_2, s8 *, 0x187) = (s8) temp_r8_2;
        temp_r8_3 = *var_r1;
        var_r1 += 0xC;
        M2C_FIELD(temp_r0_2, s8 *, 0x1A0) = (s8) temp_r8_3;
        temp_r8_4 = *var_lr;
        var_lr += 0xC;
        M2C_FIELD(temp_r0_2, u8 *, 0x1B9) = temp_r8_4;
    } while (var_r7 != 0);
    var_r3_2 = 0;
    M2C_FIELD(arg0, s8 *, 0xBA) = (s8) M2C_FIELD(temp_r4, u16 *, 0x454);
    M2C_FIELD(arg0, s8 *, 0xBB) = (s8) M2C_FIELD(temp_r4, u16 *, 0x456);
    M2C_FIELD(arg0, s8 *, 0xBC) = (s8) M2C_FIELD(temp_r4, u16 *, 0x458);
    M2C_FIELD(arg0, u8 *, 0xBD) = (u8) M2C_FIELD(temp_r4, u8 *, 0x45A);
    do {
        u8 *temp_sl;
        u8 *temp_r1_2;
        u8 *temp_r0_3;
        u32 var_r2_2;
        s32 temp_r1_3;
        s32 temp_r0_4;
        temp_r0_3 = temp_r4 + (var_r3_2 * 0x10);
        temp_sl = arg0 + var_r3_2;
        temp_r1_2 = temp_r0_3 + 0x4000;
        M2C_FIELD(temp_sl, u8 *, 0x161) = 0x1EU;
        temp_r0_4 = M2C_FIELD(temp_r1_2, s32 *, 0x3A80);
        temp_r1_3 = M2C_FIELD((temp_r1_2 + 0x3A80), s32 *, 4);
        var_r2_2 = 0;
loop_9:
        if ((temp_r0_4 | temp_r1_3) != 0) {
            u8 *temp_ip;
            temp_ip = temp_r4 + (var_r2_2 * 0x3E0);
            if ((((M2C_FIELD(temp_ip, s32 *, 0x950) ^ temp_r0_4) | (M2C_FIELD((temp_ip + 0x950), s32 *, 4) ^ temp_r1_3)) == 0) && (M2C_FIELD((temp_r0_3 + 0x7800), s32 *, 0x27C) == M2C_FIELD(temp_ip, s32 *, 0x94C)) && (M2C_FIELD((temp_r0_3 + 0x7800), s32 *, 0x278) == M2C_FIELD(temp_ip, s32 *, 0x948))) {
                M2C_FIELD(temp_sl, u8 *, 0x161) = (u8) M2C_FIELD((temp_r4 + (var_r2_2 * 0x3E0)), u8 *, 0x960);
            } else {
                var_r2_2 += 1;
                if (var_r2_2 < 0x1EU) {
                    goto loop_9;
                }
            }
        }
        var_r3_2 += 1;
    } while (var_r3_2 < 5U);
    var_r5 = arg0 + 0xCB;
    var_r4 = 0;
    do {
        s32 sp78;
        u8 sp74;
        u8 sp70;
        u8 sp6C;
        u8 sp68;
        u8 sp64;
        u8 sp60;
        u8 sp5C;
        s32 sp58;
        u8 sp54;
        u8 sp50;
        s32 sp4C;
        s32 sp48;
        u8 sp44;
        u8 sp40;
        u8 sp3C;
        u8 sp38;
        u8 sp34;
        u8 sp30;
        u8 sp2C;
        u8 sp28;
        u8 sp24;
        s32 sp20;
        u8 sp47;
        u8 sp46;
        u8 sp45;
        u8 sp43;
        u8 sp42;
        u8 sp41;
        u8 sp3F;
        u8 sp3E;
        u8 sp3D;
        u8 sp3B;
        u8 sp3A;
        u8 sp39;
        u8 sp37;
        u8 sp36;
        u8 sp35;
        u8 sp33;
        u8 sp32;
        u8 sp31;
        u8 sp2E;
        u8 sp2A;
        u8 sp26;
        sp48 = 0;
        sp4C = 0;
        sp50 = 0;
        sp54 = 0;
        sp58 = 0;
        sp5C = 0;
        sp60 = 0;
        sp64 = 0;
        sp68 = 0;
        sp6C = 0;
        sp70 = 0;
        sp74 = 0;
        sp78 = 0;
        sub_main_003CC298(sub_main_004D38E0(M2C_FIELD(M2C_FIELD(sub_main_0014E380(), u8 **, 0x1C), s32 *, 0x14), var_r4), &sp48);
        sp34 = 0;
        sp24 = 0;
        sp30 = 0;
        sp38 = 0;
        sp44 = 0;
        sp20 = sp48;
        sp28 = 0;
        sp3C = 0;
        sp30 = ((u8) sp30 & ~7) | ((u8) sp4C & 4);
        sp2C = 0;
        sp40 = 0;
        sp24 = (u16) sp50;
        sp26 = sp52;
        sp31 = (u8) sp54;
        sp33 = (u8) sp5C;
        sp34 = ((((((u8) sp34 & ~1) | (sp5D & 1)) & ~6) | (sp5D & 6)) & ~0xF8) | (sp5D & ~7);
        sp35 = sp5E;
        sp36 = sp5F;
        sp37 = (u8) sp60;
        sp38 = sp61;
        sp39 = sp62;
        sp3A = sp63;
        sp28 = (u16) sp64;
        sp2A = sp66;
        sp2C = (u16) sp68;
        sp2E = sp6A;
        sp3B = (u8) sp6C;
        sp3C = sp6D;
        sp3D = sp6E;
        sp3E = sp6F;
        sp3F = (u8) sp70 & 0x1F;
        sp40 = sp71 & 0x1F;
        sp41 = sp72 & 0x1F;
        sp42 = sp73 & 0x1F;
        sp43 = (u8) sp74 & 0x1F;
        sp44 = (((((sp75 & 0x1F) | ((u8) sp44 & ~0x1F)) & ~0x20) | (sp75 & 0x20)) & ~0x40) | (sp75 & 0x40);
        sp45 = sp76;
        sp46 = sp77;
        sp47 = (u8) sp78;
        sp32 = (((((((sp32 & ~1) | (sp55 & 1)) & ~2) | (sp55 & 2)) & ~4) | (sp55 & 4)) & ~8) | (sp55 & 8);
        sub_main_00300CDC(var_r5, &sp20, 0x28);
        var_r4 += 1;
        var_r5 += 0x28;
    } while (var_r4 < 3U);
    sub_main_0012B7B4(&sp80);
}
