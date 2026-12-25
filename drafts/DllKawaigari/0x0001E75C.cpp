//@flags: fpreg
//! DllKawaigari:0x0001E75C sub_DllKawaigari_0001E75C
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


extern "C" u8 **sub_DllKawaigari_00000290(...);
extern "C" u8 **sub_DllKawaigari_000002E8(...);
extern "C" s32 sub_DllKawaigari_000002F0(...);
extern "C" s32 sub_DllKawaigari_000002F8(...);
extern "C" u8 **sub_DllKawaigari_00000300(...);
extern "C" s32 sub_DllKawaigari_00000308(...);






extern "C" void sub_DllKawaigari_0001E75C(u8 *arg0, s32 arg1) {
    s32 arg1_c = arg1;
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_c;
    u8 **temp_r0_2;
    u8 **var_r0;
    u8 **var_r0_2;

    if (M2C_FIELD(arg0, u8 ***, 0xEC) == 0) {
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 4);
        temp_r5_c = temp_r5;
        var_r0 = sub_DllKawaigari_00000290(0x78, temp_r5_c);
        if (var_r0 != 0) {
            var_r0 = sub_DllKawaigari_000002E8(var_r0, temp_r5_c, 0x69, 1);
        }
        M2C_FIELD(arg0, u8 ***, 0xEC) = var_r0;
        sub_DllKawaigari_000002F0(M2C_FIELD(arg0, s32 *, 0x20) + 0x140, M2C_FIELD(arg0, s32 *, 4), var_r0, arg1_c, 0, 0, 1);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
        sub_DllKawaigari_000002F8(temp_r0 + 0x140, M2C_FIELD(arg0, s32 *, 4), temp_r0 + 0xC0, 0);
        var_r0_2 = sub_DllKawaigari_00000290(0xB0, temp_r5_c);
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllKawaigari_00000300();
        }
        M2C_FIELD(arg0, u8 ***, 0x68) = var_r0_2;
        M2C_FIELD(*var_r0_2, s32 (**)(u8 **, u8 *, s32, s32, s32, s32), 0x2C)(var_r0_2, M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x20) + 0x140, 0, 0);
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x68);
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0x1C)(temp_r0_2, 0);
        sub_DllKawaigari_00000308(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD((arg0 + 0x14), s32 *, 0x54), 0, 8);
    }
}
