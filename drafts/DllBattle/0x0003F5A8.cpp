//@flags: fpregO2
//! DllBattle:0x0003F5A8 sub_DllBattle_0003F5A8
#include "types.h"
#include "DllBattle/Btl_SeGate.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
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


extern "C" s32 sub_DllBattle_0005D648(...);
extern "C" void sub_DllBattle_000A64D8(s32, u16, s8);



//! DllBattle:0x0003F5A8 sub_DllBattle_0003F5A8
static inline s32 Get8FC(u8 *p) { return M2C_FIELD(p, s32 *, 0x8FC); }
extern "C" s32 sub_DllBattle_0003F5A8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 arg3_c = arg3;
    if (data_DllBattle_00109364.m_64 != 0xB78) {
        data_DllBattle_00109364.m_64 = 0xB78;
    }
    if (reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf55() != 0) {
        return 1;
    }
    s32 arg4_3 = arg3_c;
    s32 arg5_2 = arg2;
    sub_DllBattle_000A64D8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x190), s32 *, 0x8FC), arg1, arg5_2);
    u8 *temp_r0 = M2C_FIELD(arg0, u8 **, 0x190);
    sub_DllBattle_0005D648(temp_r0 + 0x3DC, Get8FC(temp_r0), 0, arg4_3, 0, 0);
    return 1;
}
