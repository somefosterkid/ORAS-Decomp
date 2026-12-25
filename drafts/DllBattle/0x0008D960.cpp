//! DllBattle:0x0008D960 sub_DllBattle_0008D960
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


extern "C" void sub_DllBattle_00000578(s32, s32 *, int);
extern "C" s32 sub_DllBattle_00001268(s32);
extern "C" s32 sub_DllBattle_00001878(s32, s32);
extern "C" s32 sub_DllBattle_00001880(s32, s32);




static __forceinline void Call1(const s32 &a0, s32 * const &a1, const s32 &a2) { sub_DllBattle_00000578(a0, a1, a2); }
static __forceinline void Piece1(s32 arg0, s32 *v) { sub_DllBattle_00000578(arg0, &v[1], 1); }
extern "C" void sub_DllBattle_0008D960(s32 arg0, u8 **arg1) {
    s32 v[5];
    s32 var_r6;
    s32 kind;
    s32 temp_r0;
    s32 temp_r0_2;
    u8 *temp_r4;
    Piece1(arg0, v);
    Call1(arg0, &v[3], 1);
    sub_DllBattle_00000578(arg0, &v[4], 1);
    temp_r0 = M2C_FIELD(((u8 **)((u8 *)(arg1) + (v[1] * 4))), s32 *, 0x6D4);
    v[1] = temp_r0;
    if ((v[3] == 8) && (temp_r0 == 0)) {
        temp_r0_2 = M2C_FIELD(*arg1, s32 (**)(u8 **), 0x120)(arg1);
        switch (temp_r0_2) {
        case 1:
            v[3] = 9;
            break;
        case 2:
            v[3] = 0xA;
            break;
        }
    }
    kind = v[3];
    {
        u8 * rc = M2C_FIELD(((u8 **)((u8 *)(arg1) + (v[1] * 4))), u8 **, 0x118);
        temp_r4 = rc;
    }
    var_r6 = (v[4] != 0);
    if ((M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 (**)(u8 *), 0x98)(temp_r4) != 0) && (sub_DllBattle_00001268(M2C_FIELD(temp_r4, s32 *, 0x108)) != 0)) {
        sub_DllBattle_00001878(M2C_FIELD(temp_r4, s32 *, 0x108), kind);
        sub_DllBattle_00001880(M2C_FIELD(temp_r4, s32 *, 0x108), var_r6);
    }
}
