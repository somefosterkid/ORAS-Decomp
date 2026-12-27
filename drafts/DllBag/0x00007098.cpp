//@flags: fpreg
//! DllBag:0x00007098 sub_DllBag_00007098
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

struct Unk_Rec4_DllBag_0000C178;

extern "C" u16 *sub_DllBag_000005F8(s32);
extern "C" Unk_Rec4_DllBag_0000C178 *sub_DllBag_00000528(s32, s32, s32);
extern "C" Unk_Rec4_DllBag_0000C178 *sub_DllBag_00000600(s32, s32, u16);
extern "C" s32 sub_DllBag_00000368(s32, u16, s32);
extern "C" s32 sub_DllBag_000002D8(s32, u16);
extern "C" void sub_DllBag_0000A414(void *, s32, s32);
extern "C" s32 sub_DllBag_0000C178(void *, s32, Unk_Rec4_DllBag_0000C178 *, void *, s32, s32);
extern "C" void sub_DllBag_00009D10(u8 *, s32);
extern "C" void sub_DllBag_0000BFC8(u8 *, s32);
extern "C" void sub_DllBag_00000218(s8, u32, u32);

static inline void TwinHeld(u8 * h4, u8 kind, Unk_Rec4_DllBag_0000C178 * var, u8 * h6, int kHeld)
{
    if (kind == 0 || kind == 5) {
        sub_DllBag_0000BFC8(h6, M2C_FIELD(var, u16 *, 0));
    } else if (kind == kHeld || kind == 6 || kind == 2) {
        sub_DllBag_00009D10(h4, M2C_FIELD(var, u16 *, 0));
    }
}

extern "C" void sub_DllBag_00007098(u8 *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4) {
    u8 * h3 = arg0;
    u8 * h4 = h3;
    s32 flag;
    u8 kind;
    Unk_Rec4_DllBag_0000C178 *var;
    u8 *arg0_8 = h3 + 0x8;
    u8 *r4 = M2C_FIELD(arg0_8, u8 **, 0x50);
    if (M2C_FIELD(r4, u8 *, 0x44) == 1) {
        return;
    }
    u8 * h5 = h3;
    if (arg3 == -1) {
        flag = M2C_FIELD(arg0_8, u16 *, 0x30) != 0;
        sub_DllBag_0000C178(M2C_FIELD(r4, void **, 0), M2C_FIELD(r4, s32 *, 0x10), 0, &M2C_FIELD(h5, u8 *, 0x5C), flag, 1);
        kind = M2C_FIELD(M2C_FIELD(arg0_8, u8 **, 0x0), u8 *, 0);
        if (kind == 0 || kind == 5) {
            sub_DllBag_0000BFC8(h3, 0);
        } else if (kind == 1 || kind == 6 || kind == 2) {
            sub_DllBag_00009D10(h3, 0);
        }
        return;
    }
    s32 arg3_in = arg3;
    u8 * h6 = h3;
    if (M2C_FIELD(arg0_8, s32 *, 0x34) == 5) {
        s32 arg4_in = arg4;
        u16 *tbl = sub_DllBag_000005F8(M2C_FIELD(M2C_FIELD(h6, u8 **, 8), s32 *, 0x34));
        u16 sb = tbl[arg4_in];
        var = sub_DllBag_00000600(M2C_FIELD(M2C_FIELD(arg0_8, u8 **, 0x0), s32 *, 0x30), sub_DllBag_00000368(M2C_FIELD(r4, s32 *, 0x10), sb, 0xB), sb);
    } else {
        var = sub_DllBag_00000528(M2C_FIELD(M2C_FIELD(arg0_8, u8 **, 0x0), s32 *, 0x30), M2C_FIELD(arg0_8, s32 *, 0x34), arg4);
    }
    if (var == 0) {
        arg3 = 0;
        s8 h1 = (s8)arg3;
        s16 h0 = (s8)arg3;
        sub_DllBag_00000218(h0, arg3, h1);
        return;
    }
    r4 = r4;
    flag = M2C_FIELD(arg0_8, u16 *, 0x30) != 0;
    sub_DllBag_0000C178(M2C_FIELD(r4, void **, 0), M2C_FIELD(r4, s32 *, 0x10), var, &M2C_FIELD(h6, u8 *, 0x5C), flag, 1);
    if (M2C_FIELD(r4, u8 *, 0x34) == 0) {
        if (sub_DllBag_000002D8(M2C_FIELD(M2C_FIELD(arg0_8, u8 **, 0x0), s32 *, 0x34), M2C_FIELD(var, u16 *, 0)) == 0) {
            sub_DllBag_0000A414(M2C_FIELD(r4, void **, 0), arg3_in, 3);
        } else {
            sub_DllBag_0000A414(M2C_FIELD(r4, void **, 0), arg3_in, 1);
        }
    } else {
        sub_DllBag_0000A414(M2C_FIELD(r4, void **, 0), arg3_in, 2);
    }
    kind = M2C_FIELD(M2C_FIELD(arg0_8, u8 **, 0x0), u8 *, 0);
    TwinHeld(h4, kind, var, h6, 1);
}
