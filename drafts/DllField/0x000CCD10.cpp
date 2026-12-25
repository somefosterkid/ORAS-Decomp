//@flags: fpreg
//! DllField:0x000CCD10 sub_DllField_000CCD10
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


extern "C" s32 sub_DllField_00000F28(...);
extern "C" u8 *sub_DllField_00001300(...);
extern "C" s32 sub_DllField_00003C48(...);
extern "C" s32 sub_DllField_00005760(...);




#include "main/Vec2.h"
extern s32 data_DllField_000F9988;

extern "C" void sub_DllField_000CCD10(u8 *arg0) {
    f32 temp_s17;
    f32 temp_s17_2;
    f32 temp_s18;
    f32 temp_s18_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r6_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;

    { u8 * c15_0 = M2C_FIELD(arg0, u8 **, 0x1C); temp_r6 = *M2C_FIELD(M2C_FIELD(c15_0, u8 **, 0x60), s32 **, 0x1C) + 0x16800 + 0x2B8; }
    temp_r5 = sub_DllField_00000F28(temp_r6, (u8) M2C_FIELD(arg0, s32 *, 0x98));
    temp_r0 = sub_DllField_00001300(M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(((u8 *)&data_DllField_000F9988 + (M2C_FIELD(arg0, u8 *, 0x82) * 0x18)), s32 *, 8));
    temp_s17 = M2C_FIELD(temp_r0, f32 *, 0x28);
    temp_s18 = M2C_FIELD((temp_r0 + 0x28), f32 *, 4);
    temp_r0_2 = sub_DllField_00001300(M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(((u8 *)&data_DllField_000F9988 + (temp_r5 * 0x18)), s32 *, 0xC));
    nw::lyt::Vec2 v = M2C_FIELD(temp_r0_2, nw::lyt::Vec2 *, 0x28);
    v.x = (v.x - temp_s17) * 0.25f;
    v.y = (v.y - temp_s18) * 0.25f;
    M2C_FIELD(arg0, nw::lyt::Vec2 *, 0x88) = v;
    if (M2C_FIELD(arg0, s32 *, 0x98) != M2C_FIELD(arg0, u8 *, 0x82)) {
        temp_r5_2 = sub_DllField_00000F28(temp_r6);
        temp_r0_3 = sub_DllField_00001300(M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(((u8 *)&data_DllField_000F9988 + (M2C_FIELD(arg0, s32 *, 0x98) * 0x18)), s32 *, 8));
        temp_s17_2 = M2C_FIELD(temp_r0_3, f32 *, 0x28);
        temp_s18_2 = M2C_FIELD((temp_r0_3 + 0x28), f32 *, 4);
        temp_r0_4 = sub_DllField_00001300(M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(((u8 *)&data_DllField_000F9988 + (temp_r5_2 * 0x18)), s32 *, 0xC));
        f32 vs0 = (f32) ((M2C_FIELD(temp_r0_4, f32 *, 0x28) - temp_s17_2) * 0.25f);
        f32 vs1 = (f32) ((M2C_FIELD(temp_r0_4, f32 *, 0x2C) - temp_s18_2) * 0.25f);
        M2C_FIELD(arg0, f32 *, 0x90) = vs0;
        M2C_FIELD(arg0, f32 *, 0x94) = vs1;
        temp_r0_5 = sub_DllField_00001300(M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(((u8 *)&data_DllField_000F9988 + (M2C_FIELD(arg0, s32 *, 0x98) * 0x18)), s32 *, 8));
        temp_r6_2 = M2C_FIELD(temp_r0_5, s32 *, 0xC);
        sub_DllField_00003C48(temp_r6_2, temp_r0_5);
        sub_DllField_00005760(temp_r6_2, sub_DllField_00001300(M2C_FIELD(arg0, s32 *, 0x70), 0xA9), temp_r0_5);
    }
    M2C_FIELD(arg0, s8 *, 0x83) = 0;
}
