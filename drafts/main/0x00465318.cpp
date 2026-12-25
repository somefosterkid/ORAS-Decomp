//! 0x00465318 sub_main_00465318
#include "types.h"
#include "Unk_Time64.h"
#include "proto/sub_main_0017CA44.h"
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

extern "C" void sub_main_001399F0(void *a0);
extern "C" void sub_main_0017CA2C(void *a0, void *a1);
extern "C" s32 sub_main_0016AC24(void *a0);
extern "C" s8 sub_main_0013E928(void *a0);
extern "C" s8 sub_main_0013E984(void *a0);
extern "C" s8 sub_main_0013E9F0(void *a0);
extern "C" s8 sub_main_0013EA4C(void *a0);

static __forceinline void Fill(Unk_Time64 *t, const u8 *date) {
    sub_main_0017CA44(t, *(const s32 *)(date + 0xC), *(const s8 *)(date + 0x10), *(const s8 *)(date + 0x11), *(const s8 *)(date + 0x13), *(const s8 *)(date + 0x14), *(const s8 *)(date + 0x15), *(const s16 *)(date + 0x16));
}
extern "C" void sub_main_00465318(u8 *arg0, u8 *arg1) {
    Unk_Time64 sp10;
    Unk_Time64 sp18;

    sub_main_001399F0(&sp10);
    Unk_Time64 *out = &sp10;
    sub_main_0017CA44(&sp18, *(const s32 *)(arg1 + 0xC), *(const s8 *)(arg1 + 0x10), *(const s8 *)(arg1 + 0x11), *(const s8 *)(arg1 + 0x13), *(const s8 *)(arg1 + 0x14), *(const s8 *)(arg1 + 0x15), *(const s16 *)(arg1 + 0x16));
    sub_main_0017CA2C(&sp18, out);
    sub_00126174(&sp18);
M2C_FIELD(arg0, u32 *, 8) = (u32) ((((u32) sub_main_0016AC24(&sp10) & 0xFFFu)) | (((u32) M2C_FIELD(arg0, u32 *, 8) >> 0xC) << 0xC));
    M2C_FIELD(arg0, u32 *, 8) = (u32) ((0xF000u & ((u32) sub_main_0013E9F0(&sp10) << 0xC)) | (M2C_FIELD(arg0, u32 *, 8) & ~0xF000u));
    M2C_FIELD(arg0, u32 *, 8) = (u32) ((0x1F0000u & ((u32) sub_main_0013E928(&sp10) << 0x10)) | (M2C_FIELD(arg0, u32 *, 8) & ~0x1F0000u));
    M2C_FIELD(arg0, u32 *, 8) = (u32) ((0x03E00000u & ((u32) sub_main_0013E984(&sp10) << 0x15)) | (M2C_FIELD(arg0, u32 *, 8) & ~0x03E00000u));
    M2C_FIELD(arg0, u32 *, 8) = (u32) ((M2C_FIELD(arg0, u32 *, 8) & ~0xFC000000u) | ((u32) sub_main_0013EA4C(&sp10) << 0x1A));
    sub_00126174(&sp10);
}
