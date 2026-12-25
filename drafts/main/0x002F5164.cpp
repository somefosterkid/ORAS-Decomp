//@flags: fpreg
//! 0x002F5164 sub_main_002F5164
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


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_0019B668(...);
extern "C" s32 sub_main_003031FE(...);



extern u8 *data_0061E0BC;
extern s32 data_0062F878;
extern s32 data_006AD54C;

template <class T> static inline void PushCmd(s32 kind, s32 reg, T src) {
    u8 *p = data_0061E0BC;
    M2C_FIELD(p, s32 *, 0) = kind;
    M2C_FIELD(p, s32 *, 4) = reg;
    sub_main_0019B668(p + 8, src, 0xBF02C1);
    data_0061E0BC += 0x40;
}
extern "C" void sub_main_002F5164(u8 *arg0, s32 arg1) {
    if (!(data_0062F878 & 1) && (sub_main_003031FE(&data_0062F878) != 0)) {
        M2C_FIELD(&data_006AD54C, f32 *, 0) = 1.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 4) = 0.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 8) = 0.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 0xC) = 0.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 0x10) = 0.0f;
        M2C_FIELD(((u8 *)&data_006AD54C + 0x10), f32 *, 4) = 1.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 0x18) = 0.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 0x1C) = 0.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 0x20) = 0.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 0x24) = 0.0f;
        M2C_FIELD(((u8 *)&data_006AD54C + 0x24), f32 *, 4) = 1.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 0x2C) = 0.0f;
        sub_00126174(&data_0062F878);
    }
    PushCmd(0x80000000, 0xF02C0, &data_006AD54C);
    PushCmd(0x80000003, 0xF02C0, arg1 + 0x1BC);
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}
