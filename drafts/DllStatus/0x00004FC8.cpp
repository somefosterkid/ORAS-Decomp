//@flags: fpregO2
//! DllStatus:0x00004FC8 sub_DllStatus_00004FC8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllStatus/Unk_DllStatus_flow_000030E8_A0.h"
#include "DllStatus/Unk_DllStatus_vtable_00011288.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005E1930.h"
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


extern "C" s32 sub_DllStatus_000002D8(...);
extern "C" s32 sub_DllStatus_000002E0(...);
extern "C" Unk_main_vtable_005DE89C *sub_DllStatus_000002E8(s32 *, s32, u8 *);
extern "C" s32 sub_DllStatus_000002F0(s32 *, Unk_main_vtable_005DDC08 *);
extern "C" u8 *sub_DllStatus_000002F8(u32 size, void* heap);
extern "C" u8 *sub_DllStatus_00000300(Unk_DllStatus_flow_000030E8_A0 *);
extern "C" s32 sub_DllStatus_00000570(...);
extern "C" s32 sub_DllStatus_0000613C(Unk_DllStatus_flow_000030E8_A0 *self, Unk_main_vtable_005DDC08 *, Unk_main_vtable_005E1930 *, Unk_main_vtable_005E1930 *, Unk_main_vtable_005DE89C *, s32, u8 *);
extern "C" u8 * data_DllStatus_00015530;






extern s32 data_DllStatus_00010158;
extern s32 data_DllStatus_00011288;
extern s32 data_DllStatus_000112CC;
extern u8 data_DllStatus_000113A8;
extern s32 sub_DllStatus_0000F0AC;

extern s32 data_DllStatus_00010108;
extern s32 data_DllStatus_0000F0AC;
extern "C" s32 *sub_DllStatus_00004FC8(Unk_DllStatus_vtable_00011288 *self, Unk_main_vtable_005DDC08 *arg1, Unk_main_vtable_005E1930 *arg2, u8 *arg3) {
    Unk_DllStatus_flow_000030E8_A0 *var_r0;
    Unk_main_vtable_005DE89C *temp_r6;
    Unk_main_vtable_005E1930 *temp_r7;
    s32 *temp_r4;
    s32 temp_s16;
    u8 *temp_r0;
    s32 *temp_r2;
    s32 base;
    s32 w0;
    s32 w1;
    M2C_FIELD(self, u8 **, 0) = &data_DllStatus_000113A8;
    M2C_FIELD(self, s8 *, 4) = 0;
    base = sub_DllStatus_000002D8(&self->unk_5[3]);
    temp_r4 = (s32 *) (sub_DllStatus_000002E0(base + 8, 1) - 0x10);
    s32 *vt2 = &data_DllStatus_00011288;
    M2C_FIELD(temp_r4, s32 **, 0x10) = vt2 + 5;
    temp_r2 = temp_r4 + 11;
    M2C_FIELD(temp_r4, s32 **, 0) = vt2;
    M2C_FIELD(temp_r4, Unk_DllStatus_flow_000030E8_A0 **, 0x1C) = 0;
    { s8 *g_20 = &M2C_FIELD(temp_r4, s8 *, 0x20); g_20[0] = 0;
    M2C_FIELD(temp_r4, s16 *, 0x22) = 0;
    g_20[4] = 0;
    w0 = M2C_FIELD(&data_DllStatus_00010158, s32 *, 0);
    w1 = M2C_FIELD(&data_DllStatus_00010158, s32 *, 4);
    temp_r2[0] = w0;
    temp_r2[1] = w1;
    temp_r2[2] = 0;
    temp_r6 = sub_DllStatus_000002E8(temp_r4 + 4, w1, (u8 *)temp_r2);
    temp_r7 = M2C_FIELD(&data_DllStatus_00015530, Unk_main_vtable_005E1930 **, 8);
    temp_s16 = M2C_FIELD(&data_DllStatus_00015530, s32 *, 0xC);
    sub_DllStatus_000002F0(temp_r4 + 2, arg1);
    var_r0 = (Unk_DllStatus_flow_000030E8_A0 *)(sub_DllStatus_000002F8(0xA0U, arg1));
    if (var_r0 != 0) {
        temp_r0 = sub_DllStatus_00000300(var_r0);
        M2C_FIELD(temp_r0, s32 **, 0) = &data_DllStatus_000112CC;
        M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
        temp_r0 = (u8 *) sub_DllStatus_00000570(temp_r0 + 0x1C + 4, &sub_DllStatus_0000F0AC, 0xC, 4);
        var_r0 = (Unk_DllStatus_flow_000030E8_A0 *) (sub_DllStatus_00000570(temp_r0 + 0x30, &sub_DllStatus_0000F0AC, 0xC, 4) - 0x50);
        M2C_FIELD(var_r0, s32 *, 0x80) = 0;
        M2C_FIELD(var_r0, s32 *, 0x84) = 0;
        M2C_FIELD(var_r0, s32 *, 0x88) = 0;
        M2C_FIELD(var_r0, s32 *, 0x8C) = 0;
        M2C_FIELD(var_r0, s32 *, 0x90) = 0;
        M2C_FIELD(var_r0, f32 *, 0x94) = 0.0f;
        var_r0->m_98 = 0;
        var_r0->m_pad3[0] = 0;
    }
    M2C_FIELD(temp_r4, Unk_DllStatus_flow_000030E8_A0 **, 0x1C) = var_r0;
    sub_DllStatus_0000613C(var_r0, arg1, arg2, temp_r7, temp_r6, temp_s16, arg3);
    return temp_r4; }
}
