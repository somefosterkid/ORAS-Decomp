//! DllBattle:0x00072080 sub_DllBattle_00072080
#include "types.h"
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

extern "C" void sub_DllBattle_0006F5B4(u8 *p);
extern "C" void sub_DllBattle_00077C40(u8 *p);
extern "C" void sub_DllBattle_00000418(u8 *p, s32 n);

extern "C" void sub_DllBattle_00072080(u8 *arg0, s32 arg1, s32 arg2) {
    u8 flags;
    s32 temp_r0;
    temp_r0 = (s32) (arg0 + (arg1 * 0x430) + 0x1000);
    u8 *p = (u8 *) (temp_r0 + 0x274);
    u8 *p_s = p;
    M2C_FIELD(arg0, u8 **, 0x1250) = p;
    M2C_FIELD(arg0, u8 **, 0x1254) = p + 0x74;
    M2C_FIELD(arg0, u8 **, 0x1258) = p + 0xE8;
    M2C_FIELD(arg0, u8 **, 0x125C) = p + 0x15C;
    M2C_FIELD(arg0, u8 **, 0x1260) = p + 0x1D0;
    M2C_FIELD(arg0, u8 **, 0x1264) = p + 0x244;
    M2C_FIELD(arg0, u8 **, 0x1268) = p + 0x2B8;
    M2C_FIELD(arg0, u8 **, 0xDB4) = p + 0x32C;
    M2C_FIELD(arg0, u8 **, 0x40FC) = p + 0x338;
    M2C_FIELD(arg0, u8 **, 0x4100) = p + 0x34C;
    M2C_FIELD(arg0, u8 **, 0xDB8) = p + 0x360;
    M2C_FIELD(arg0, u8 **, 0x1270) = p_s + 0x3E8;
    M2C_FIELD(arg0, u8 **, 0x126C) = p_s + 0x3A4;
    M2C_FIELD(arg0, u8 **, 0xDBC) = p_s + 0x366;
    M2C_FIELD(arg0, u8 **, 0xDC0) = p_s + 0x385;
    M2C_FIELD(arg0, u8 *, 0x108B) = M2C_FIELD(p_s, u8 *, 0x42C);
    flags = M2C_FIELD(arg0, u8 *, 0x1093);
    flags = (u8)((flags & ~8) | (8 & (M2C_FIELD(p_s, u8 *, 0x42D) << 3)));
    M2C_FIELD(arg0, u8 *, 0x1093) = flags;
    { u8 rc = (u8)((flags & ~0x10) | (0x10 & (M2C_FIELD(p_s, u8 *, 0x42E) << 4))); flags = rc; }
    M2C_FIELD(arg0, u8 *, 0x1093) = flags;
    if (arg2 != 0) {
        sub_DllBattle_0006F5B4(p_s);
        sub_DllBattle_0006F5B4(M2C_FIELD(arg0, u8 **, 0x1254));
        sub_DllBattle_0006F5B4(M2C_FIELD(arg0, u8 **, 0x1258));
        sub_DllBattle_0006F5B4(M2C_FIELD(arg0, u8 **, 0x125C));
        sub_DllBattle_0006F5B4(M2C_FIELD(arg0, u8 **, 0x1260));
        sub_DllBattle_0006F5B4(M2C_FIELD(arg0, u8 **, 0x1264));
        sub_DllBattle_0006F5B4(M2C_FIELD(arg0, u8 **, 0x1268));
        u8 *q = M2C_FIELD(arg0, u8 **, 0xDB4);
        M2C_FIELD(q, s16 *, 0) = 0;
        M2C_FIELD(q, u8 *, 2) = 0xA;
        M2C_FIELD(q, u8 *, 3) = 0xA;
        M2C_FIELD(q, u8 *, 4) = 0;
        M2C_FIELD(q, u8 *, 5) = (u8)(M2C_FIELD(q, u8 *, 5) & ~3);
        M2C_FIELD(q, s32 *, 8) = 0;
        u8 *t = M2C_FIELD(arg0, u8 **, 0x40FC);
        M2C_FIELD(t, s32 *, 0) = 0;
        M2C_FIELD(t, s32 *, 4) = 0;
        M2C_FIELD(t, s32 *, 8) = 0;
        M2C_FIELD(t, s32 *, 0xC) = 0;
        M2C_FIELD(t, s32 *, 0x10) = 0;
        t = M2C_FIELD(arg0, u8 **, 0x4100);
        M2C_FIELD(t, s32 *, 0) = 0;
        M2C_FIELD(t, s32 *, 4) = 0;
        M2C_FIELD(t, s32 *, 8) = 0;
        M2C_FIELD(t, s32 *, 0xC) = 0;
        M2C_FIELD(t, s32 *, 0x10) = 0;
        sub_DllBattle_00077C40(M2C_FIELD(arg0, u8 **, 0xDB8));
        sub_DllBattle_00000418(M2C_FIELD(arg0, u8 **, 0xDBC), 0x1F);
        sub_DllBattle_00000418(M2C_FIELD(arg0, u8 **, 0xDC0), 0x1F);
        sub_DllBattle_00000418(M2C_FIELD(arg0, u8 **, 0x126C), 0x44);
        sub_DllBattle_00000418(M2C_FIELD(arg0, u8 **, 0x1270), 0x44);
        M2C_FIELD(arg0, u8 *, 0x108B) = 0xA;
        M2C_FIELD(arg0, u8 *, 0x1093) = (u8)((M2C_FIELD(arg0, u8 *, 0x1093) & ~8) | 0x10);
    }
}
