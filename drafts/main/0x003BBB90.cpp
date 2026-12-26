//@flags: fpreg
//! 0x003BBB90 sub_main_003BBB90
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

extern "C" u8 *sub_main_003BD310(s32 a0);
extern "C" u8 *sub_main_003B80D0(u8 *a0, u8 *a1, const s32 *a2);
extern "C" s32 sub_main_0019BE4C(s32 *out, s32 a1, u8 *a2);
extern "C" s32 sub_main_001FC470(s32 a0);
extern "C" void sub_main_0016037C(s32 result);
extern "C" void sub_main_003B8068(u8 *a0, s32 a1, s32 a2);
extern const s32 data_005DE994[];
extern const s32 data_005DEBE8[];
extern const s32 data_005B977C[];

// Note: the three vtable stores (self+0x10, self+0x0 and r4+0x0 are not written here) need a class with
// virtual functions in a HEADER block; honest.py refuses them as hand-stored. Kept as M2C_FIELD until that header exists.
extern "C" u8 *sub_main_003BBB90(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 arg1_c = arg1;
    s32 sp0;
    s32 result;
    u8 *self;
    u8 *ret;
    u8 *obj;
    u8 *tail;
    
    self = sub_main_003BD310(arg0);
    u8 *part = self + 0x10;
    M2C_FIELD(part, const s32 **, 0x0) = data_005DE994;
    const s32 *table1 = data_005B977C;
    M2C_FIELD(part, const s32 **, 0x4) = table1;
    M2C_FIELD(self, const s32 **, 0) = data_005DEBE8;
    ret = sub_main_003B80D0(self + 0x18, self, table1);
    obj = ret - 0x18;
    {
        s32 *at_3 = &M2C_FIELD(ret, s32 *, 0x38);
        *at_3 = 0;
    }
    tail = ret + 0x3C;
    M2C_FIELD(tail, s32 *, 0) = 0;
    u8 * obj_in = obj;
    {
        s32 *at = &M2C_FIELD(tail, s32 *, 4);
        *at = 0;
    }
    M2C_FIELD(tail, s32 *, 8) = 0;
    M2C_FIELD(obj_in, s32 *, 0x7C) = 0;
    M2C_FIELD(obj_in, s32 *, 0x64) = 0;
    M2C_FIELD(obj_in, s8 *, 0x68) = 1;
    M2C_FIELD(obj_in, s32 *, 0x6C) = 0x7FFFFFFF;
    {
        s32 *rt_3 = &M2C_FIELD(obj_in, s32 *, 0x70);
        rt_3[0] = arg3;
        rt_3[1] = 1;
    }
    M2C_FIELD(obj_in, s32 **, 0x78) = arg2;
    M2C_FIELD(obj_in, s32 *, 0x7C) = 0;
    result = sub_main_0019BE4C(&sp0, *arg2, obj_in + 0x78);
    if (obj_in != 0) {
        sub_main_0016037C(result);
    }
    M2C_FIELD(obj_in, s32 *, 0x80) = sub_main_001FC470(sp0);
    M2C_FIELD(obj_in, s32 *, 0x84) = -2;
    M2C_FIELD(obj_in, u8 **, 0x5C) = obj_in;
    sub_main_003B8068(obj_in + 0x18, 0x20, arg1_c);
    return obj_in;
}
