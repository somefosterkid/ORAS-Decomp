//@flags: fpregO2
//! DllStatus:0x0000E010 sub_DllStatus_0000E010
#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_00011478.h"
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


extern "C" s32 sub_DllStatus_000002D8(u8 *);
extern "C" s32 sub_DllStatus_000002E0(...);
extern "C" s32 sub_DllStatus_000002E8(u8 *);
extern "C" s32 sub_DllStatus_000002F0(u8 *, void *);
extern "C" u8 *sub_DllStatus_000002F8(u32 size, void* heap);
extern "C" u8 *sub_DllStatus_00000300(void);
extern "C" s32 sub_DllStatus_00000570(...);
extern "C" s32 sub_DllStatus_000034A0(u8 *, void *, s32, s32, u16, f32);
extern s32 data_DllStatus_0000F0AC;
extern s32 data_DllStatus_00011278;
extern s32 data_DllStatus_000113A8;
extern s32 data_DllStatus_00011228;
extern s32 data_DllStatus_00015530;
extern s32 sub_DllStatus_0000F0AC;

extern "C" u8 *sub_DllStatus_0000E010(Unk_DllStatus_vtable_00011478 *arg0, void *arg1, s32 arg2) {
    s32 h5 = arg2;
    f32 temp_s16;
    s32 temp_r5;
    s32 temp_r6;
    u8 *temp_r0;
    u8 *temp_r2;
    u8 *temp_r4;
    u8 *var_r0;
    M2C_FIELD(((u8 *)arg0), s32 **, 0) = &data_DllStatus_000113A8;
    (*(s8 *)&arg0->Unk_DllStatus_vtable_000113A8::m_4) = 0;
    s32 h1 = sub_DllStatus_000002D8(((u8 *)arg0) + 8);
    temp_r4 = (u8 *) (sub_DllStatus_000002E0(h1 + 8, 1) - 0x10);
    u8 * h3 = (u8 *) (((s32 *)((u8 *)&data_DllStatus_00011228 + 0x14)));
    temp_r2 = temp_r4 + 0x2C;
    { u8 * *g_10 = &M2C_FIELD(temp_r4, u8 **, 0x10); (*g_10) = h3;
    M2C_FIELD(temp_r4, s32 **, 0) = &data_DllStatus_00011228;
    u8 * const &c0 = 0;
    M2C_FIELD(temp_r4, u8 **, 0x1C) = c0;
    M2C_FIELD(temp_r4, s8 *, 0x20) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x22) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x24) = 0;
    s32 first1 = (s32) M2C_FIELD(&data_DllStatus_0000F0AC, s32 *, 0);
    s32 first2 = (s32) M2C_FIELD(&data_DllStatus_0000F0AC, s32 *, 4);
    M2C_FIELD(temp_r2, s32 *, 0) = first1;
    M2C_FIELD(temp_r2, s32 *, 4) = first2;
    M2C_FIELD(temp_r2, s32 *, 8) = 0;
    s32 h4 = sub_DllStatus_000002E8(temp_r4 + 0x10);
    temp_r5 = h4;
    temp_r6 = M2C_FIELD(&data_DllStatus_00015530, s32 *, 8);
    temp_s16 = M2C_FIELD(&data_DllStatus_00015530, f32 *, 0xC);
    sub_DllStatus_000002F0(temp_r4 + 8, arg1);
    void * h6 = arg1;
    var_r0 = sub_DllStatus_000002F8(0xA0, h6);
    if (var_r0 != 0) {
        temp_r0 = sub_DllStatus_00000300();
        M2C_FIELD(temp_r0, s32 **, 0) = &data_DllStatus_00011278;
        M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
        s32 h0 = sub_DllStatus_00000570(temp_r0 + 0x1C + 4, &sub_DllStatus_0000F0AC, 0xC, 4);
        var_r0 = (u8 *) (sub_DllStatus_00000570(h0 + 0x30, &sub_DllStatus_0000F0AC, 0xC, 4) - 0x50);
        M2C_FIELD(var_r0, s32 *, 0x80) = 0;
        M2C_FIELD(var_r0, s32 *, 0x84) = 0;
        M2C_FIELD(var_r0, s32 *, 0x88) = 0;
        M2C_FIELD(var_r0, s32 *, 0x8C) = 0;
        M2C_FIELD(var_r0, s32 *, 0x90) = 0;
        M2C_FIELD(var_r0, f32 *, 0x94) = 0.0f;
        M2C_FIELD(var_r0, s32 *, 0x98) = 0;
        M2C_FIELD(var_r0, s8 *, 0x9C) = 0;
    }
    M2C_FIELD(temp_r4, u8 **, 0x1C) = var_r0;
    s32 h2 = temp_r6;
    sub_DllStatus_000034A0(var_r0, h6, h5, h2, (s16)temp_r5, temp_s16);
    return temp_r4; }
}
