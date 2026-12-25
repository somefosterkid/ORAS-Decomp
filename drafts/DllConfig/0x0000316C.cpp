//! DllConfig:0x0000316C sub_DllConfig_0000316C
#include "types.h"
#include "DllConfig/Unk_DllConfig_vtable_00004650.h"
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


extern "C" s32 sub_DllConfig_00000180(...);
extern "C" s32 sub_DllConfig_000004D0(...);
extern "C" s32 sub_DllConfig_000004D8(...);
extern "C" s32 sub_DllConfig_000004E0(...);
extern "C" s32 sub_DllConfig_000004E8(...);
extern "C" s32 sub_DllConfig_000004F0(...);
extern "C" s32 sub_DllConfig_000004F8(...);







extern "C" s32 sub_DllConfig_0000316C(Unk_DllConfig_vtable_00004650 *arg0, s32 af_p1, s32 af_p2) {
    s32 temp_r0;
    s32 temp_r2;
    s8 *temp_r0_2;
    s8 var_r1;
    u8 *temp_r1;

    temp_r0 = (*(s32 *)&arg0->m_74);
    switch (temp_r0) {                              /* irregular */
    default:
        sub_DllConfig_00000180(0, 0, 0);
        return 1;
    case 0:
        sub_DllConfig_000004D8(2, 0, 2, 0);
        (*(s32 *)&arg0->m_74) = (s32) ((*(s32 *)&arg0->m_74) + 1);
        return 0;
    case 1:
        if (sub_DllConfig_000004D0(arg0->m_74, af_p1, af_p2) != 0) {
            (*(s32 *)&arg0->m_74) = (s32) ((*(s32 *)&arg0->m_74) + 1);
        }
        return 0;
    case 2:
        if (arg0->m_68 == 1) {
            s32 afret0 = sub_DllConfig_000004E0(M2C_FIELD(((u8 *)arg0), s32 *, 0x24));
            sub_DllConfig_000004E8(afret0);
            s32 afret1 = sub_DllConfig_000004F0();
            sub_DllConfig_000004F8(afret1);
        }
        temp_r0_2 = M2C_FIELD(((u8 *)arg0), s8 **, 0x40);
        if (temp_r0_2 != 0) {
            if (M2C_FIELD((M2C_FIELD(((u8 *)arg0), u8 **, 0x60)), s32 *, 0x24) == 0) {
                temp_r2 = M2C_FIELD((M2C_FIELD(((u8 *)arg0), u8 **, 0x60)), s32 *, 0x28);
                if ((temp_r2 & 1) && (temp_r2 != 0)) {
                    goto block_17;
                }
                if (M2C_FIELD(temp_r1, u8 *, 0x20) == 2) {
                    var_r1 = 1;
                } else {
                    goto block_17;
                }
            } else {
block_17:
                var_r1 = 0;
            }
            *temp_r0_2 = var_r1;
        }
        return 1;
    }
}
