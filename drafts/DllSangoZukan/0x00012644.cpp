//@flags: fpreg
//! DllSangoZukan:0x00012644 sub_DllSangoZukan_00012644
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DAC.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllSangoZukan_00000428(void* p, u32 mask, u32 b);
extern "C" f32 sub_DllSangoZukan_00000A18(s32);
extern "C" s32 sub_DllSangoZukan_00000A20(void *a0, f32 a1); // protovar: shared header include/DllSangoZukan/sub_DllSangoZukan_00000A20.h
extern "C" f32 sub_DllSangoZukan_00000A28(s32);
extern "C" s32 sub_DllSangoZukan_00000A30(void *a0, f32 a1); // protovar: shared header include/DllSangoZukan/sub_DllSangoZukan_00000A30.h
extern "C" s32 sub_DllSangoZukan_00000A38(float);
extern "C" s32 sub_DllSangoZukan_000161F8(u8 *);







extern "C" void sub_DllSangoZukan_00012644(Unk_DllSangoZukan_vtable_00030DAC *arg0, void *arg1, s32 arg2) {

    if ((arg0->m_45 == 0) && (arg0->m_34 != 0) && ((*(u8 *)&arg0->m_35) != 0)) {
        f32 temp_s16;
        sub_DllSangoZukan_00000A20(M2C_FIELD(((u8 *)arg0), u8 **, 0x38), sub_DllSangoZukan_00000A18(arg2) * -0.125f);
        sub_DllSangoZukan_00000A30(M2C_FIELD(((u8 *)arg0), u8 **, 0x38), sub_DllSangoZukan_00000A28(arg2) * -0.0625f);
        if (M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x38), f32 *, 0x2C) < 0.0f) {
            sub_DllSangoZukan_00000A38(0.0f);
        }
        temp_s16 = 0.75f + (M2C_FIELD(((u8 *)arg0), f32 *, 0x40) * 0.5f);
        if (sub_DllSangoZukan_00000428(arg1, 0x100, 0) != 0) {
            f32 temp_s0;
            temp_s0 = M2C_FIELD(((u8 *)arg0), f32 *, 0x40) + (temp_s16 * 0.02f);
            M2C_FIELD(((u8 *)arg0), f32 *, 0x40) = temp_s0;
            if (arg0->m_44 != 0) {
                f32 var_s1;
                var_s1 = arg0->m_54;
                if (temp_s0 > var_s1) {
                    goto block_13;
                }
            } else {
                f32 var_s1;
                var_s1 = M2C_FIELD(((u8 *)arg0), f32 *, 0x4C);
                if (temp_s0 > var_s1) {
                    goto block_13;
                }
            }
            /* Duplicate return node #14. Try simplifying control flow for better match */
            sub_DllSangoZukan_000161F8(((u8 *)arg0));
            return;
        }
        if (sub_DllSangoZukan_00000428(arg1, 0x200, 0) != 0) {
            f32 var_s1;
            f32 temp_s0_2;
            var_s1 = arg0->m_50;
            temp_s0_2 = M2C_FIELD(((u8 *)arg0), f32 *, 0x40) - (temp_s16 * 0.02f);
            M2C_FIELD(((u8 *)arg0), f32 *, 0x40) = temp_s0_2;
            if (!(temp_s0_2 > var_s1)) {
block_13:
                M2C_FIELD(((u8 *)arg0), f32 *, 0x40) = var_s1;
            }
            sub_DllSangoZukan_000161F8(((u8 *)arg0));
        }
    }
}
