//! DllConfig:0x0000363C sub_DllConfig_0000363C
#include "types.h"
#include "DllConfig/Unk_DllConfig_Words8.h"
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

extern "C" void sub_DllConfig_00000560(u8 *a0, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u8 sub_DllConfig_00000568(s32 a0);
extern "C" u8 sub_DllConfig_00000570(s32 a0);
extern "C" u8 sub_DllConfig_00000578(s32 a0);
extern "C" s32 sub_DllConfig_000001F8(s32 a0);
extern "C" u8 sub_DllConfig_00000520(s32 a0);
extern "C" u8 sub_DllConfig_00000580(s32 a0);
extern "C" u8 sub_DllConfig_00000588(s32 a0);
extern "C" void sub_DllConfig_00002040(u8 *a0, u8 *a1, u8 *a2);
extern "C" u8 *sub_DllConfig_000002A0(u32 size, void *heap);
extern "C" u8 *sub_DllConfig_00002A54(u8 *a0, u8 *a1, void *a2, s32 a3, u8 *a4);
extern "C" u8 *sub_DllConfig_0000140C(u8 *a0, u8 **a1);
extern "C" u8 *sub_DllConfig_00002DD0(u8 *a0, u8 **a1);

extern u8 data_DllConfig_00004000[];

static __forceinline void CopyWord(u8 *dst, s32 dstOff, const u8 *src, s32 srcOff)
{
    M2C_FIELD(dst, s32 *, dstOff) = M2C_FIELD(src, s32 *, srcOff);
}

extern "C" s32 sub_DllConfig_0000363C(u8 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    u8 *var;
    u8 *temp_r0;
    sub_DllConfig_00000560(&M2C_FIELD(arg0, u8 *, 0x20), 0x81, 0x400000, 0x82, 0x1000000);
    temp_r5 = *M2C_FIELD(arg0, s32 **, 0x48) + 0x14C00 + 0x368;
    M2C_FIELD(arg0, u8 *, 0x53) = sub_DllConfig_00000568(temp_r5);
    M2C_FIELD(arg0, u8 *, 0x54) = sub_DllConfig_00000570(temp_r5);
    M2C_FIELD(arg0, u8 *, 0x55) = sub_DllConfig_00000578(temp_r5);
    if (sub_DllConfig_000001F8(temp_r5) != 0) {
        M2C_FIELD(arg0, u8 *, 0x58) = sub_DllConfig_00000520(temp_r5);
    }
    M2C_FIELD(arg0, u8 *, 0x56) = sub_DllConfig_00000580(temp_r5);
    M2C_FIELD(arg0, u8 *, 0x57) = sub_DllConfig_00000588(temp_r5);
    sub_DllConfig_00002040(&M2C_FIELD(arg0, u8 *, 0x4D), &M2C_FIELD(arg0, u8 *, 0x53), &M2C_FIELD(arg0, u8 *, 0x4D));
    temp_r5_2 = *M2C_FIELD(arg0, s32 **, 0x48) + 0x14C00 + 0x368;
    var = sub_DllConfig_000002A0(0x28, M2C_FIELD(arg0, void **, 0x24));
    if (var != 0) {
        var = sub_DllConfig_00002A54(var, &M2C_FIELD(arg0, u8 *, 0x20), M2C_FIELD(arg0, void **, 0x44), temp_r5_2, &M2C_FIELD(arg0, u8 *, 0x4C));
    }
    M2C_FIELD(arg0, u8 **, 0x5C) = var;
    var = sub_DllConfig_000002A0(0x30, M2C_FIELD(arg0, void **, 0x24));
    if (var != 0) {
        var = sub_DllConfig_0000140C(var, (u8 **)(M2C_FIELD(arg0, u8 **, 0x5C)));
    }
    M2C_FIELD(arg0, u8 **, 0x60) = var;
    var = sub_DllConfig_000002A0(0x3C, M2C_FIELD(arg0, void **, 0x24));
    if (var != 0) {
        var = sub_DllConfig_00002DD0(var, (u8 **)(M2C_FIELD(arg0, u8 **, 0x5C)));
    }
    { u8 **at_3 = &M2C_FIELD(arg0, u8 **, 0x64); *at_3 = var; }
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x60);
    M2C_FIELD(temp_r0, Unk_DllConfig_Words8 *, 0x24) = M2C_FIELD(data_DllConfig_00004000, Unk_DllConfig_Words8 *, 0x38);
    M2C_FIELD(temp_r0, u8 *, 0x2C) = 0;
    M2C_FIELD(arg0, u64 *, 0x6C) = M2C_FIELD(data_DllConfig_00004000, u64 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    return 1;
}
