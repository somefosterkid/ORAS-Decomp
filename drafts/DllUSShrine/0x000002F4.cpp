//! DllUSShrine:0x000002F4 sub_DllUSShrine_000002F4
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" u8 *sub_DllUSShrine_00000180(...);
extern "C" s32 sub_DllUSShrine_000001A8(...);
extern "C" u8 **sub_DllUSShrine_000001B0(...);
extern "C" u8 **sub_DllUSShrine_000001B8(...);
extern "C" s32 sub_DllUSShrine_000001C0(...);
extern "C" s32 sub_DllUSShrine_000001C8(...);
extern "C" s32 sub_DllUSShrine_000001D0(...);
extern "C" u8 **sub_DllUSShrine_000001D8(...);
extern "C" s32 sub_DllUSShrine_000001E0(...);
extern "C" s32 sub_DllUSShrine_000001E8(u8 **, float, float, float);
extern "C" s32 sub_DllUSShrine_000001F0(...);
extern "C" s32 sub_DllUSShrine_000001F8(...);
extern "C" s32 sub_DllUSShrine_00000200(...);













static inline void Part_sub_DllUSShrine_000002F4(u8 **temp_r0_4) {
    f32 spC[2];
    M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_4, 1, 0);
    spC[0] = 360.0f;
}
extern "C" void sub_DllUSShrine_000002F4(u8 *arg0) {
    f32 spC[2];
    f32 sp14;
    s32 temp_r5;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1_2;
    u8 *temp_r1_2_c;
    temp_r0 = M2C_FIELD(arg0, u8 **, 8);
    sub_DllUSShrine_000001A8(M2C_FIELD(arg0, s32 *, 0xC), 0, M2C_FIELD(temp_r0, s32 *, 0x2C), -1, M2C_FIELD(temp_r0, s32 *, 0x24));
    u8 *ptr0 = M2C_FIELD(arg0, u8 **, 8);
    var_r0 = sub_DllUSShrine_000001B0(0x1C, M2C_FIELD(ptr0, s32 *, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllUSShrine_000001B8(var_r0);
    }
    M2C_FIELD(arg0, u8 ***, 0x14) = var_r0;
    {
        u8 * c23_0 = M2C_FIELD(arg0, u8 **, 8);
        sub_DllUSShrine_000001C0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD((c23_0), s32 *, 0x2C), M2C_FIELD((M2C_FIELD(arg0, u8 **, 8)), s32 *, 0x24), 3, var_r0);
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 8);
    sub_DllUSShrine_000001C8(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD((temp_r0_2 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_2, s32 *, 0x24), 4, arg0 + 0x10, M2C_FIELD(arg0, u8 ***, 0x14), 0);
    temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x10);
    M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_3, 0, 1.0f);
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x10);
    Part_sub_DllUSShrine_000002F4(temp_r0_4);
    spC[1] = 0.0f;
    sub_DllUSShrine_000001D0(M2C_FIELD(arg0, u8 ***, 0x10), M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 4));
    sp14 = 360.0f;
    var_r0_2 = sub_DllUSShrine_000001B0(0x90, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllUSShrine_000001D8(var_r0_2, spC);
    }
    M2C_FIELD(arg0, u8 ***, 0x18) = var_r0_2;
    temp_r1_2 = M2C_FIELD(arg0, u8 **, 8);
    temp_r1_2_c = temp_r1_2;
    sub_DllUSShrine_000001E0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r1_2_c, s32 *, 0x2C), M2C_FIELD(temp_r1_2_c, s32 *, 0x24), 5, var_r0_2);
    sub_DllUSShrine_000001E8(M2C_FIELD(arg0, u8 ***, 0x18), 3.6e+02f, 0.0f, 3.6e+02f);
    temp_r5 = M2C_FIELD(sub_DllUSShrine_00000180(M2C_FIELD(arg0, u8 **, 8)), s32 *, 0x34);
    sub_DllUSShrine_000001F0(temp_r5, M2C_FIELD(arg0, u8 ***, 0x10), 0);
    sub_DllUSShrine_000001F8(temp_r5, M2C_FIELD(arg0, u8 ***, 0x10), 0);
    sub_DllUSShrine_00000200(temp_r5, M2C_FIELD(arg0, u8 ***, 0x18), 0, 8);
    temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x18);
    M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 0x1C)(temp_r0_5, 1);
}
