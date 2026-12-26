//! DllBattle:0x0005DAB4 sub_DllBattle_0005DAB4
#include "types.h"
extern "C" s32 sub_DllBattle_000004D0(s32 a0, s32 a1, s32 a2); // protovar: shared header include/DllBattle/sub_DllBattle_000004D0.h
extern "C" s32 sub_DllBattle_000004D8(s32 a0, s32 a1, float a2); // protovar: shared header include/DllBattle/sub_DllBattle_000004D8.h
extern "C" s32 sub_DllBattle_000004E0(s32 a0, s32 a1); // protovar: shared header include/DllBattle/sub_DllBattle_000004E0.h
extern "C" s32 sub_DllBattle_00000500(s32 a0, s32 a1, s32 a2); // protovar: shared header include/DllBattle/sub_DllBattle_00000500.h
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










static inline void Play(u8 *p, s32 motion)
{
    sub_DllBattle_000004D0(M2C_FIELD(p, s32 *, 0x14), motion, 1);
    sub_DllBattle_000004D8(M2C_FIELD(p, s32 *, 0x14), motion, 0.0f);
}
//! DllBattle:0x0005DAB4 sub_DllBattle_0005DAB4
extern "C" void sub_DllBattle_0005DAB4(u8 *arg0, s32 arg1) {
    u8 *arg0_c = arg0;
    s8 var_r0;
    u8 *temp_r1;
    u8 *temp_r4;

    if (M2C_FIELD(*M2C_FIELD(arg0_c, u8 ***, 0), s32 (**)(...), 0x64)(M2C_FIELD(arg0_c, u8 ***, 0)) != 4) {
        var_r0 = arg1 & 1;
    } else if (arg1 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    temp_r4 = arg0_c + 0x4C0;
    M2C_FIELD(arg0_c, s8 *, 0x57C) = var_r0;
    temp_r1 = temp_r4 + var_r0;
    M2C_FIELD(temp_r1, s8 *, 0xBD) = 0;
    u8* a_72 = temp_r1;
    M2C_FIELD(a_72, s8 *, 0xBF) = 0xFF;
    if (var_r0 != 0) {
        const s32 &kind = 3;
        sub_DllBattle_000004E0(M2C_FIELD(temp_r4, s32 *, 0x14), kind);
        { s32 one = 1; s32 zero = 0; sub_DllBattle_00000500(M2C_FIELD(temp_r4, s32 *, 0x14), one, zero); }
        Play(temp_r4, 1);
        return;
    }
    sub_DllBattle_000004E0(M2C_FIELD(temp_r4, s32 *, 0x14), 2);
    { s32 k = 0; sub_DllBattle_00000500(M2C_FIELD(temp_r4, s32 *, 0x14), k, k); }
    Play(temp_r4, 0);
}
