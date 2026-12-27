//@flags: fpregO2
//! 0x00316D54 sub_main_00316D54
#include "types.h"
#include "MathTypes.h"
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

extern "C" u8 *sub_main_002F7D04(u8 *arg0, s32 arg1, u8 *arg2, u8 *arg3);
extern "C" const Mtx34 *sub_main_0017A428(void);
extern "C" const Mtx44 *sub_main_0017A4A8(void);
extern "C" void sub_main_001452B4(Mtx34 *dst, const Mtx34 *src);
extern "C" void sub_main_0015EB50(Mtx44 *dst, const Mtx44 *src);
// vtable of the class built here: the game stores its address (ldr r1,[pc] = &data_005DBCA8) at +0 of the object
extern "C" const u8 data_005DBCA8[];

static __forceinline void CopyIdentity34(Mtx34 *dst) {
    sub_main_001452B4(dst, sub_main_0017A428());
}

static __forceinline void CopyIdentity44(Mtx44 *dst) {
    sub_main_0015EB50(dst, sub_main_0017A4A8());
}

static inline void Part_sub_main_00316D54(u8 *obj) {
    M2C_FIELD(obj, const u8 **, 0) = data_005DBCA8;
    CopyIdentity34(&M2C_FIELD(obj, Mtx34 *, 0x148));
}
extern "C" u8 *sub_main_00316D54(u8 *arg0, s32 arg1, u8 *arg2, u8 *arg3, f32 arg_s0, u8 *arg4, u8 *arg5, s32 arg6) {
    u8 * r_ = sub_main_002F7D04(arg0, arg1, arg2, arg3);
    u8 *obj = r_;
    Part_sub_main_00316D54(r_);
    s32 val = 0;
    CopyIdentity34(&M2C_FIELD(obj, Mtx34 *, 0x178));
    Mtx44 * h0 = &M2C_FIELD(obj, Mtx44 *, 0x1A8);
    CopyIdentity44(h0);
    CopyIdentity44(&M2C_FIELD(obj, Mtx44 *, 0x1E8));
    CopyIdentity34(&M2C_FIELD(obj, Mtx34 *, 0x228));
    M2C_FIELD(obj, s32 *, 0x258) = M2C_FIELD(arg4, s32 *, 0);
    M2C_FIELD(obj, u8 *, 0x25C) = M2C_FIELD(arg4, u8 *, 4);
    M2C_FIELD(arg4, s32 *, 0) = val;
    M2C_FIELD(obj, s32 *, 0x260) = M2C_FIELD(arg5, s32 *, 0);
    M2C_FIELD(obj, u8 *, 0x264) = M2C_FIELD(arg5, u8 *, 4);
    M2C_FIELD(arg5, s32 *, 0) = val;
    M2C_FIELD(obj, s32 *, 0x268) = val;
    M2C_FIELD(obj, s32 *, 0x26C) = val;
    M2C_FIELD(obj, f32 *, 0x294) = arg_s0;
    M2C_FIELD(obj, u8 *, 0x298) = (u8) arg6;
    return obj;
}
