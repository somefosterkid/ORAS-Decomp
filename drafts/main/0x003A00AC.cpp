//! 0x003A00AC _Z12sub_003A00AC24Unk_main_vtable_005DDA9C
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 _ZN10Unk_KeyMap5ApplyEP15Unk_KeyMapEntryhi(...);
extern "C" s32 _ZN10Unk_KeyMap9FindEntryEjPiPh(...);
extern "C" s32 sub_main_002DB798(u8 *, s32, s32, s32, f32, f32, f32);
extern "C" s32 sub_main_003883A8(s32, u8 *, s32);




extern s32 data_00672D7C;

static __forceinline void Call1(u8 * a0, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6) { sub_main_002DB798(a0, 1, a2, a3, a4, a5, a6); }
extern "C" void _Z12sub_003A00AC24Unk_main_vtable_005DDA9C(u8 *arg0) {
    s32 sp0;
    u8 sp4;
    s32 sp8;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r5;
    u8 **temp_r0_3;
    u8 **temp_r0_3_c;
    u8 *temp_r0;
    u8 *temp_r0_5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    s32 *temp_r6;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x24);
    if (temp_r0 != 0) {
        temp_r5 = M2C_FIELD(temp_r0, s32 *, 0x1C);
        sp0 = -1;
        sp4 = 0;
        u8 * arg0_in = arg0;
        temp_r0_2 = _ZN10Unk_KeyMap9FindEntryEjPiPh(temp_r5, arg0_in, &sp0, &sp4);
        if (temp_r0_2 != 0) {
            _ZN10Unk_KeyMap5ApplyEP15Unk_KeyMapEntryhi(temp_r5, temp_r0_2, sp4, sp0);
        }
    }
    temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x20);
    if (temp_r5_2 != 0) {
        (*M2C_FIELD(temp_r5_2, s32 (***)(u8 *), 0))(temp_r5_2);
        temp_r0_3 = M2C_FIELD(temp_r5_2, u8 ***, 4);
        temp_r0_3_c = temp_r0_3;
        M2C_FIELD(*temp_r0_3_c, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_3_c, temp_r5_2);
        M2C_FIELD(arg0, u8 **, 0x20) = 0;
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
    M2C_FIELD(arg0, u8 **, 0x24) = 0;
    if ((temp_r0_4 != 0) && (sub_main_003883A8(temp_r0_4, arg0, M2C_FIELD(arg0, s32 *, 0x30)) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = -1;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    {
        s32 *at_6 = &M2C_FIELD(arg0, s32 *, 0x30);
        *at_6 = -1;
    }
    temp_r5_3 = arg0 + 0x64;
    temp_r0_5 = arg0 + 0x34;
    M2C_FIELD(arg0, Vec3 *, 0x64) = M2C_FIELD(&data_00672D7C, Vec3 *, 0);
    {
        u8 * temp_r0_5_in_2 = temp_r0_5;
        Call1(temp_r0_5_in_2, M2C_FIELD(&data_00672D7C, s32 *, 4), M2C_FIELD(&data_00672D7C, s32 *, 8), M2C_FIELD(&data_00672D7C, f32 *, 0xC) * 40.743664f, M2C_FIELD(((s32 *)((u8 *)(&data_00672D7C) + 0xC)), f32 *, 4) * 40.743664f, M2C_FIELD(&data_00672D7C, f32 *, 0x14) * 40.743664f);
    }
    temp_r6 = (s32 *)((u8 *)(&data_00672D7C) + 0x18);
    u8 * temp_r0_5_in = temp_r0_5;
    s32 * temp_r6_in = temp_r6;
    u8 * arg0_in_2 = arg0;
    s32 w0 = M2C_FIELD(temp_r6_in, s32 *, 0);
    s32 w1 = M2C_FIELD(temp_r6_in, s32 *, 4);
    s32 w2 = M2C_FIELD(temp_r6_in, s32 *, 8);
    { s32 *g_c = &M2C_FIELD(temp_r0_5_in, s32 *, 0xC); (*g_c) = w0;
    M2C_FIELD(temp_r0_5_in, s32 *, 0x1C) = w1;
    M2C_FIELD(temp_r0_5_in, s32 *, 0x2C) = w2;
    M2C_FIELD(temp_r0_5_in, s32 *, 0x3C) |= 0x800;
    M2C_FIELD(arg0_in_2, Vec3 *, 0x74) = Vec3Init(0.0f, 0.0f, 0.0f); }
}
