//@flags: fpreg
//! 0x0043B3B0 sub_main_0043B3B0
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


extern "C" u32 sub_main_001FD620(u8 *, s32 *, s32, s32, int, s32 *);
extern "C" u32 sub_main_001FDD38(u8 *, s32, int);
extern "C" s32 sub_main_001FDF24(u8 *);
extern "C" s32 sub_main_0020096C(s32 *, s32 *, s32 *);
extern "C" s32 sub_main_00200A40(s32 *);
extern "C" s32 sub_main_00200B4C(s32 *);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_004A9804(u8 *, s32 *, int, s32);
extern "C" s32 sub_main_004A9918(u8 *, int, s32);
extern "C" u32 sub_main_004A9E70(s32 *, s32 *, s32 *);










extern s32 data_005F488C;

extern "C" u32 sub_main_0043B3B0(u8 *arg0, u8 *arg1) {
    s32 sp68[3];
    s32 sp170;
    s32 sp174;
    s32 sp178;
    s32 sp17C;
    s32 sp180;
    s32 (***temp_r0_2)(void *, s32, s32);
    s32 (***temp_r0_5)(s32, s32, s32);
    s32 temp_r0;
    s32 temp_r0_3;
    s32 var_r0_2;
    s32 var_r5;
    u32 temp_r0_4;
    u32 var_r0;
    u32 var_r8;
    u8 *temp_r0_6;
    u8 *temp_r6;
    u8 *temp_r6_2;
    {
        s32 arg2_2 = 0x11C5;
        var_r0 = sub_main_001FDD38(arg1, M2C_FIELD(&data_005F488C, s32 *, 4), arg2_2);
    }
    var_r8 = var_r0;
    if ((s32) (var_r0 & 0x80000000) < 0) {
        goto block_9;
    }
    var_r0_2 = M2C_FIELD(arg1, s32 *, 0x210);
    var_r5 = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0_2;
    if (!(var_r0_2 < 0x1E)) {
        var_r0_2 = 0x1E;
    }
    {
        s32 *at_1 = &M2C_FIELD(arg0, s32 *, 0xC);
        *at_1 = var_r0_2;
    }
    if (!(var_r0_2 <= 0)) {
        goto loop_6;
    }
    goto block_8;
loop_6:
    sub_main_00200B4C(&sp180);
    sub_main_00200A40(sp68);
    sub_main_004A9804(arg1, &sp180, 0, var_r5);
    temp_r0 = sub_main_004A9918(arg1, 0, var_r5);
    temp_r0_2 = M2C_FIELD(arg0, s32 (****)(void *, s32, s32), 8);
    temp_r0_3 = (**temp_r0_2)(temp_r0_2, temp_r0, 4);
    temp_r0_4 = (s8)sub_main_001FD620(arg1, sp68, temp_r0_3, temp_r0, 0, &sp180);
    u32 h2 = temp_r0_4 >> 0x1F;
    var_r8 = (s16)temp_r0_4;
    if ((h2) == 0) {
        goto block_10;
    }
block_7:
    temp_r0_5 = M2C_FIELD(arg0, s32 (****)(s32, s32, s32), 8);
    M2C_FIELD(*temp_r0_5, s32 (**)(s32 (***)(s32, s32, s32), s32), 4)(temp_r0_5, temp_r0_3);
    var_r5 += 1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) > var_r5) {
        goto loop_6;
    }
block_8:
    sub_main_001FDF24(arg1);
    var_r0 = var_r8;
block_9:
    return var_r0;
block_10:
    bool h1 = (sub_main_004A9E70(sp68, &sp170, &sp174) >> 0x1F) != 0;
    if (!(h1)) {
        temp_r0_6 = arg0 + (var_r5 * 0x740);
        {
            s32 *rt_1 = &M2C_FIELD(temp_r0_6, s32 *, 0x20);
            rt_1[0] = 0;
            rt_1[1] = 0;
        }
        u8 * h0 = temp_r0_6;
        M2C_FIELD(h0, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x30) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x38) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x3C) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x40) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x44) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x48) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x4C) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x50) = 0;
        sub_main_00300CDC(temp_r0_6 + 0x20, M2C_FIELD(&sp170, s32 *, 0), M2C_FIELD(&sp170, s32 *, 4), &sp170);
    }
    sub_main_0020096C(sp68, &sp178, &sp17C);
    temp_r6 = arg0 + (var_r5 * 0x740);
    sub_main_00300CDC(temp_r6 + 0x54, M2C_FIELD(&sp178, s32 *, 0), M2C_FIELD(&sp178, s32 *, 4), &sp178);
    temp_r6_2 = temp_r6 + 0x14;
    CopyBlockTo<s32, 3>((s32 *) &M2C_FIELD(temp_r6, s32 *, 0x14), (const s32 *) &sp68[0]);
    goto block_7;
}
