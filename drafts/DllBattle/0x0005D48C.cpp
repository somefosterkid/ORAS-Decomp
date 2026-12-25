//@flags: fpreg
//! DllBattle:0x0005D48C sub_DllBattle_0005D48C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */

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


extern "C" s32 sub_DllBattle_00001040(u32, f32);
extern "C" s32 sub_DllBattle_00001798(...);
extern "C" s32 sub_DllBattle_00001868(...);
extern "C" s32 sub_DllBattle_00001870(u32, s32, f32);
extern "C" s32 sub_DllBattle_000CF290(...);





//! DllBattle:0x0005D48C sub_DllBattle_0005D48C
extern "C" void sub_DllBattle_0005D48C(u8 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    int k61 = 0x54;
    u8 *arg0_c = arg0;
    if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0xE0)(arg0_c) == 0) {
        u32 temp_r8 = arg1 >> 1;
        u8 * temp_r6 = arg0_c + (arg1 * 4);
        u8 *p = M2C_FIELD(temp_r6, u8 **, 0x100);
        u16 a = M2C_FIELD(p, u16 *, 0x170);
        u16 b = M2C_FIELD(p, u16 *, 0x172);
        sub_DllBattle_00001798(temp_r8, a, (u8) b, arg3, 1);
        sub_DllBattle_00001868(temp_r8, M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x100), u8 **, 0), s32 (**)(...), 8)(M2C_FIELD(temp_r6, u8 **, 0x100)));
        sub_DllBattle_00001040(temp_r8, 1.0f);
        sub_DllBattle_00001870(temp_r8, 0, 1.0f);
        u8 * temp_r5 = arg0_c + (arg1 >> 1);
        M2C_FIELD(temp_r5, s8 *, 0x4BC) = 1;
        M2C_FIELD(temp_r5, s8 *, 0x4B8) = 1;
        if (arg2 != 0) {
            sub_DllBattle_000CF290(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), k61)(arg0_c), M2C_FIELD(arg0_c, s8 *, 0x4BB));
            M2C_FIELD(temp_r5, s8 *, 0x4B5) = 1;
            M2C_FIELD(arg0_c, s8 *, 0x4B4) = 1;
        }
    }
}
