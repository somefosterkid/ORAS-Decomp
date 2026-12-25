//@flags: fpreg
//! DllBattle:0x0004E680 sub_DllBattle_0004E680
#include "types.h"
#include "DllBattle/Btl_Spf0004E680.h"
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

extern "C" u8 *sub_DllBattle_0007C71C(u8 *self, u8 idx);
extern "C" void sub_DllBattle_00001538(u8 *p);
extern "C" s32 sub_DllBattle_00001540(s32 kind, s32 arg);
extern "C" void sub_DllBattle_00001548(void);
extern "C" s32 sub_DllBattle_000AD920(u16 v);

static __forceinline u8 *VTableOf(u8 *obj) { return M2C_FIELD(obj, u8 **, 0); }
static __forceinline u8 *Sub4Of(u8 *obj) { return M2C_FIELD(obj, u8 **, 4); }

extern "C" void sub_DllBattle_0004E680(u8 *arg0, s32 arg1, s8 arg2) {
    Btl_Spf0004E680 spf;
    spf.m_0 = arg1;
    spf.m_5 = 0;
    spf.m_d = M2C_FIELD(VTableOf(Sub4Of(arg0)), u8 (**)(...), 0x16C)(Sub4Of(arg0));
    spf.m_c = 0;
    spf.m_8 = sub_DllBattle_0007C71C(M2C_FIELD(VTableOf(Sub4Of(arg0)), u8 *(**)(...), 0x44)(Sub4Of(arg0)), M2C_FIELD(arg0, u8 *, 0x11));
    sub_DllBattle_00001538(M2C_FIELD(Sub4Of(arg0), u8 **, 0x1C));
    if (spf.m_d != 0 && sub_DllBattle_00001540(2, arg1) != 0) {
        spf.m_4 = M2C_FIELD(arg0, u8 *, 0x10);
    } else if (M2C_FIELD(VTableOf(Sub4Of(arg0)), s32 (**)(...), 0x60)(Sub4Of(arg0)) != 0 && sub_DllBattle_000AD920((u16)arg1) != 0) {
        spf.m_4 = 5;
    } else if (spf.m_d != 0 && sub_DllBattle_00001540(3, arg1) != 0 && M2C_FIELD(VTableOf(Sub4Of(arg0)), s32 (**)(...), 0x64)(Sub4Of(arg0)) == 0) {
        spf.m_4 = 0;
        spf.m_c = M2C_FIELD(arg0, u8 **, 0xC)[M2C_FIELD(arg0, u8 *, 0x11)];
    } else {
        spf.m_4 = 0;
    }
    sub_DllBattle_00001548();
    u8 *m24 = M2C_FIELD(arg0, u8 **, 0x24);
    M2C_FIELD(VTableOf(m24), void (**)(...), 0x18)(m24, &spf);
    M2C_FIELD(arg0, s8 *, 0x44) = arg2;
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
}
