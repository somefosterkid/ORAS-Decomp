//! 0x0043D8EC sub_main_0043D8EC
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
extern "C" u8 sub_main_004D3628(void *);  //livegetter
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
extern "C" u8 sub_main_004EA8EC(const void *);
extern "C" u8 sub_main_004EAB00(const void *);
extern "C" u8 sub_main_004C5018(const void *);
extern "C" s32 sub_main_001F6628(const void *);


extern "C" s32 _Z11Unk_WStrLenPKt(...);
extern "C" s32 _Z12sub_0012BCA4j(...);
extern "C" s32 _Z16Zukan_BufferInitPvjS_(...);
extern "C" s32 sub_main_00109898(s32 *);
extern "C" u64 sub_main_0010CA94(void);
extern "C" s32 sub_main_0012B7B4(s32 *);
extern "C" s32 sub_main_0012BABC(void);
extern "C" s32 sub_main_0012FD84(s32);
extern "C" s32 sub_main_0012FE90(void* a, u32 b);
extern "C" s32 sub_main_0013FA38(u8 *, int);
extern "C" s32 sub_main_0014E278(u8 *, s32, int);
extern "C" s32 sub_main_001532D8(s32);
extern "C" s32 sub_main_00153310(...);
extern "C" s32 sub_main_00165CA8(void);
extern "C" s32 sub_main_00169C38(u8 *, u8 *);
extern "C" s32 sub_main_0016BFFC(u8 *);
extern "C" s32 sub_main_001E7308(u8 *, s32);
extern "C" s32 sub_main_00200B90(s32, u8 *);
extern "C" s32 sub_main_00200CA8(void);
extern "C" s32 sub_main_00200D54(void);
extern "C" s32 sub_main_00200DC4(void);
extern "C" s8 sub_main_003B3DD4(s32);
extern "C" s32 sub_main_003B63DC(u8 *, u8);
extern "C" s32 sub_main_0043DE68(u8 *, int, int);
extern "C" s32 sub_main_004D2D84(s32, u8 *);
extern "C" s8 sub_main_004D3400(s32);
extern "C" s32 sub_main_004EA9A4(u8 *, s32 *);
extern "C" s32 sub_main_004EA9C8(u8 *, u8 *);
extern "C" s32 sub_main_004EAAA0(u8 *, int, s32 *);
extern "C" s32 sub_main_004EAAF0(u8 *);






























static void sub_main_0043D8EC_body(u8 *arg0, u8 *arg1, s32 k0) {
    u8 *arg0_c = arg0;
    s32 sp15;
    s32 sp0[4];
    s32 sp10;
    u8 sp14;
    s32 sp18;
    void *temp_fp;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r8;
    u64 temp_ret;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r7;
    u8 *temp_sl;
    sp10 = _Z12sub_0012BCA4j(0xD);
    temp_r0 = M2C_FIELD(arg1, s32 *, 0);
    temp_r4 = arg0_c + 8;
    temp_fp = (void *) (temp_r0 + 0x13140);
    temp_r7 = (u8 *) (temp_r0 + 0x12000 + 0x9A0);
    _Z16Zukan_BufferInitPvjS_(sp0, 0x80, sp10);
    temp_sl = M2C_FIELD(arg1, u8 **, 0x14);
    temp_r0_2 = sub_main_003B63DC(temp_sl, sub_main_004D3628((void *)(temp_sl)));
    temp_r0_2_c = temp_r0_2;
    s32 r_ = sub_main_004D2D84(temp_r0_2_c, temp_r7);
    temp_r8 = r_;
    sub_main_00200B90(r_, &sp14);
    sub_main_00109898(&sp18);
    sub_main_004EA9A4(temp_r7, sp0);
    sub_main_0014E278(temp_r4, sub_main_001F6628(sp0), 0xD);
    sub_main_004EAAA0(temp_r7, 5, sp0);
    if (_Z11Unk_WStrLenPKt(sub_main_001F6628(sp0)) != 0) {
        var_r0 = (M2C_FIELD(temp_r4, s32 *, 0x54)) | 2;
    } else {
        var_r0 = (M2C_FIELD(temp_r4, s32 *, 0x54)) & ~2;
    }
    M2C_FIELD(temp_r4, s32 *, 0x54) = var_r0;
    if (!(var_r0 & 2)) {
        sub_main_004EAAA0(temp_r7, 0, sp0);
    }
    sub_main_0014E278(temp_r4 + 0x1A, sub_main_001F6628(sp0), 0x11);
    M2C_FIELD(temp_r4, s32 *, 0x48) = (s32) ((0xF0000 & (M2C_FIELD(temp_r7, u8 *, 0xD) << 0x10)) | (M2C_FIELD(temp_r4, s32 *, 0x48) & ~0xF0000));
    { s8 *at_2 = &M2C_FIELD(temp_r4, s8 *, 0x50); *at_2 = sp14; }
    M2C_FIELD(temp_r4, s8 *, 0x51) = sp15;
    M2C_FIELD(temp_r4, s32 *, 0x4C) = sp18;
    if (sub_main_004C5018(temp_sl) != 0) {
        var_r0_2 = (M2C_FIELD(temp_r4, s32 *, 0x48)) | 0x400000;
    } else {
        var_r0_2 = (M2C_FIELD(temp_r4, s32 *, 0x48)) & ~0x400000;
    }
    M2C_FIELD(temp_r4, s32 *, 0x48) = var_r0_2;
    M2C_FIELD(temp_r4, s32 *, 0x48) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x48) & ~0x800000) | (sub_main_0012FE90(temp_fp, 0xAA0) << 0x17));
    M2C_FIELD(temp_r4, s8 *, 0x52) = (u8) sub_main_004EA8EC(temp_r7);
    M2C_FIELD(temp_r4, s32 *, 0x54) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x54) & ~4) | (sub_main_001E7308(arg1, sp10) * 4));
    {
        s32 *at = &M2C_FIELD(temp_r4, s32 *, 0x48);
        *at = (s32) (M2C_FIELD(temp_r4, s32 *, 0x48) & ~0x200000);
    }
    M2C_FIELD(temp_r4, s8 *, 0x53) = (u8) M2C_FIELD(temp_r7, s8 *, 0x34);
    sub_main_004EA9C8(temp_r7, temp_r4 + 0x58);
    M2C_FIELD(temp_r4, s32 *, 0x48) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x48) & ~0x01000000) | (sub_main_0013FA38(temp_r7, 0) << 0x18));
    M2C_FIELD(temp_r4, s32 *, 0x48) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x48) & ~0x02000000) | (sub_main_0013FA38(temp_r7, 1) << 0x19));
    M2C_FIELD(temp_r4, s32 *, 0x48) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x48) & ~0x04000000) | (sub_main_0013FA38(temp_r7, 2) << 0x1A));
    M2C_FIELD(temp_r4, s32 *, 0x48) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x48) & ~0x08000000) | (sub_main_0016BFFC(temp_r7) << 0x1B));
    { s32 *at_6 = &M2C_FIELD(temp_r4, s32 *, 0x54); *at_6 = (s32) (1 | (M2C_FIELD(temp_r4, s32 *, 0x54) & ~1)); }
    temp_r4_2 = arg0_c + 8;
    M2C_FIELD(temp_r4_2, s32 *, 0x48) = (s32) ((M2C_FIELD(temp_r4_2, s32 *, 0x48) & ~0x20000000) | (sub_main_00200D54() << 0x1D));
    M2C_FIELD(temp_r4_2, s32 *, 0x48) = (s32) ((M2C_FIELD(temp_r4_2, s32 *, 0x48) & ~0x80000000) | (sub_main_00200CA8() << 0x1F));
    M2C_FIELD(temp_r4_2, s32 *, 0x48) = (s32) ((M2C_FIELD(temp_r4_2, s32 *, 0x48) & ~0x40000000) | (sub_main_00200D54() << 0x1E));
    if ((sub_main_00200DC4() == 0) && (sub_main_004EAAF0(temp_r7) == 0)) {
        var_r0_3 = M2C_FIELD(temp_r4_2, s32 *, 0x48) & ~0x10000000;
    } else {
        var_r0_3 = M2C_FIELD(temp_r4_2, s32 *, 0x48) | 0x10000000;
    }
    M2C_FIELD(temp_r4_2, s32 *, 0x48) = var_r0_3;
    sub_main_0012BABC();
    M2C_FIELD(arg0_c, s32 *, 0x44) = sub_main_00165CA8();
    temp_ret = sub_main_0010CA94();
    temp_r1 = (u32) (temp_ret >> 32);
    M2C_FIELD(arg0_c, s32 *, 0x48) = temp_ret;
    M2C_FIELD(arg0_c, s32 *, 0x4C) = temp_r1;
    sub_main_00169C38(arg0_c, arg1);
    M2C_FIELD(arg0_c, u32 *, 0x9C) = (u32) ((sub_main_00153310(temp_r0_2_c) & ~0xF800) | (((u32) M2C_FIELD(arg0_c, u32 *, 0x9C) >> 0xB) << 0xB));
    M2C_FIELD(arg0_c, u32 *, 0x9C) = (u32) ((0xF800 & (sub_main_001532D8(temp_r0_2_c) << 0xB)) | (M2C_FIELD(arg0_c, u32 *, 0x9C) & ~0xF800));
    M2C_FIELD(arg0_c, u32 *, 0x9C) = (u32) ((((0x30000 & (sub_main_0012FD84(temp_r0_2_c) << 0x10)) | (M2C_FIELD(arg0_c, u32 *, 0x9C) & ~0x30000)) & ~0x03FC0000) | (temp_r8 << 0x12));
    M2C_FIELD(arg0_c, u8 *, 0xBD) = sub_main_003B3DD4(temp_r0_2_c);
    M2C_FIELD(arg0_c, u8 *, 0xBE) = sub_main_004D3400(temp_r0_2_c);
    sub_main_0043DE68(arg0_c, 5, 0);
    var_r0_4 = M2C_FIELD(arg0_c, s32 *, 0xC8);
    if (!nw::ut::CheckFlag<u32>(((u32) (var_r0_4 << 0x19) >> 0x1F), 1U)) {
        var_r0_4 &= ~0x80;
        M2C_FIELD(arg0_c, s32 *, 0xC8) = var_r0_4;
    }
    {
        s32 *at_2 = &M2C_FIELD(arg0_c, s32 *, 0xC8);
        *at_2 = (s32) (var_r0_4 | 0x40);
    }
    const u8 &c = 3;
    M2C_FIELD(arg0_c, u8 *, 0xC3) = c;
    u8 *part = arg0_c + 0x5C;
    M2C_FIELD(part, s32 *, 0x0) = (s32) ((M2C_FIELD(part, s32 *, 0x0) & ~0x1000 & ~0xFE0) | ((M2C_FIELD(temp_r7, s8 *, 0xE)) << 5));
    s8 val = (M2C_FIELD(temp_r7, s8 *, 0xE));
    if ((u32) (val - 0x25) > 0x24U) {
        M2C_FIELD(arg0_c, s8 *, 0x50) = (M2C_FIELD(temp_r7, s8 *, 0xE));
    } else if (((u32) ((s32) M2C_FIELD(arg0_c, s32 *, 0x50) << 0xC) >> 0x1C) == 1) {
        M2C_FIELD(arg0_c, s8 *, 0x50) = 0U;
    } else {
        M2C_FIELD(arg0_c, s8 *, 0x50) = k0;
    }
    temp_r0_6 = sub_main_004EAB00(temp_r7);
    {
        s32 *at_20 = &M2C_FIELD(arg0_c, s32 *, 0x5C);
        *at_20 = (s32) ((M2C_FIELD(arg0_c, s32 *, 0x5C) & ~0x100000 & ~0xFE000) | (temp_r0_6 << 0xD));
    }
    if ((u32) (temp_r0_6 - 0x25) > 0x24U) {
        M2C_FIELD(arg0_c, s8 *, 0x51) = temp_r0_6;
    } else if (((u32) ((s32) M2C_FIELD(arg0_c, s32 *, 0x50) << 0xC) >> 0x1C) == 1) {
        M2C_FIELD(arg0_c, s8 *, 0x51) = 0U;
    } else {
        M2C_FIELD(arg0_c, s8 *, 0x51) = 1U;
    }
    sub_main_0012B7B4(sp0);
}

extern "C" void sub_main_0043D8EC(u8 *arg0, u8 *arg1) {
  u8 *arg0_c2 = arg0;
  u8 * arg0_l = arg0_c2;
  u8 * arg1_l = arg1;
    sub_main_0043D8EC_body(arg0_l, arg1_l, 1);
}
