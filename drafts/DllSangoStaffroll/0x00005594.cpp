//@flags: fpreg
//! DllSangoStaffroll:0x00005594 sub_DllSangoStaffroll_00005594
#include "types.h"
#include "Vec3.h"
#include "Unk_Rec8_DllSangoStaffroll_00000728.h"
#include "Unk_Rec10_DllSangoStaffroll_00000668.h"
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


extern "C" s32 sub_DllSangoStaffroll_000003E0(s32);
extern "C" s32 sub_DllSangoStaffroll_00000628(...);
extern "C" s32 sub_DllSangoStaffroll_00000630(...);
extern "C" s32 sub_DllSangoStaffroll_00000638(s32, s32, int, int);
extern "C" s32 sub_DllSangoStaffroll_00000640(s32, int);
extern "C" u8 *sub_DllSangoStaffroll_00000648(void* set, u32 idx);
extern "C" s32 sub_DllSangoStaffroll_00000668(u16 *, s32, int, int);
extern "C" s32 sub_DllSangoStaffroll_00000680(void* obj);
extern "C" s32 sub_DllSangoStaffroll_00000710(s32, s32, u16 *, int);
extern "C" u8 *sub_DllSangoStaffroll_00000718(s32, int);
extern "C" s32 sub_DllSangoStaffroll_00000720(s32, s32);
extern "C" s32 sub_DllSangoStaffroll_00000728(...);
extern "C" u8 *sub_DllSangoStaffroll_00000730(u8 *);
extern "C" s32 sub_DllSangoStaffroll_00000738(void);














extern s32 data_DllSangoStaffroll_00008798;
extern s32 data_DllSangoStaffroll_000087EC;

static inline void TwinHeld(int kHeld)
{
    if (!(M2C_FIELD(&data_DllSangoStaffroll_00008798, s32 *, 8) & kHeld) && (sub_DllSangoStaffroll_00000628((s32 *)((u8 *)(&data_DllSangoStaffroll_000087EC) - 0x4C)) != 0)) {
        M2C_FIELD(&data_DllSangoStaffroll_000087EC, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
        f32 one = 1.0f;
        M2C_FIELD(&data_DllSangoStaffroll_000087EC, f32 *, 0xC) = 1.0f;
        M2C_FIELD(&data_DllSangoStaffroll_000087EC, f32 *, 0x10) = one;
        M2C_FIELD(&data_DllSangoStaffroll_000087EC, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
        sub_DllSangoStaffroll_00000630((s32 *)((u8 *)(&data_DllSangoStaffroll_000087EC) - 0x4C));
    }
}

extern "C" void sub_DllSangoStaffroll_00005594(u8 *arg0) {
    Unk_Rec8_DllSangoStaffroll_00000728 rec_0;
    Unk_Rec10_DllSangoStaffroll_00000668 rec_8;
    s32 temp_r6;
    u8 *temp_r5;
    u8 *var_r0;
    u8 *var_r5;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    s32 temp_r0_2;

    temp_r6 = sub_DllSangoStaffroll_000003E0(M2C_FIELD(arg0, s32 *, 0x1C));
    TwinHeld(1);
    rec_0.m_0 = 0;
    rec_0.m_4 = 0;
    M2C_FIELD(&rec_8.m_0, s32 **, 0) = &data_DllSangoStaffroll_000087EC;
    M2C_FIELD(&rec_8.m_0, s32 *, 4) = 1;
    M2C_FIELD(&rec_8.m_0, s32 *, 8) = 0;
    { u8 * *g_24 = &M2C_FIELD(arg0, u8 **, 0x24); temp_r0_2 = sub_DllSangoStaffroll_00000638(temp_r6, M2C_FIELD((*g_24), s32 *, 0x28), 2, 0);
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_2;
    sub_DllSangoStaffroll_00000640(temp_r0_2, 0);
    var_r5 = 0;
    var_r0 = sub_DllSangoStaffroll_00000648(M2C_FIELD(arg0, void **, 0x28), 0x2C);
    if (var_r0 != 0) {
        do {
            var_r5 = var_r0;
            var_r0 = M2C_FIELD(var_r0, u8 **, 0xC);
        } while (var_r0 != 0);
    }
    M2C_FIELD(arg0, u8 **, 0x2C) = var_r5;
    M2C_FIELD(arg0, u8 **, 0x34) = sub_DllSangoStaffroll_00000648(M2C_FIELD(arg0, void **, 0x28), 0x2C);
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x2C);
    M2C_FIELD(temp_r0_3, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_3, u8 *, 0xB7) & 0xFE);
    sub_DllSangoStaffroll_00000668(&rec_8.m_0, M2C_FIELD(arg0, s32 *, 4), 0xEC, 1);
    rec_0.m_0 = 1;
    rec_0.m_4 = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = sub_DllSangoStaffroll_00000710(temp_r6, M2C_FIELD(arg0, s32 *, 0x10), &rec_8.m_0, 0);
    sub_DllSangoStaffroll_00000680(&rec_8.m_0);
    temp_r5 = sub_DllSangoStaffroll_00000718(M2C_FIELD(arg0, s32 *, 0x28), 0x2C);
    sub_DllSangoStaffroll_00000728(&rec_0.m_0, sub_DllSangoStaffroll_00000720(temp_r6, M2C_FIELD(arg0, s32 *, 0x30)), 0);
    temp_r0_4 = sub_DllSangoStaffroll_00000730(temp_r5);
    M2C_FIELD(temp_r0_4, s32 *, 0) = rec_0.m_0;
    M2C_FIELD(temp_r0_4, s32 *, 4) = rec_0.m_4;
    M2C_FIELD(temp_r0_4, u16 *, 8) = rec_8.m_0;
    M2C_FIELD(temp_r0_4, u16 *, 0xA) = M2C_FIELD(&rec_8.m_0, u16 *, 2);
    M2C_FIELD(temp_r0_4, u16 *, 0xC) = M2C_FIELD(&rec_8.m_0, u16 *, 4);
    M2C_FIELD(temp_r0_4, u16 *, 0xE) = M2C_FIELD(&rec_8.m_0, u16 *, 6);
    M2C_FIELD(temp_r0_4, s32 *, 0x10) = (s32) ((0xF00 & (M2C_FIELD(&rec_8.m_0, u8 *, 8) << 8)) | (M2C_FIELD(temp_r0_4, s32 *, 0x10) & ~0xF00));
    sub_DllSangoStaffroll_00000738();
    M2C_FIELD(temp_r5, u8 *, 0x4D) = (u8) (M2C_FIELD(temp_r5, u8 *, 0x4D) & 0xFB);
    M2C_FIELD(arg0, s32 *, 0x38) = 1; }
}
