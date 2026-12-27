//@flags: fpregO2
//! 0x0046B650 sub_main_0046B650
#include "types.h"
#include "MathTypes.h"
#include "gdata/main/glob_Unk_data_00589C98.h"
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

extern "C" u8 *sub_main_0046AE74(s32, s32, s32, s32);
extern s32 data_005E0E70;

extern "C" u8 *sub_main_0046B650(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 *obj = sub_main_0046AE74(arg0, arg1, arg2, arg3);
    M2C_FIELD(obj, void **, 0) = (void *)&data_005E0E70;
    M2C_FIELD(obj, void **, 0x10C8) = (void *)((u8 *)&data_005E0E70 + 0x50);
    M2C_FIELD(obj, s8 *, 0x10EC) = (s8)arg5;
    M2C_FIELD(obj, s8 *, 0x10ED) = (s8)arg4;
    M2C_FIELD(obj, u8 **, 0x14) = obj + 0x10C8;
    if ((s16)arg4 == 1) {
        M2C_FIELD(obj, s64 *, 0x10D4) = M2C_FIELD(&data_00589C98, s64 *, 0x64);
        M2C_FIELD(obj, s64 *, 0x10DC) = M2C_FIELD(&data_00589C98, s64 *, 0x6C);
        M2C_FIELD(obj, nw::lyt::Vec2 *, 0x10E4) = M2C_FIELD(&data_00589C98, nw::lyt::Vec2 *, 0x74);
    } else {
        M2C_FIELD(obj, s64 *, 0x10D4) = M2C_FIELD(&data_00589C98, s64 *, 0x7C);
        M2C_FIELD(obj, s64 *, 0x10DC) = M2C_FIELD(&data_00589C98, s64 *, 0x84);
        M2C_FIELD(obj, nw::lyt::Vec2 *, 0x10E4) = M2C_FIELD(&data_00589C98, nw::lyt::Vec2 *, 0x8C);
    }
    s32 adj = M2C_FIELD(obj, s32 *, 0x10D8);
    u8 *self = obj + (adj >> 1);
    void (*fn)(u8 *, s32);
    if (adj & 1) {
        u8 *vt = M2C_FIELD(self, u8 **, 0);
        fn = M2C_FIELD(vt, void (**)(u8 *, s32), M2C_FIELD(obj, s32 *, 0x10D4));
    } else {
        fn = M2C_FIELD(obj, void (**)(u8 *, s32), 0x10D4);
    }
    fn(self, arg3);
    return obj;
}
