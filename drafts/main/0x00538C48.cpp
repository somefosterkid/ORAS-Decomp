//! 0x00538C48 sub_main_00538C48
#include "types.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 _Z12sub_00184910j(...);
extern "C" s32 _ZN14Unk_main_Guard7ReleaseEv(...);
extern "C" s32 _ZN14Unk_main_GuardC1EPh(...);
extern "C" s32 sub_main_00147190(s32 *, s8 *);
extern "C" u8 *sub_main_00171FCC(s32, s32);
extern "C" s32 sub_main_00178FC0(u8 *, s32 * *, s32, s32);
extern "C" s32 sub_main_00179C10(u8 *, u8 *);
extern "C" u8 *sub_main_0017F058(void);
extern "C" s32 sub_main_0017F424(u8 *, u8 *);
extern "C" s32 **sub_main_0018490C(u32 size);
extern "C" s32 sub_main_0026CE00(...);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_005722EC(u8 *, u8 *);
extern "C" s32 sub_main_005729B4(u8 *, u8 *);
extern "C" s32 sub_main_00575280(u8 *, u8 *, u8);















extern s32 data_00538E34;
extern s32 data_0059764C;
extern s32 data_005D66D0;
extern s32 data_005D946C;
extern s32 data_005DAC48;

extern "C" void sub_main_00538C48(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, u8 *arg4, f32 arg5, s32 arg6, s32 arg7, f32 argB, f32 argC, s32 argD) {
    s32 sp0[3];
    s8 spC;
    s32 *sp10;
    s32 sp14;
    s32 sp18;
    s32 *sp1C;
    s32 *sp20;
    s32 **temp_r0_2;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s19;
    f32 temp_s20;
    s32 temp_r0_3;
    s32 temp_r7;
    s32 temp_sb;
    s32 var_r1;
    u8 temp_r2;
    u8 temp_r2_2;
    u8 *temp_r0;
    u8 *temp_r6;

    temp_s17 = M2C_FIELD(&arg7, f32 *, 0);
    temp_s18 = M2C_FIELD(&arg7, f32 *, 4);
    temp_s19 = M2C_FIELD(&arg7, f32 *, 8);
    temp_s20 = M2C_FIELD(&arg7, f32 *, 0xC);
    temp_r7 = M2C_FIELD(&argD, s32 *, 0);
    temp_sb = M2C_FIELD(&argD, s32 *, 4);
    temp_r0 = sub_main_0017F058();
    var_r1 = 0;
    if (temp_r0 != 0) {
        var_r1 = M2C_FIELD(temp_r0, s32 *, 0xC);
    }
    _ZN14Unk_main_GuardC1EPh(&sp20, var_r1 + 0x58);
    M2C_FIELD(arg1, s32 *, 0x68) = arg2;
    M2C_FIELD((arg1 + 0x68), s32 *, 4) = arg3;
    temp_r0_2 = sub_main_0018490C(4);
    if (temp_r0_2 != 0) {
        *temp_r0_2 = &data_005D946C;
    }
    M2C_FIELD(arg1, s32 ***, 0x70) = temp_r0_2;
    M2C_FIELD(arg1, f32 *, 0x88) = argB;
    temp_r6 = arg1 + 0x108;
    M2C_FIELD(arg1, s32 *, 0x10C) = (s32) M2C_FIELD(arg4, s32 *, 4);
    sub_main_0017F424(arg1 + 0x110, arg4 + 8);
    M2C_FIELD(temp_r6, u16 *, 0x10) = (u16) M2C_FIELD(arg4, u16 *, 0x10);
    sub_main_00179C10(temp_r6 + 0x14, arg4 + 0x14);
    temp_r2 = M2C_FIELD(arg4, u8 *, 0x38);
    M2C_FIELD(arg1, u8 *, 0x140) = temp_r2;
    sub_main_00575280(arg1 + 0x144, arg4 + 0x3C, temp_r2);
    temp_r2_2 = M2C_FIELD(arg4, u8 *, 0x4C);
    M2C_FIELD(arg1, u8 *, 0x154) = temp_r2_2;
    sub_main_00575280(arg1 + 0x158, arg4 + 0x50, temp_r2_2);
    M2C_FIELD(temp_r6, s32 *, 0x5C) = (s32) M2C_FIELD(arg4, s32 *, 0x5C);
    M2C_FIELD(temp_r6, u16 *, 0x60) = (u16) M2C_FIELD(arg4, u16 *, 0x60);
    M2C_FIELD(temp_r6, s32 *, 0x64) = (s32) M2C_FIELD(arg4, s32 *, 0x64);
    sub_main_005729B4(temp_r6 + 0x68, arg4 + 0x68);
    sub_main_005722EC(temp_r6 + 0x74, arg4 + 0x74);
    M2C_FIELD((arg1 + 0x188), u16 *, 4) = (u16) M2C_FIELD(arg4, u16 *, 0x84);
    M2C_FIELD(arg1, u8 *, 0x18E) = (u8) M2C_FIELD(arg4, u8 *, 0x86);
    M2C_FIELD(arg1, f32 *, 0x7C) = arg5;
    M2C_FIELD(arg1, s8 *, 0x74) = (s8) arg6;
    M2C_FIELD(arg1, f32 *, 0x78) = temp_s17;
    M2C_FIELD(arg1, f32 *, 0x8C) = argC;
    M2C_FIELD(arg1, f32 *, 0x190) = temp_s20;
    M2C_FIELD(arg1, f32 *, 0x80) = temp_s18;
    M2C_FIELD((arg1 + 0x80), f32 *, 4) = temp_s19;
    if (temp_r7 != 0) {
        if (temp_sb == 0) {
            M2C_FIELD(arg1, s32 *, 0x1DC) = temp_r7;
        } else {
            temp_r0_3 = _Z12sub_00184910j(M2C_FIELD(arg4, s32 *, 4));
            M2C_FIELD(arg1, s32 *, 0x1D8) = temp_r0_3;
            sub_main_00300CDC(temp_r0_3, temp_r7, M2C_FIELD(arg4, s32 *, 4));
        }
    }
    sub_main_0026CE00(arg1 + 0x90, M2C_FIELD(sub_main_00171FCC(M2C_FIELD(sub_main_0017F058(), s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x68)), s32 *, 0x74));
    sp1C = &data_00538E34;
    sp10 = &data_005D66D0;
    sp14 = M2C_FIELD(&data_0059764C, s32 *, 0);
    sp18 = M2C_FIELD(&data_0059764C, s32 *, 4);
    sub_main_00178FC0(arg1, &sp10, M2C_FIELD(&data_0059764C, s32 *, 0), M2C_FIELD(&data_0059764C, s32 *, 4));
    spC = 1;
    sub_main_00147190(&sp0[0], &spC);
    sp20 = &data_005DAC48;
    _ZN14Unk_main_Guard7ReleaseEv(&sp20);
    CopyBlockTo<s32, 3>(&M2C_FIELD(arg0, s32 *, 0), sp0);
}
