//! 0x003DF10C sub_main_003DF10C
#include "types.h"
#include "Unk_Rec8_001159A0.h"
#include "Unk_Rec8_003016E0.h"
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


extern "C" s32 **_ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" s32 sub_main_0010FC54(u8 *, s32);
extern "C" s32 sub_main_001159A0(s32 ** *);
extern "C" s32 **sub_main_001235A8(...);
extern "C" s32 sub_main_00129108(s32, s32);
extern "C" s32 **sub_main_0012B740(...);
extern "C" u8 *sub_main_0012BA8C(void);
extern "C" s32 sub_main_0012BAEC(void);
extern "C" s32 sub_main_0012BB4C(...);
extern "C" u8 **sub_main_0012BC9C(void* a0);
extern "C" s32 sub_main_0012BCA4(int);
extern "C" s32 sub_main_00139A00(s32 **);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_00153310(...);
extern "C" s32 sub_main_0015EBB0(void*, u32, u32);
extern "C" s32 **sub_main_0019C4C0(...);
extern "C" s32 sub_main_0019C4C8(void);
extern "C" s32 sub_main_003016E0(...);
extern "C" u8 *sub_main_003686C8(s32);
extern "C" s32 sub_main_00369F68(s32, s32 ** *);
extern "C" u8 *sub_main_0036A228(s32);
extern "C" u8 *sub_main_0036A6AC(s32);
extern "C" s32 sub_main_0036F624(...);
extern "C" s32 sub_main_0036F75C(s32, s32, int);
extern "C" s32 sub_main_00370A04(void);
extern "C" s32 sub_main_00371518(int, s32);
extern "C" s32 sub_main_00371950(int, int, int, int);
extern "C" s32 **sub_main_003B26FC(...);
extern "C" s32 **sub_main_003B27CC(...);
extern "C" s32 sub_main_003B2AB8(s32 **, s32);
extern "C" s32 sub_main_003B3750(s32 **, u8 *);
extern "C" s32 sub_main_003B4458(s32 **, int);
extern "C" s32 sub_main_003B63DC(s32, u8);
extern "C" s32 sub_main_003DE1FC(u8 *);
extern "C" s32 sub_main_003DEB6C(u8 *, u8 *);
extern "C" s32 sub_main_003DFDD4(u8 *);
extern "C" s32 sub_main_003E0140(u8 *);
extern "C" s32 sub_main_003F5D98(s32, int);
extern "C" s32 sub_main_003F7578(s32);
extern "C" s32 sub_main_003F8358(s32, s32, u16, u16);
extern "C" s16 *sub_main_003FE270(...);
extern "C" s16 sub_main_00446620(u8, u8, s32 **, s32);
extern "C" s32 sub_main_0044C71C(int);
extern "C" s32 sub_main_0044FC88(int, int, int, s32);
extern "C" s32 sub_main_00450338(int);
extern "C" s32 sub_main_004542C8(...);
extern "C" s32 sub_main_0046DA5C(s32);
extern "C" s32 sub_main_0048AFBC(void);
extern "C" s32 sub_main_0048B1C0(void);
extern "C" s32 sub_main_0048B1D0(int);
extern "C" s32 sub_main_004D3094(const void*);
extern "C" u8 *sub_main_004E4600(s32);
extern "C" s8 sub_main_004E7C50(s32 ** *);
extern "C" s8 sub_main_004EA29C(...);
extern "C" s32 sub_main_004EA2A8(...);
extern "C" s32 sub_main_004EA8FC(...);
extern "C" s32 sub_main_004EA9A4(...);
extern "C" s32 sub_main_004EAA24(...);
extern "C" u8 **sub_main_0052B114(s32);
extern "C" u8 **sub_main_0052B1FC(s32);































































extern s32 data_005DF124;

extern "C" s32 sub_main_003DF10C(u8 *arg0, u8 *arg1) {
    u8 *arg0_c = arg0;
    u8 sp11;
    u8 sp12;
    Unk_Rec8_001159A0 rec_0;
    s32 **temp_r2_2;
    Unk_Rec8_003016E0 rec_8;
    u8 sp10;
    /* compiler-managed */
    s32 sp14;
    s32 **temp_r0_14;
    s32 **temp_r0_5;
    s32 **temp_r0_6;
    s32 **temp_r0_9;
    s32 **temp_r2;
    s32 **temp_r2_4;
    s32 **var_r0;
    s32 **var_r0_2;
    s32 **var_r0_3;
    s32 **var_r0_6;
    s32 **var_r0_7;
    s32 **var_r0_9;
    s16 temp_r0_8;
    s32 temp_r0_15;
    s32 temp_r0_15_c;
    s32 temp_r0_16;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1_3;
    s32 temp_r3;
    void *temp_r6;
    s32 temp_r7_2;
    s32 temp_r8_3;
    s32 temp_sb;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    u16 temp_r5_3;
    u16 temp_r6_2;
    u16 var_r1_3;
    u32 temp_r0;
    u32 var_r0_8;
    u32 var_r5_2;
    u32 var_r5_3;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r2_3;
    u8 var_r0_4;
    u8 *temp_r0_10;
    u8 var_r0_5;
    u8 **temp_r0_13;
    u8 **temp_r0_18;
    u8 **temp_r0_2;
    u8 **temp_r5;
    u8 **temp_sl;
    u8 *temp_ip;
    u8 *temp_ip_2;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_17;
    u8 *temp_r0_7;
    u8 *temp_r5_2;
    u8 *temp_r7;
    u8 *temp_r8;
    u8 *temp_r8_2;
    u8 *temp_sb_2;
    temp_r0 = M2C_FIELD(arg0_c, u32 *, 0x18);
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
    case 13:
        goto sw0_13;
    case 14:
        goto sw0_14;
    case 15:
        goto sw0_15;
    default:
        goto block_2;
    }
block_2:
    goto block_144;
sw0_0:
    temp_r0_2 = sub_main_0052B1FC(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0x20)(temp_r0_2, 1);
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x1C)(temp_r0_2);
    sub_main_0044C71C(0x78);
    sub_main_0044FC88(0xA001D, 0, -1, 0);
    goto block_119;
sw0_1:
    temp_r0_3 = sub_main_0012BAEC();
    temp_r0_4 = sub_main_0036F624(temp_r0_3, "...", 1);
    M2C_FIELD(arg0_c, s32 *, 0x24) = temp_r0_4;
    sub_main_0036F75C(temp_r0_3, temp_r0_4, 0);
    temp_r5 = M2C_FIELD(arg0_c, u8 ***, 0xC);
    var_r0 = sub_main_001235A8(0x10, temp_r5);
    if (!(var_r0 == 0)) {
        var_r0 = sub_main_0012B740(var_r0, 0x80, M2C_FIELD(*temp_r5, s32 (**)(u8 **), 0x34)(temp_r5));
    }
    temp_r8 = arg0_c + 0x1C4;
    M2C_FIELD(arg0_c, s32 ***, 0x5C4) = var_r0;
    temp_r0_5 = sub_main_001235A8(0xA8, temp_r5);
    if (!(temp_r0_5 == 0)) {
        goto block_25;
    }
    goto block_26;
block_25:
    sub_main_003016E0(temp_r0_5, 0xA8);
block_26:
    M2C_FIELD(arg0_c, s32 ***, 0x28) = temp_r0_5;
    M2C_FIELD(arg0_c, s32 *, 0x5AC) = sub_main_0048AFBC();
    temp_r7 = M2C_FIELD(arg1, u8 **, 0x1C);
    s32 val = M2C_FIELD(temp_r7, s32 *, 0x14);
    temp_sb = sub_main_003B63DC(val, M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 1));
    var_r0_2 = sub_main_001235A8(0x10, temp_r5);
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_main_003B27CC(var_r0_2, M2C_FIELD(*temp_r5, s32 (**)(u8 **), 0x34)(temp_r5), temp_sb);
    }
    s32 ** h0 = M2C_FIELD(arg0_c, s32 ***, 0x28);
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s32 ***, 0x30) = var_r0_2;
    sub_main_00139A00(M2C_FIELD(arg0_c, s32 ***, 0x5C4));
    sub_main_004EA9A4(M2C_FIELD(temp_r7, s32 *, 0) + 0x12000 + 0x9A0, M2C_FIELD(temp_r8, s32 *, 0x1C4));
    { s32 * * ld0 = M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s32 ***, 0x30); s32 ld1 = M2C_FIELD(temp_r8, s32 *, 0x1C4); sub_main_003B2AB8(ld0, ld1);
     }var_r1 = (sub_main_00153310(M2C_FIELD(h0, s32 ***, 0x30)) - 0x100) - 0x7E;
    if (!(var_r1 != 0)) {
        var_r1 = (sub_main_004D3094(M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s32 ***, 0x30)) - 0x200) - 0x17;
        if (var_r1 == 0) {
            goto block_33;
        }
    }
    var_r1_2 = (sub_main_00153310(M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s32 ***, 0x30), var_r1) - 0x100) - 0x7F;
    if (!(var_r1_2 != 0)) {
        var_r1_2 = (sub_main_004D3094(M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s32 ***, 0x30)) - 0x200) - 0x16;
        if (var_r1_2 == 0) {
            goto block_33;
        }
    }
    if (sub_main_00153310(M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s32 ***, 0x30), var_r1_2) != 0x2CC) {
        goto block_34;
    }
block_33:
    sub_main_003B4458(M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s32 ***, 0x30), 1);
block_34:
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 0x71) = 0U;
    if (sub_main_004EA8FC(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0) + 0x12000 + 0x9A0) == 0) {
        goto block_119;
    }
    if (!(sub_main_00153310(M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s32 ***, 0x30)) != 0x180)) {
        if (sub_main_004EAA24(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0) + 0x12000 + 0x9A0) == 0) {
            goto block_119;
        }
    }
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 0x71) = 1U;
    goto block_119;
sw0_2:
    if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 0) != 1) {
        goto block_119;
    }
    if (sub_main_003E0140(arg0_c) == 0) {
        goto block_145;
    }
    if (M2C_FIELD(arg0_c, u8 *, 0x5C0) == 0) {
        goto block_105;
    }
    goto block_119;
sw0_3:
    temp_sl = M2C_FIELD(arg0_c, u8 ***, 0xC);
    var_r0_3 = sub_main_001235A8(0x30, temp_sl);
    if (!(var_r0_3 == 0)) {
        var_r0_3 = sub_main_0019C4C0(var_r0_3, M2C_FIELD(*temp_sl, s32 (**)(u8 **), 0x34)(temp_sl));
    }
    M2C_FIELD(arg0_c, s32 ***, 0x20) = var_r0_3;
    sub_main_0015EBB0(M2C_FIELD(arg0_c, s32 ***, 0x28) + 0x26, 4, 0xFF);
    var_r0_4 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 5);
    if (!(var_r0_4 == 0)) {
        var_r0_4 = 1;
    }
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 2) = var_r0_4;
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 0) = (u8) M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 2);
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 1) = (u8) M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 3);
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 3) = (u8) M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 7);
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 4) = (u8) M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 0);
    var_r0_5 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 6);
    if (!(var_r0_5 == 0)) {
        var_r0_5 = 1;
    }
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 5) = var_r0_5;
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 0xA0) = 1U;
    if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 0) == 0) {
        goto block_67;
    }
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s8 *, 0x75) = 1;
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s8 *, 0x70) = 1;
block_50:
    sub_main_0010FC54(arg0_c + 0x5B0, M2C_FIELD(arg0_c, s32 *, 0x5AC));
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 **, 8) = (u8 *) (arg0_c + 0x5B0);
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 0x41) = (u8) M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 4);
    temp_r0_6 = M2C_FIELD(arg0_c, s32 ***, 0x28);
    temp_r1 = M2C_FIELD(temp_r0_6, u8 *, 0x71);
    u8 * arg1_in = arg1;
    if (M2C_FIELD((M2C_FIELD(M2C_FIELD(arg1_in, u8 **, 0x1C), s32 *, 0) + 0x12000 + 0x9A0), u8 *, 0xD) == 0) {
        goto block_71;
    }
    if (!(temp_r1 == 0)) {
        var_r1_3 = 0x10E;
        goto block_54;
    }
    var_r1_3 = 0xE9;
block_54:
    M2C_FIELD(temp_r0_6, u16 *, 0x42) = var_r1_3;
    if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 0) == 0) {
        goto block_75;
    }
    temp_r0_7 = M2C_FIELD(sub_main_0012BA8C(), u8 **, 0x38);
    temp_r2 = M2C_FIELD(arg0_c, s32 ***, 0x28);
    *(s64 *)((u8 *)(temp_r2) + 0x10) = *(s64 *)((u8 *)(temp_r0_7) + 0x48);
block_65:
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s8 *, 0x40) = 0;
    sub_main_001159A0(&rec_0.m_0);
    sub_main_004542C8(&rec_0.m_0, M2C_FIELD(*temp_sl, s32 (**)(u8 **), 0x34)(temp_sl), M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u16 *, 0x42));
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s8 *, 0x48) = sub_main_004E7C50(&rec_0.m_0);
    if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 0) != 1) {
        goto block_87;
    }
    goto block_76;
block_67:
    if (!(sub_main_004EA2A8(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0) + 0x14C00 + 0x368) != 0)) {
        M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s8 *, 0x70) = 1;
        goto block_70;
    }
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s8 *, 0x70) = 0;
block_70:
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s8 *, 0x75) = sub_main_004EA29C(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0) + 0x14C00 + 0x368);
    goto block_50;
block_71:
    if (!(temp_r1 == 0)) {
        var_r1_3 = 0x10F;
        goto block_74;
    }
    var_r1_3 = 0xEA;
block_74:
    goto block_54;
block_75:
    temp_r2_2 = M2C_FIELD(arg0_c, s32 ***, 0x28);
    M2C_FIELD(temp_r2_2, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r2_2, s32 *, 0x14) = 0;
    goto block_65;
block_76:
    temp_sb_2 = M2C_FIELD(sub_main_0012BA8C(), u8 **, 0x38);
    var_r7 = 0;
    var_r6 = 0;
    if ((s32) (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 7) - 1) <= 0) {
        goto block_87;
    }
    do {
        var_r5 = var_r7;
        temp_r2_3 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 7);
        if (!((s32) temp_r2_3 <= var_r5)) {
            goto loop_80;
        }
        goto block_86;
loop_80:
        temp_ip = arg0_c + (var_r5 * 0x110);
        temp_r3 = (M2C_FIELD(temp_sb_2, s32 *, 0x4C) ^ M2C_FIELD((temp_ip + 0x168), s32 *, 4)) | (M2C_FIELD(temp_sb_2, s32 *, 0x48) ^ M2C_FIELD(temp_ip, s32 *, 0x168));
        if (!(temp_r3 == 0)) {
            temp_r8_2 = arg0_c + (var_r5 * 0x110);
            if (M2C_FIELD(temp_r8_2, u8 *, 0x275) == 0) {
                goto block_86;
            }
            temp_r2_4 = M2C_FIELD(arg0_c, s32 ***, 0x28);
            temp_r1_2 = M2C_FIELD(temp_r8_2, u8 *, 0x274);
            *(temp_r2_4 + ((var_r6 * 0xC) + 0x4D)) = (s32 *) (temp_r1_2);
            u8 * temp_r8_2_in = temp_r8_2;
            temp_r0_8 = sub_main_00446620(M2C_FIELD(temp_r8_2_in, u8 *, 0x277), temp_r1_2, temp_r2_4, temp_r3);
            temp_r1_3 = (var_r6 * 0xC) + 0x4E;
            sp14 = temp_r1_3;
            *(M2C_FIELD(arg0_c, s32 ***, 0x28) + temp_r1_3) = (s32 *) (temp_r0_8);
            var_r0_6 = sub_main_001235A8(0x10, temp_sl);
            if (!(var_r0_6 == 0)) {
                var_r0_6 = sub_main_003B26FC(var_r0_6, M2C_FIELD(*temp_sl, s32 (**)(u8 **), 0x34)(temp_sl));
            }
            M2C_FIELD(&M2C_FIELD(arg0_c, s32 ***, 0x28)[var_r6], s32 ***, 0x34) = var_r0_6;
            sub_main_003B3750(var_r0_6, temp_r8_2 + 0x170);
            temp_ip_2 = (u8 *) (M2C_FIELD(arg0_c, s32 ***, 0x28) + ((var_r6 * 8) + 0x18));
            *(s64 *)((u8 *)(temp_ip_2) + 0x0) = *(s64 *)((u8 *)(temp_r8_2) + 0x168);
            *(M2C_FIELD(arg0_c, s32 ***, 0x28) + (var_r6 + 0x72)) = (s32 *) (M2C_FIELD(temp_r8_2, u8 *, 0x276));
            var_r7 = var_r5 + 1;
            *(M2C_FIELD(arg0_c, s32 ***, 0x28) + ((var_r6 * 0xC) + 0x4C)) = 0;
            sub_main_001159A0(&rec_0.m_0);
            sub_main_004542C8(&rec_0.m_0, M2C_FIELD(*temp_sl, s32 (**)(u8 **), 0x34)(temp_sl), *(M2C_FIELD(arg0_c, s32 ***, 0x28) + sp14));
            *(M2C_FIELD(arg0_c, s32 ***, 0x28) + ((var_r6 * 0xC) + 0x54)) = (s32 *) (sub_main_004E7C50(&rec_0.m_0));
            goto block_86;
        }
        var_r5 += 1;
        if ((s32) temp_r2_3 > var_r5) {
            goto loop_80;
        }
block_86:
        var_r6 += 1;
    } while ((s32) (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 7) - 1) > var_r6);
block_87:
    sub_main_003DE1FC(arg0_c);
    temp_r0_9 = M2C_FIELD(arg0_c, s32 ***, 0x28);
    if (M2C_FIELD(temp_r0_9, u8 *, 2) == 0) {
        goto block_94;
    }
    if (!(M2C_FIELD(temp_r0_9, u8 *, 4) != 0)) {
        var_r5_2 = 0;
        goto loop_91;
    }
    goto block_94;
loop_91:
    if (!(sub_main_0046DA5C(M2C_FIELD(&M2C_FIELD(arg0_c, s32 ***, 0x28)[var_r5_2], s32 *, 0x30)) == 0)) {
        var_r5_2 += 1;
        if (var_r5_2 < 4U) {
            goto loop_91;
        }
        sub_main_0048B1D0(1);
    }
block_94:
    M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s32 *, 0xA4) = sub_main_0012BB4C(sub_main_0012BCA4(9), 0x80000, 0x80);
    goto block_119;
sw0_4:
    temp_r0_10 = sub_main_0036A6AC(M2C_FIELD(arg1, s32 *, 0x14));
    M2C_FIELD(temp_r0_10, s32 ***, 0x38) = (s32 **) M2C_FIELD(arg0_c, s32 ***, 0x20);
    M2C_FIELD(temp_r0_10, s32 ***, 0x3C) = (s32 **) M2C_FIELD(arg0_c, s32 ***, 0x28);
    M2C_FIELD(arg0_c, u32 *, 0x18) = (u32) (M2C_FIELD(arg0_c, u32 *, 0x18) + 1);
    var_r0_7 = sub_main_001235A8(0x18, sub_main_0012BC9C(M2C_FIELD(arg1, void **, 0x18)));
    if (var_r0_7 != 0) {
        goto block_104;
    }
block_96:
    sub_main_00108D40(M2C_FIELD(arg1, void **, 0x18), var_r0_7);
    goto block_145;
sw0_5:
    if (!(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 0) != 1)) {
        if (M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 0xA0) == 0) {
            goto block_105;
        }
    }
    temp_r0_11 = sub_main_003686C8(M2C_FIELD(arg1, s32 *, 0x14));
    M2C_FIELD(temp_r0_11, s32 ***, 0x38) = (s32 **) M2C_FIELD(arg0_c, s32 ***, 0x20);
    M2C_FIELD(temp_r0_11, s32 ***, 0x3C) = (s32 **) M2C_FIELD(arg0_c, s32 ***, 0x28);
    M2C_FIELD(arg0_c, u32 *, 0x18) = (u32) (M2C_FIELD(arg0_c, u32 *, 0x18) + 1);
    var_r0_7 = sub_main_001235A8(0x18, sub_main_0012BC9C(M2C_FIELD(arg1, void **, 0x18)));
    if (var_r0_7 == 0) {
        goto block_96;
    }
    goto block_104;
sw0_6:
    if (!(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 0) != 1)) {
        if (M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 0xA0) == 0) {
            goto block_105;
        }
    }
    *sub_main_003FE270(M2C_FIELD(sub_main_004E4600(M2C_FIELD(arg1, s32 *, 0x54)), s32 *, 0x90), M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u16 *, 8)) = 1;
    *sub_main_003FE270(M2C_FIELD(sub_main_004E4600(M2C_FIELD(arg1, s32 *, 0x54)), s32 *, 0x90), M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u16 *, 0xA)) = (s16) M2C_FIELD(arg0_c, s8 *, 0x5C1);
    temp_r0_12 = sub_main_0036A228(M2C_FIELD(arg1, s32 *, 0x14));
    M2C_FIELD(temp_r0_12, s32 ***, 0x38) = (s32 **) M2C_FIELD(arg0_c, s32 ***, 0x20);
    M2C_FIELD(temp_r0_12, s32 ***, 0x3C) = (s32 **) M2C_FIELD(arg0_c, s32 ***, 0x28);
    M2C_FIELD(arg0_c, u32 *, 0x18) = (u32) (M2C_FIELD(arg0_c, u32 *, 0x18) + 1);
    var_r0_7 = sub_main_001235A8(0x18, sub_main_0012BC9C(M2C_FIELD(arg1, void **, 0x18)));
    if (var_r0_7 == 0) {
        goto block_96;
    }
block_104:
    var_r0_7 = _ZN24Unk_main_vtable_005D47C0C1EPv(var_r0_7, sub_main_0012BC9C(M2C_FIELD(arg1, void **, 0x18)));
    *var_r0_7 = &data_005DF124;
    goto block_96;
block_105:
    var_r0_8 = 0xD;
    goto block_116;
sw0_7:
    sub_main_00371518(2, 2);
    var_r0_8 = M2C_FIELD(arg0_c, u32 *, 0x18) + 1;
    goto block_116;
sw0_8:
    if (sub_main_00370A04() != 0) {
        goto block_119;
    }
    goto block_145;
sw0_9:
    if (!(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2C), u8 *, 0) != 1)) {
        if (M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 0xA0) != 0) {
            goto block_112;
        }
        var_r0_8 = 0xA;
        goto block_116;
    }
block_112:
    if (M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 0xA1) == 0) {
        goto block_119;
    }
    rec_0.m_0 = 0;
    rec_0.m_4 = 0;
    rec_8.m_0 = 0;
    rec_8.m_4 = 0;
    sp10 = 0;
    rec_0.m_4 = M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s32 *, 0xA4);
    sp10 = M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 2);
    sp11 = M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 0);
    sp12 = M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 1);
    sub_main_00369F68(M2C_FIELD(arg1, s32 *, 0x14), &rec_0.m_0);
    temp_r6 = M2C_FIELD(arg1, void **, 0x18);
    var_r0_9 = sub_main_001235A8(0x18, sub_main_0012BC9C(temp_r6));
    if (!(var_r0_9 == 0)) {
        var_r0_9 = _ZN24Unk_main_vtable_005D47C0C1EPv(var_r0_9, sub_main_0012BC9C(temp_r6));
        *var_r0_9 = &data_005DF124;
    }
    sub_main_00108D40(temp_r6, var_r0_9);
    goto block_119;
block_116:
    M2C_FIELD(arg0_c, u32 *, 0x18) = var_r0_8;
    goto block_145;
sw0_10:
    sub_main_00371950(2, 4, 2, 0);
    goto block_122;
sw0_11:
    if (sub_main_00370A04() == 0) {
        goto block_145;
    }
block_119:
    var_r0_8 = M2C_FIELD(arg0_c, u32 *, 0x18) + 1;
    goto block_116;
sw0_12:
    if (!(M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), u8 *, 0xA0) != 1)) {
        sub_main_003DFDD4(arg0_c);
        sub_main_003DEB6C(arg0_c, arg1);
    }
block_122:
    M2C_FIELD(arg0_c, u32 *, 0x18) = (u32) (M2C_FIELD(arg0_c, u32 *, 0x18) + 1);
    goto block_145;
sw0_13:
    if (!(sub_main_0048B1C0() == 0)) {
        goto block_126;
    }
    goto block_127;
block_126:
    sub_main_0048B1D0(0);
block_127:
    if (!(M2C_FIELD(M2C_FIELD(arg0_c, s32 ***, 0x28), s32 *, 0xA4) == 0)) {
        sub_main_00139DA4(0);
    }
    if (!(M2C_FIELD(arg0_c, s32 ***, 0x20) == 0)) {
        sub_main_0019C4C8();
        _ZdlPv();
        M2C_FIELD(arg0_c, s32 ***, 0x20) = 0;
    }
    var_r5_3 = 0;
    do {
        temp_r0_13 = M2C_FIELD(&M2C_FIELD(arg0_c, s32 ***, 0x28)[var_r5_3], u8 ***, 0x30);
        if (!(temp_r0_13 == 0)) {
            M2C_FIELD(*temp_r0_13, s32 (**)(...), 8)(temp_r0_13);
            M2C_FIELD(&M2C_FIELD(arg0_c, s32 ***, 0x28)[var_r5_3], s32 *, 0x30) = 0;
        }
        var_r5_3 += 1;
    } while (var_r5_3 < 4U);
    if (!(M2C_FIELD(arg0_c, s32 ***, 0x28) == 0)) {
        _ZdlPv();
        M2C_FIELD(arg0_c, s32 ***, 0x28) = 0;
    }
    if (!(M2C_FIELD(arg0_c, u8 **, 0x2C) == 0)) {
        _ZdlPv();
        M2C_FIELD(arg0_c, u8 **, 0x2C) = 0;
    }
    temp_r0_14 = M2C_FIELD(arg0_c, s32 ***, 0x5C4);
    if (!(temp_r0_14 == 0)) {
        M2C_FIELD(*temp_r0_14, s32 (**)(...), 4)(temp_r0_14);
        M2C_FIELD(arg0_c, s32 ***, 0x5C4) = 0;
    }
    temp_r0_15 = sub_main_0012BAEC();
    temp_r0_15_c = temp_r0_15;
    sub_main_00129108(temp_r0_15_c, M2C_FIELD(arg0_c, s32 *, 0x24));
    temp_r0_16 = sub_main_0036F624(temp_r0_15_c, "...", 1);
    sub_main_0036F75C(temp_r0_15_c, temp_r0_16, 0);
    temp_r0_17 = M2C_FIELD(arg1, u8 **, 0x1C);
    temp_r5_2 = M2C_FIELD(temp_r0_17, u8 **, 0x1C);
    temp_r8_3 = M2C_FIELD((temp_r0_17 + 0x1C), s32 *, 4);
    temp_r6_2 = M2C_FIELD(M2C_FIELD(temp_r0_17, u8 **, 0x28), u16 *, 0xC);
    sub_main_003F5D98(temp_r8_3, 0);
    sub_main_003F7578(temp_r8_3);
    temp_r7_2 = M2C_FIELD(temp_r5_2, s32 *, 0x10);
    temp_r5_3 = M2C_FIELD(temp_r5_2, u16 *, 4);
    sub_main_003016E0(&rec_8.m_0, 0x80);
    rec_0.m_0 = &rec_8.m_0;
    sub_main_003F8358(temp_r8_3, temp_r7_2, temp_r5_3, temp_r6_2);
    sub_main_00129108(temp_r0_15_c, temp_r0_16);
    goto block_122;
sw0_14:
    temp_r0_18 = sub_main_0052B114(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(*temp_r0_18, s32 (**)(u8 **, s32, s32), 0x18)(temp_r0_18, 0, 0);
    sub_main_00450338(0xA);
    goto block_122;
sw0_15:
    return 1;
block_144:
    sub_00126174(0, 0, 0);
block_145:
    return 0;
}
