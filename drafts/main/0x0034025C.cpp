//! 0x0034025C sub_main_0034025C
#include "types.h"
#include "main/Unk_main_Obj2D.h"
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

extern "C" s32 sub_main_0045C024(void);
extern "C" void sub_main_00340030(u8 *obj, s32 a, s32 b);
extern "C" s32 sub_main_0016A394(u8 *obj, s32 v);
extern "C" s32 sub_main_0045C050(u8 *obj);
extern "C" s32 sub_main_0045C0A8(u8 *obj, s32 v);
extern "C" s32 sub_main_0044FC88(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_main_0033B918(u8 *obj, s32 v);

static __forceinline s32 Step1(u8 *arg0, s32 arg1, const s32 msg, u8 kept) {
    if (arg1 != 0) {
        if (sub_main_0045C024() != 0) {
            sub_main_00340030(arg0, 0xD6, 1);
            {
                u8 *at = &M2C_FIELD(arg0, u8 *, 0x15C);
                *at = 2;
            }
            u8 *part = arg0 + 0x13C;
            M2C_FIELD(M2C_FIELD(part, u8 **, 0x0), u8 *, 0x2D) = 0;
            M2C_FIELD(M2C_FIELD(part, u8 **, 0x0), Unk_main_Obj2D **, 0x1094)->Set2D(0);
            return sub_main_0044FC88(msg - 0x23, 0, -1, 0);
        }
        {
            u8 *ctl = M2C_FIELD(arg0, u8 **, 0x158);
            u8 kind = M2C_FIELD(ctl, u8 *, 0x25);
            s32 got;
            if (kind != 0) {
                got = sub_main_0016A394(arg0 + 0x50, kind);
            } else {
                got = sub_main_0045C050(ctl + 8);
            }
            s32 res = sub_main_0044FC88(msg, 0, -1, 0);
            if (got != 0) {
                sub_main_00340030(arg0, 3, 0);
                M2C_FIELD(arg0, u8 *, 0x15C) = kept;
                M2C_FIELD(arg0, Unk_main_Obj2D **, 0x13C)->Set2D(0);
                return sub_main_0033B918(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x13C), u8 **, 0x1094), 0);
            }
            return res;
        }
    }
    {
        s32 got = sub_main_0045C0A8(M2C_FIELD(arg0, u8 **, 0x158) + 8, arg1);
        if (got != 0) {
            sub_main_00340030(arg0, 5, 0);
            M2C_FIELD(arg0, u8 *, 0x15C) = kept;
            M2C_FIELD(arg0, Unk_main_Obj2D **, 0x13C)->Set2D(0);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x13C), Unk_main_Obj2D **, 0x1094)->Set2D(0);
        }
        return sub_main_0044FC88(msg, 0, -1, 0);
    }
}
extern "C" s32 sub_main_0034025C(u8 *arg0, s32 arg1) {
    const s32 msg = 0x6002F;
    u8 kept = 2;
    u8 h0 = kept;
    return Step1(arg0, arg1, msg, h0);
}
