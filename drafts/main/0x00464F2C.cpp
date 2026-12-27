//@flags: fpreg
//! 0x00464F2C sub_main_00464F2C
#include "types.h"
#include "InlineCopy.h"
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

extern "C" void sub_main_0049E95C(void *obj);
extern "C" void sub_main_004A59D4(void *obj);
extern "C" void sub_main_004A5A70(s32 mode, s16 *rec, u8 *p);
extern "C" void sub_main_004A5A08(s32 mode, u8 *p, s16 *rec);

static __forceinline void CopyRecord(s16 *rec)
{
    CopyBlockTo<f32, 8>(reinterpret_cast<f32 *>(rec), reinterpret_cast<const f32 *>(rec + 0x20));
    CopyBlockTo<f32, 8>(reinterpret_cast<f32 *>(rec + 0x10), reinterpret_cast<const f32 *>(rec + 0x30));
}

extern "C" void sub_main_00464F2C(u8 *param_1)
{
    u32 v2;
    s16 v1;
    s16 rec[0x40];
    s16 v0;
    u8 * param_1_l = param_1;
    if (M2C_FIELD(param_1_l, u8 *, 0xd) == 0) {
        sub_main_004A5A70(1, rec, param_1_l + 0x38);
        v0 = rec[0];
    } else {
        sub_main_004A5A70(0, rec, param_1_l + 0x38);
        v0 = rec[0];
    }
    if (M2C_FIELD(param_1_l, u8 *, 0xd) == 0) {
        sub_main_004A5A70(1, rec, param_1_l + 0x38);
        v1 = rec[1];
    } else {
        sub_main_004A5A70(0, rec, param_1_l + 0x38);
        v1 = rec[1];
    }
    if (M2C_FIELD(param_1_l, u8 *, 0xd) == 0) {
        sub_main_004A5A70(1, rec, param_1_l + 0x38);
        v2 = rec[0x16];
    } else {
        sub_main_004A5A70(0, rec, param_1_l + 0x38);
        v2 = rec[0x16];
    }
    if (M2C_FIELD(param_1_l, u8 *, 0xd) == 0) {
        sub_main_0049E95C(rec + 0x20);
        CopyRecord(rec);
        rec[0] = v0;
        rec[1] = v1;
        rec[0x10] = 0;
        rec[0x16] = v2;
        sub_main_004A5A08(1, param_1_l + 0x38, rec);
    } else {
        sub_main_004A59D4(rec + 0x20);
        s32 h0_1 = 0;
        CopyRecord(rec);
        rec[0] = v0;
        rec[1] = v1;
        rec[0x10] = h0_1;
        rec[0x16] = v2;
        const s32 &k = h0_1;
        u8 * val = param_1_l + 0x38;
        sub_main_004A5A08(k, val, rec);
    }
}
