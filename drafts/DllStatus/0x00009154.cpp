//@flags: fpreg
//! DllStatus:0x00009154 sub_DllStatus_00009154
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


extern "C" s32 sub_DllStatus_00000190(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllStatus_00000330(s32, int);
extern "C" s32 sub_DllStatus_00000958(u8 *, u8, int);
extern "C" s32 sub_DllStatus_00000960(u8 *);
extern "C" s32 sub_DllStatus_00000980(u8 *);
extern "C" s32 sub_DllStatus_00000988(s32);
extern "C" s32 sub_DllStatus_00000990(s32);
extern "C" s32 sub_DllStatus_00000998(s32);
extern "C" s32 sub_DllStatus_000009A0(u8 *, u8);
extern "C" s32 sub_DllStatus_000009A8(u8 *);
extern "C" s32 sub_DllStatus_000009B0(u8 *, f32);
extern "C" s32 sub_DllStatus_000009B8(int, s32, int, int);
extern "C" s32 sub_DllStatus_000009C0(u8 *, u8 *);













extern u8 data_DllStatus_00010000[];
extern u8 data_DllStatus_00010168[];
extern s32 data_DllStatus_00010170;

//! DllStatus:0x00009154 sub_DllStatus_00009154
extern "C" void sub_DllStatus_00009154(u8 *arg0, s32 arg1, u8 *arg2) {
    u8 *arg0_s = arg0;
    s32 sp0;
    u8 *sp4;
    u8 *var_r7;
    s32 temp_r0_2;
    s32 var_r8;
    u32 var_r4;
    u32 var_r6;
    u32 var_sb;
    u8 *temp_r0;
    s32 *temp_r5;
    sub_DllStatus_00000980(arg2);
    { u8 * rc = M2C_FIELD(arg2, u8 **, 0x20); temp_r0 = rc; }
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, s32 *, 0x140) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x140) | 0x10);
    }
    sp4 = arg2;
    { s32 rc = M2C_FIELD(arg0, s32 *, 0x68); temp_r0_2 = rc; }
    sp0 = temp_r0_2;
    if (sub_DllStatus_00000988(temp_r0_2) != 0) {
        var_r7 = data_DllStatus_00010000;
        var_sb = 2;
    } else {
        var_r7 = data_DllStatus_00010168;
        var_sb = 8;
    }
    M2C_FIELD(arg0, u32 *, 0x10C) = 0U;
    for (var_r6 = 0; var_r6 < var_sb; var_r6++) {
        var_r8 = 0;
        var_r4 = 0;
        do {
            u32 var_r4_t77 = var_r4;
            temp_r5 = (s32 *)((u8 *)(&data_DllStatus_00010170) + (var_r4_t77 * 4));
            if ((var_r7[var_r6] == M2C_FIELD(temp_r5, u8 *, 3)) && (sub_DllStatus_00000990(sp0) == M2C_FIELD(temp_r5, u16 *, 0)) && (sub_DllStatus_00000998(sp0) == M2C_FIELD(temp_r5, u8 *, 2))) {
                var_r8 = 1;
            }
            var_r4 += 1;
        } while (var_r4 < 2U);
        if ((var_r8 == 0) && (sub_DllStatus_000009A0(sp4, var_r7[var_r6]) != 0)) {
            if ((u32) M2C_FIELD(arg0, u32 *, 0x10C) >= 8U) {
                sub_DllStatus_00000190(0, 0, 0);
            }
            (arg0 + 0x104)[M2C_FIELD(arg0_s, u32 *, 0x10C)++] = var_r7[var_r6];
        }
    }
    M2C_FIELD(arg2, f32 *, 0x228) = 0.0f;
    M2C_FIELD(arg2, f32 *, 0x22C) = 0.0f;
    M2C_FIELD(arg2, f32 *, 0x230) = 0.0f;
    M2C_FIELD(arg2, s8 *, 0x337) = 1;
    sub_DllStatus_00000958(arg2, M2C_FIELD(arg0_s, u8 *, 0x6C), 0);
    sub_DllStatus_00000960(arg2);
    sub_DllStatus_000009A8(arg2);
    M2C_FIELD(arg2, s8 *, 0x3F5) = 1;
    u8* a_54 = arg2;
    sub_DllStatus_000009B0(a_54, 1.0f);
    if (sub_DllStatus_00000330(M2C_FIELD(arg0_s, s32 *, 0x68), 2) == 0) {
        sub_DllStatus_000009B8(0, M2C_FIELD(arg0_s, s32 *, 0x68), 0, 0);
    }
    sub_DllStatus_000009C0(arg0_s + 0x70, arg2);
    M2C_FIELD(arg0_s, s8 *, 0x11D) = 1;
}
