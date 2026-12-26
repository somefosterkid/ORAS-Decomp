//@flags: fpreg
//! DllFieldEventPokeRideAction:0x00000528 sub_DllFieldEventPokeRideAction_00000528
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllFieldEventPokeRideAction_000001F8(s32, u8 *);
extern "C" s32 sub_DllFieldEventPokeRideAction_00000200(u8 *);
extern "C" s32 sub_DllFieldEventPokeRideAction_00000208(...);
extern "C" s32 sub_DllFieldEventPokeRideAction_00000210(...);
extern "C" s32 sub_DllFieldEventPokeRideAction_00000220(s32, int);






//! DllFieldEventPokeRideAction:0x00000528 sub_DllFieldEventPokeRideAction_00000528
static __forceinline void Step1(u8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2E) != 0) {
                sub_DllFieldEventPokeRideAction_000001F8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0x34), arg0 + 0x284);
                M2C_FIELD(arg0, u8 *, 0x2E) = 0U;
            }
}
extern "C" void sub_DllFieldEventPokeRideAction_00000528(u8 *arg0) {
    u8 * arg0_self = arg0;
    u8 *arg0_self_s = arg0_self;
    int var_r4;
    u32 var_r4_2;
    u8 **temp_r0;
    u8 **temp_r0_2;
    if (M2C_FIELD(arg0_self, u8 ***, 0x38) != 0) {
        if (M2C_FIELD(arg0_self, u8 *, 0x2C) != 0) {
            u8 * arg1_0 = arg0;
            Step1(arg1_0);
            if (M2C_FIELD(arg0_self, u8 *, 0x2D) != 0) {
                sub_DllFieldEventPokeRideAction_00000200(arg0_self + 0x284);
                var_r4 = 0;
                do {
                    sub_DllFieldEventPokeRideAction_00000208(arg0_self + (var_r4 * 0x24) + 0x1C8);
                    var_r4 += 1;
                } while (var_r4 < 5U);
                var_r4_2 = 0;
                do {
                    sub_DllFieldEventPokeRideAction_00000210(arg0_self + (var_r4_2 << 6) + 0x48);
                    var_r4_2 += 1;
                } while (var_r4_2 < 6U);
                _ZdlPv(M2C_FIELD(arg0_self, s32 *, 0x40));
            }
            M2C_FIELD(arg0_self, u8 *, 0x2D) = 0U;
            M2C_FIELD(arg0_self, u8 *, 0x2C) = 0U;
        }
        sub_DllFieldEventPokeRideAction_00000220(M2C_FIELD(arg0_self, s32 *, 0x20), 0x97);
        temp_r0 = M2C_FIELD(arg0_self, u8 ***, 0x38);
        if (temp_r0 != 0) {
            M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
        }
        temp_r0_2 = M2C_FIELD(arg0_self, u8 ***, 0x3C);
        if (temp_r0_2 != 0) {
            M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0_self_s, u8 ***, 0x38) = 0;
    }
}
