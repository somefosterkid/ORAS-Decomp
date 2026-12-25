//! 0x0053B104 sub_main_0053B104
#include "types.h"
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


extern "C" s32 _ZN14Unk_main_Guard7ReleaseEv(...);
extern "C" s32 _ZN14Unk_main_GuardC1EPh(...);
extern "C" s32 sub_main_00147190(s32 *, s8 *);
extern "C" u8 *sub_main_00171FCC(s32, s32);
extern "C" s32 sub_main_00178FC0(u8 *, s32 * *, s32, s32);
extern "C" u8 *sub_main_0017F058(void);
extern "C" s32 sub_main_0017F424(u8 *, u8 *);
extern "C" s32 **sub_main_0018490C(u32 size);
extern "C" s32 sub_main_0026CE00(...);
extern "C" s32 sub_main_0056F5C8(u8 *, u8 *);
extern "C" s32 sub_main_00574E3C(u8 *, u8 *);











extern s32 data_0053B26C;
extern s32 data_00597540;
extern s32 data_005D66D0;
extern s32 data_005D946C;
extern s32 data_005DAC48;

extern "C" void sub_main_0053B104(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, u8 *arg4, f32 arg5, s32 arg6, s32 arg7, f32 argA, s32 argB) {
    s32 sp4;
    s32 sp8;
    s32 sp0;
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
    f32 temp_s21;
    f32 temp_s22;
    f32 temp_s23;
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *temp_r6;

    temp_s17 = M2C_FIELD(&arg7, f32 *, 0);
    temp_s18 = M2C_FIELD(&arg7, f32 *, 4);
    temp_s19 = M2C_FIELD(&arg7, f32 *, 8);
    temp_s20 = M2C_FIELD(&argB, f32 *, 0);
    temp_s21 = M2C_FIELD(&argB, f32 *, 4);
    temp_s22 = M2C_FIELD(&argB, f32 *, 8);
    temp_s23 = M2C_FIELD(&argB, f32 *, 0xC);
    temp_r0 = sub_main_0017F058();
    var_r0 = 0;
    if (temp_r0 != 0) {
        var_r0 = M2C_FIELD(temp_r0, s32 *, 0xC);
    }
    _ZN14Unk_main_GuardC1EPh(&sp20, var_r0 + 0x58);
    M2C_FIELD(arg1, s32 *, 0x6C) = arg2;
    M2C_FIELD((arg1 + 0x6C), s32 *, 4) = arg3;
    temp_r0_2 = sub_main_0018490C(4);
    if (temp_r0_2 != 0) {
        *temp_r0_2 = &data_005D946C;
    }
    M2C_FIELD(arg1, s32 ***, 0x74) = temp_r0_2;
    M2C_FIELD(arg1, f32 *, 0x90) = argA;
    temp_r6 = arg4 + 0x10;
    temp_r5 = arg1 + 0x120;
    M2C_FIELD(arg1, f32 *, 0x118) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD((arg1 + 0x118), f32 *, 4) = (f32) M2C_FIELD((arg4 + 8), f32 *, 4);
    sub_main_0017F424(arg1 + 0x124, temp_r6 + 4);
    sub_main_0056F5C8(temp_r5 + 0xC, temp_r6 + 0xC);
    M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) M2C_FIELD(temp_r6, s32 *, 0x18);
    sub_main_00574E3C(temp_r5 + 0x1C, temp_r6 + 0x1C);
    M2C_FIELD(arg1, f32 *, 0x84) = arg5;
    M2C_FIELD(arg1, s8 *, 0x7C) = (s8) arg6;
    M2C_FIELD(arg1, f32 *, 0x80) = temp_s17;
    M2C_FIELD(arg1, f32 *, 0x94) = temp_s20;
    M2C_FIELD(arg1, f32 *, 0x88) = temp_s18;
    M2C_FIELD((arg1 + 0x88), f32 *, 4) = temp_s19;
    temp_r1 = arg1 + 0x148;
    M2C_FIELD(arg1, f32 *, 0x148) = temp_s21;
    M2C_FIELD(temp_r1, f32 *, 4) = temp_s22;
    M2C_FIELD(temp_r1, f32 *, 8) = temp_s23;
    sub_main_0026CE00(arg1 + 0x98, M2C_FIELD(sub_main_00171FCC(M2C_FIELD(sub_main_0017F058(), s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x6C)), s32 *, 0x74));
    sp1C = &data_0053B26C;
    sp10 = &data_005D66D0;
    sp14 = M2C_FIELD(&data_00597540, s32 *, 0x9C);
    sp18 = M2C_FIELD(&data_00597540, s32 *, 0xA0);
    sub_main_00178FC0(arg1, &sp10, M2C_FIELD(&data_00597540, s32 *, 0x9C), M2C_FIELD(&data_00597540, s32 *, 0xA0));
    spC = 1;
    sub_main_00147190(&sp0, &spC);
    sp20 = &data_005DAC48;
    _ZN14Unk_main_Guard7ReleaseEv(&sp20);
    M2C_FIELD(arg0, s32 *, 0) = sp0;
    M2C_FIELD(arg0, s32 *, 4) = sp4;
    M2C_FIELD(arg0, s32 *, 8) = sp8;
}
