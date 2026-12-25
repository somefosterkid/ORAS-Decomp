//@flags: fpreg
//! DllSkyTrip:0x00009E64 sub_DllSkyTrip_00009E64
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


extern "C" s32 sub_DllSkyTrip_00000218(...);
extern "C" u8 *sub_DllSkyTrip_00000260(...);
extern "C" s32 sub_DllSkyTrip_000003B0(...);
extern "C" s32 sub_DllSkyTrip_00000468(...);
extern "C" s32 sub_DllSkyTrip_00000678(...);
extern "C" s32 sub_DllSkyTrip_00000680(...);
extern "C" s32 sub_DllSkyTrip_00005E4C(...);







extern "C" void sub_DllSkyTrip_00009E64(u8 *arg0) {
    s32 temp_r4_2;
    u8 temp_r0;
    u8 var_r0_2;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r4;
    u8 *temp_r4_c;
    u8 *temp_r6;
    u8 *var_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0xA5);
    switch (temp_r0) {                              /* irregular */
    case 2:
        temp_r6 = M2C_FIELD(arg0, u8 **, 0x160);
        var_r0 = M2C_FIELD(temp_r6, u8 **, 0xA0);
        if (var_r0 != 0) {
            do {
                temp_r1 = M2C_FIELD(var_r0, u8 **, 4);
                temp_r4 = M2C_FIELD((var_r0 + 4), u8 **, 4);
                temp_r4_c = temp_r4;
                if (temp_r1 != 0) {
                    M2C_FIELD(temp_r1, u8 **, 8) = temp_r4_c;
                }
                temp_r1_2 = M2C_FIELD(var_r0, u8 **, 8);
                if (temp_r1_2 != 0) {
                    M2C_FIELD(temp_r1_2, u8 **, 4) = (u8 *) M2C_FIELD(var_r0, u8 **, 4);
                }
                M2C_FIELD(var_r0, u8 **, 4) = 0;
                M2C_FIELD(var_r0, u8 **, 8) = 0;
                if (var_r0 != 0) {
                    M2C_FIELD(M2C_FIELD(var_r0, u8 **, 0), s32 (**)(...), 4)(var_r0);
                }
                var_r0 = temp_r4_c;
            } while (var_r0 != 0);
        }
        M2C_FIELD(temp_r6, u8 **, 0xA0) = 0;
        if (M2C_FIELD(temp_r6, s32 *, 0xAC) != 0) {
            sub_DllSkyTrip_00000468();
            M2C_FIELD(temp_r6, s32 *, 0xAC) = 0;
        }
        if (M2C_FIELD(temp_r6, s32 *, 0xB8) != 0) {
            sub_DllSkyTrip_00000468();
            M2C_FIELD(temp_r6, s32 *, 0xB8) = 0;
        }
        var_r0_2 = M2C_FIELD(arg0, u8 *, 0x17C);
        if ((var_r0_2 != 0) && (var_r0_2 != 1)) {
            var_r0_2 = 2;
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 *, 0x28) = var_r0_2;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), s16 *, 0x2A) = (s16) M2C_FIELD(arg0, s32 *, 0x174);
        temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x178);
        sub_DllSkyTrip_00000678(*M2C_FIELD(sub_DllSkyTrip_00000260(), s32 **, 0x1C) + 0x27C00 + 0x2D8, (u8) temp_r4_2);
        sub_DllSkyTrip_00000680(0);
        M2C_FIELD(arg0, s8 *, 0xA4) = 5;
        M2C_FIELD(arg0, u8 *, 0xA5) = 0U;
        M2C_FIELD(arg0, s8 *, 0xA6) = 0;
        M2C_FIELD(arg0, s8 *, 0xA8) = 0;
        return;
    case 0:
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xB0);
        M2C_FIELD(temp_r0_2, s8 *, 0) = 4;
        M2C_FIELD(temp_r0_2, s8 *, 1) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 2) = 0;
        sub_DllSkyTrip_00000218(2, 0, 8, 0);
        M2C_FIELD(arg0, u8 *, 0xA5) = (u8) (M2C_FIELD(arg0, u8 *, 0xA5) + 1);
        return;
    case 1:
        if (sub_DllSkyTrip_000003B0(*(u8 *)((u8 *)arg0 + 0xA5)) != 0) {
            sub_DllSkyTrip_00005E4C(arg0);
            M2C_FIELD(arg0, u8 *, 0xA5) = (u8) (M2C_FIELD(arg0, u8 *, 0xA5) + 1);
            return;
        }
        break;
    }
}
