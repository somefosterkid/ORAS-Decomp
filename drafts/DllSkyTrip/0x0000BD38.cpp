//@flags: fpreg
//! DllSkyTrip:0x0000BD38 sub_DllSkyTrip_0000BD38
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "main/Unk_main_vtable_005D4794.h"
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


extern "C" u8 *sub_DllSkyTrip_00000190(int, s32);
extern "C" s32 sub_DllSkyTrip_000001E0(int);
extern "C" void sub_DllSkyTrip_000001F8(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllSkyTrip_00000248(...);
extern "C" u8 *sub_DllSkyTrip_00000880(Unk_main_vtable_005D4794 *, s32, s32, s32);
extern "C" s32 sub_DllSkyTrip_00000888(...);
extern "C" u8 *sub_DllSkyTrip_00000890(u8 *, s32);
extern "C" u8 *sub_DllSkyTrip_00000898(void);







extern s32 data_DllSkyTrip_0000DFA0;
extern s32 sub_DllSkyTrip_0000B8C8;

//! DllSkyTrip:0x0000BD38 sub_DllSkyTrip_0000BD38
extern "C" s32 sub_DllSkyTrip_0000BD38(Unk_main_vtable_005D4794 *self, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *v1;
    u8 *v2;
    u8 *v3;
    u8 *v4;

    temp_r0 = sub_DllSkyTrip_00000880(self, arg1, arg2, arg3);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllSkyTrip_0000DFA0;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
    v1 = sub_DllSkyTrip_00000248(temp_r0 + 0x20 + 4, &sub_DllSkyTrip_0000B8C8, 0xC, 4);
    v2 = sub_DllSkyTrip_00000248(v1 + 0x30, &sub_DllSkyTrip_0000B8C8, 0xC, 1);
    v3 = sub_DllSkyTrip_00000248(v2 + 0xC, &sub_DllSkyTrip_0000B8C8, 0xC, 2);
    v4 = sub_DllSkyTrip_00000248(v3 + 0x18, &sub_DllSkyTrip_0000B8C8, 0xC, 2);
    temp_r0_2 = v4;
    temp_r4 = temp_r0_2 - 0x78;
    u8 *temp_r4_s = temp_r4;
    M2C_FIELD(temp_r0_2, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x2C) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x2D) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x2E) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x2F) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x30) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x38) = 0;
    { s32 *rt_3 = &M2C_FIELD(temp_r0_2, s32 *, 0x3c); rt_3[0] = 0; rt_3[1] = 0; }
    M2C_FIELD(temp_r0_2, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x50) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x54) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xD0) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xD4) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x118) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x13C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x140) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x144) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x148) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x14C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x150) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x154) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x158) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x15C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x160) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x164) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x168) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x16C) = 0x100C3;
    M2C_FIELD(temp_r4, s8 *, 0x170) = 0;
    M2C_FIELD(temp_r4, f32 *, 0x18C) = 0.0f;
    M2C_FIELD(temp_r4, f32 *, 0x190) = 0.0f;
    M2C_FIELD(temp_r4, s32 *, 0x194) = 0;
    if (arg1 == 0) {
        sub_DllSkyTrip_000001F8(0U, 0U, 0U);
    }
    M2C_FIELD(temp_r4, s32 *, 0x20) = arg1;
    if (M2C_FIELD(arg1, u8 *, 2) == 1) {
        M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s32 *, 0x24) = (M2C_FIELD(arg1, s32 *, 0x24) &= ~1) & ~2;
    }
    M2C_FIELD(temp_r4, s32 *, 0xBC) = sub_DllSkyTrip_00000888(sub_DllSkyTrip_000001E0(0x16), 0x1EA, 0x300000, 0, 0);
    M2C_FIELD(temp_r4, s32 *, 0xC0) = sub_DllSkyTrip_00000888(sub_DllSkyTrip_000001E0(0x17), 0x1EB, 0xF00000, 0, 0);
    var_r0 = sub_DllSkyTrip_00000190(0xC, M2C_FIELD(temp_r4, s32 *, 0xBC));
    if (var_r0 != 0) {
        var_r0 = sub_DllSkyTrip_00000890(var_r0, M2C_FIELD(temp_r4, s32 *, 0xBC));
    }
    M2C_FIELD(temp_r4, u8 **, 0xC4) = var_r0;
    var_r0_2 = sub_DllSkyTrip_00000190(0xC, M2C_FIELD(temp_r4, s32 *, 0xC0));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllSkyTrip_00000890(var_r0_2, M2C_FIELD(temp_r4, s32 *, 0xC0));
    }
    M2C_FIELD(temp_r4, u8 **, 0xC8) = var_r0_2;
    var_r0_3 = sub_DllSkyTrip_00000190(0x18, M2C_FIELD(temp_r4, s32 *, 0xBC));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllSkyTrip_00000898();
    }
    M2C_FIELD(temp_r4, u8 **, 0xCC) = var_r0_3;
    M2C_FIELD(var_r0_3, s32 *, 4) = (s32) M2C_FIELD(temp_r4, s32 *, 0xBC);
    u8* a_92 = temp_r4;
    M2C_FIELD(M2C_FIELD(a_92, u8 **, 0xCC), u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r4, u8 **, 0xC4);
    { s32 *g_c0 = &M2C_FIELD(temp_r4, s32 *, 0xC0); M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0xCC), s32 *, 8) = (s32) (*g_c0);
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0xCC), u8 **, 0x10) = (u8 *) M2C_FIELD(temp_r4, u8 **, 0xC8);
    return (s32) temp_r4_s; }
}
