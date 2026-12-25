//@flags: O2
//! DllBattle:0x00078F30 sub_DllBattle_00078F30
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


extern "C" u8 *sub_DllBattle_00000540(...);
extern "C" s32 sub_DllBattle_00064544(...);


extern u8 data_DllBattle_00109364[];
static inline void Hide(u8 *w, int id, s8 *f) {
    u8 *p = sub_DllBattle_00000540(M2C_FIELD(w, s32 *, 0x14), id);
    M2C_FIELD(p, u8 *, 0xB7) = (u8) (M2C_FIELD(p, u8 *, 0xB7) & 0xFE);
    *f = 0;
}
extern "C" void sub_DllBattle_00078F30(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    u8 *temp_r4;

    if (M2C_FIELD((u8 *)data_DllBattle_00109364, s32 *, 0x64) != 0x1932) {
        M2C_FIELD((u8 *)data_DllBattle_00109364, s32 *, 0x64) = 0x1932;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x190);
    if (arg2 != 0) {
        sub_DllBattle_00064544(temp_r0 + 0x650, arg1, arg3);
        return;
    }
    if (arg1 != 0) {
        temp_r4 = (u8 *) (temp_r0 + 0x650);
        Hide(temp_r4, 0x31, (s8 *)temp_r4 + 0xF9);
    } else {
        temp_r4 = (u8 *) (temp_r0 + 0x650);
        Hide(temp_r4, 0x30, (s8 *)temp_r4 + 0xF8);
    }
}
