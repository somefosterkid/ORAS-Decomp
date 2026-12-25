//@flags: O2
//! 0x004CCD98 sub_main_004CCD98
#include "types.h"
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

extern "C" s32 sub_main_002FF220(const char *name);
extern "C" s32 sub_main_004B9FBC(const void *dic, const char *name, s32 len);
extern "C" f32 sub_main_004C99C4(const void **self, s32 index);
extern const char data_005A565C[];
extern u8 data_005DDA30[];

extern "C" s32 sub_main_004CCD98(u8 *param_1, f32 *param_2)
{
    u8 *base;
    const void *obj[2];
    f32 a[4];
    f32 b[4];
    u8 *owner = M2C_FIELD(param_1, u8 **, 0x28);
    u8 *tbl = M2C_FIELD(owner, u8 **, 0x94);
    if (tbl == 0 || M2C_FIELD(tbl, u16 *, 4) == 0) {
        return 0;
    }
    const char *name = data_005A565C;
    s32 len = sub_main_002FF220(name);
    s32 idx = sub_main_004B9FBC(tbl + 4, name, len);
    if (idx == 0xffff || idx < 0) {
        return 0;
    }
    obj[1] = 0;
    base = M2C_FIELD(M2C_FIELD(param_1, u8 **, 0x28), u8 **, 0x94);
    obj[0] = data_005DDA30;
    obj[1] = M2C_FIELD(base, u8 **, 0) + idx * 12;
    f32 f2 = sub_main_004C99C4(obj, 2);
    f32 f1 = sub_main_004C99C4(obj, 1);
    f32 f0 = sub_main_004C99C4(obj, 0);
    a[0] = f0;
    a[1] = f1;
    a[2] = f2;
    a[3] = 0.0f;
    f32 g2 = sub_main_004C99C4(obj, 5);
    f32 g1 = sub_main_004C99C4(obj, 4);
    f32 g0 = sub_main_004C99C4(obj, 3);
    b[0] = g0;
    b[1] = g1;
    b[2] = g2;
    b[3] = 0.0f;
    param_2[0] = a[0];
    param_2[1] = a[1];
    param_2[2] = a[2];
    param_2[3] = a[3];
    param_2[4] = b[0];
    param_2[5] = b[1];
    param_2[6] = b[2];
    param_2[7] = b[3];
    return 1;
}
