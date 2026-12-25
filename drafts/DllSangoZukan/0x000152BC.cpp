//@flags: O2
//! DllSangoZukan:0x000152BC sub_DllSangoZukan_000152BC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AF4.h"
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


extern "C" s32 sub_DllSangoZukan_00000780(s32, f32);
extern "C" s32 sub_DllSangoZukan_00000B08(s32, int);
extern "C" s32 sub_DllSangoZukan_00000B10(s32, f32);



//! DllSangoZukan:0x000152BC sub_DllSangoZukan_000152BC
extern "C" void sub_DllSangoZukan_000152BC(Unk_DllSangoZukan_vtable_00030AF4 *arg0, s32 arg1) {
    float k85 = 0.0f;
    u8*arg0_c = ((u8 *)arg0);
    s32 arg1_c11;
    s8 temp_r0;
    s8 var_r0;
    temp_r0 = arg0->m_2f5;
    if (arg1 != 0) {
        if (temp_r0 != 0) {
            return;
        }
        sub_DllSangoZukan_00000B08(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x284), s32 *, 8), 1);
        sub_DllSangoZukan_00000B10(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x284), s32 *, 0xC), 1.0f);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x284), u8 **, 0x1C), u8 **, 0x40), f32 *, 0xA4) = 50.0f;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x284), u8 **, 0x1C), u8 **, 0x40), f32 *, 0xA8) = 0.25f;
        sub_DllSangoZukan_00000780(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x284), u8 **, 0x1C), u8 **, 0x40), s32 *, 0xA0), 10.0f);
        var_r0 = 1;
    } else {
        if (temp_r0 == 0) {
            return;
        }
        sub_DllSangoZukan_00000B08(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x284), s32 *, 8), 0);
        sub_DllSangoZukan_00000B10(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x284), s32 *, 0xC), 0.0f);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x284), u8 **, 0x1C), u8 **, 0x40), f32 *, 0xA4) = 50.0f;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x284), u8 **, 0x1C), u8 **, 0x40), f32 *, 0xA8) = 0.0f;
        sub_DllSangoZukan_00000780(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x284), u8 **, 0x1C), u8 **, 0x40), s32 *, 0xA0), 10.0f);
        var_r0 = 0;
    }
    arg0->m_2f5 = var_r0;
    return;
}
