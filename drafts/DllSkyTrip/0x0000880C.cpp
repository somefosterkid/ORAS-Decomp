//! DllSkyTrip:0x0000880C sub_DllSkyTrip_0000880C
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_flow_00003DE4_A0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "m2c_pmf.h"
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


extern "C" s32 sub_DllSkyTrip_00003DE4(u8 *, u8, s32);
extern "C" s32 sub_DllSkyTrip_00003FD8(u8 *);
#include "m2c_pmf.h"


extern s32 data_DllSkyTrip_0000DD10;
extern s32 data_DllSkyTrip_000114D8;
extern s32 data_DllSkyTrip_00011550;
extern s32 data_DllSkyTrip_00011588;

extern "C" void sub_DllSkyTrip_0000880C(Unk_DllSkyTrip_flow_00003DE4_A0 *arg0) {
    u8 *arg0_s = ((u8 *)arg0);
    s32 var_r2;
    u8 temp_r1_3;
    u8 temp_r3;
    (((M2cPmfHost *)((u8 *)arg0))->*((M2cPmf *)&data_DllSkyTrip_00011550)[arg0->m_0])();
    (((M2cPmfHost *)((u8 *)arg0))->*((M2cPmf *)&data_DllSkyTrip_00011588)[M2C_FIELD(arg0_s, u8 *, 0)])();
    temp_r3 = M2C_FIELD(arg0_s, u8 *, 0x84);
    temp_r1_3 = M2C_FIELD(arg0_s, u8 *, 0x85);
    u8 * arg0_s_in = arg0_s;
    if (!(temp_r3 != temp_r1_3 && (*((u8 *)&data_DllSkyTrip_0000DD10 + temp_r1_3) != 0 || (M2C_FIELD(arg0_s_in, u8 *, 0x79) == 0 && M2C_FIELD(arg0_s_in, u8 *, 0x7A) == 0)))) {
    } else {
        var_r2 = 6;
        if (temp_r1_3 == 7) {
            var_r2 = 3;
        } else if ((temp_r3 != 0xA) && (temp_r1_3 != 0xA)) {
            if (temp_r3 == 0xD) {
                var_r2 = 0;
            }
        } else {
            var_r2 = 0xA;
        }
        sub_DllSkyTrip_00003DE4(arg0_s_in, temp_r1_3, var_r2);
    }
    sub_DllSkyTrip_00003FD8(arg0_s);
    (((M2cPmfHost *)arg0_s)->*((M2cPmf *)&data_DllSkyTrip_000114D8)[M2C_FIELD(arg0_s, u8 *, 0x84)])();
}
