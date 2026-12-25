//! DllTownmap:0x00009ACC sub_DllTownmap_00009ACC
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"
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


extern "C" s32 sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllTownmap_00000568(s32, int, int);
extern "C" s32 sub_DllTownmap_00000948(s32, int);
extern "C" s32 sub_DllTownmap_000098D8(u8 *, int, float, float);
extern "C" s32 sub_DllTownmap_00009F54(u8 *, int);





//! DllTownmap:0x00009ACC sub_DllTownmap_00009ACC
extern "C" bool sub_DllTownmap_00009ACC(Unk_DllTownmap_vtable_0000F4B4 *arg0, s32 arg1) {
    f32 var_s16;
    f32 var_s17;
    f32 var_s18;
    s32 temp_r0_2;
    u8 temp_r0;
    if (arg0->m_fc == 0) {
        temp_r0 = arg0->m_f0.m_2;
        var_s17 = 1.5f;
        var_s16 = 0.0f;
        var_s18 = 0.0f;
        if (temp_r0 != 0) {
            if (temp_r0 == 1) {
                var_s17 = 3.0f;
            } else {
                sub_DllTownmap_00000210(0, 0, 0);
            }
        }
        temp_r0_2 = sub_DllTownmap_00000948(arg1, 0);
        if (temp_r0_2 & 4) {
            var_s18 = var_s17;
        } else if (temp_r0_2 & 8) {
            var_s18 = -var_s17;
        }
        if (temp_r0_2 & 1) {
            var_s16 = -var_s17;
        } else if (temp_r0_2 & 2) {
            f32 var_s17_t33 = var_s17;
            var_s16 = var_s17_t33;
        }
        if (!((var_s16 == 0.0f) && (var_s18 == 0.0f))) {
            sub_DllTownmap_000098D8(((u8 *)arg0), 0, var_s16, var_s18);
            return 0;
        }
        s32 result = 1;
        if (sub_DllTownmap_00000568(arg1, 0x10, 0) != 0) {
            sub_DllTownmap_00009F54(((u8 *)arg0), 0);
            result = 0;
        }
        return result;
    }
    return 1;
}
