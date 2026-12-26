//@flags: O2
//! DllPorocCase:0x0000C764 sub_DllPorocCase_0000C764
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

struct Unk_main_vtable_005DCC80_Target;

extern "C" s32 sub_DllPorocCase_000004D4(void);
extern "C" s32 sub_DllPorocCase_0000021C(u8 *view);
extern "C" Unk_main_vtable_005DCC80_Target *sub_DllPorocCase_000004DC(u8 *view);
extern "C" s32 sub_DllPorocCase_000004E4(Unk_main_vtable_005DCC80_Target *target, u32 param, u32 flags);
extern "C" s32 sub_DllPorocCase_000006CC(s32 a0, s32 a1);
extern "C" void sub_DllPorocCase_000006D4(void *obj, s32 idx, s32 flag, s32 v, s32 zero);
extern "C" s32 sub_DllPorocCase_000006DC(void *obj, f32 v);
extern "C" void sub_DllPorocCase_000006EC(void *obj, s32 idx, s32 flag);
extern "C" void sub_DllPorocCase_00000BFC(void *obj, s32 *a, f32 *b);

static __forceinline void Draw(u8 *item, s32 n) {
    if (M2C_FIELD(item, u8 *, 0x21) != 0 && M2C_FIELD(item, void **, 0x10) != 0) {
        sub_DllPorocCase_000006D4(M2C_FIELD(item, void **, 0x10), n, 1, sub_DllPorocCase_000006CC(n, 1), 0);
    }
}

extern "C" void sub_DllPorocCase_0000C764(u8 *arg0) {
    if (sub_DllPorocCase_000004D4() == 0) {
        return;
    }
    s32 idx = sub_DllPorocCase_0000021C(arg0);
    sub_DllPorocCase_000004E4(sub_DllPorocCase_000004DC(arg0), idx, 0);
    switch (M2C_FIELD(arg0, s8 *, 0x11C)) {
    case 0:
        {
            u8 *p = M2C_FIELD(arg0, u8 **, 0xA8);
            Draw(p, sub_DllPorocCase_0000021C(arg0));
            if (M2C_FIELD(arg0, u8 *, 0x11D) != 4) {
                sub_DllPorocCase_000006DC(M2C_FIELD(arg0, void **, 0xB4), (f32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0), s16 *, 0xDC));
            }
        }
        break;
    case 1:
        break;
    case 2:
        {
            sub_DllPorocCase_000006EC(M2C_FIELD(arg0, void **, 0xAC), sub_DllPorocCase_0000021C(arg0), 1);
            s32 sp4;
            f32 sp0;
            sub_DllPorocCase_00000BFC(M2C_FIELD(arg0, void **, 0xE8), &sp4, &sp0);
            if (M2C_FIELD(arg0, void **, 0xEC) != 0) {
                sub_DllPorocCase_000006DC(M2C_FIELD(arg0, void **, 0xEC), sp0);
            }
        }
        break;
    }
}
