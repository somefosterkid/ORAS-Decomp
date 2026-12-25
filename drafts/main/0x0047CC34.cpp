//@flags: fpreg
//! 0x0047CC34 sub_main_0047CC34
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


extern "C" s32 sub_main_0011F074(...);
extern "C" s32 sub_main_00133218(...);
extern "C" s32 sub_main_00139DA4(...);
extern "C" s32 sub_main_004C7224(...);




#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"
typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
static inline s32 ihget_ub_main_0047CC34_0_c(u8 * p) { return M2C_FIELD(p, s32 *, 4); }
extern "C" void sub_main_0047CC34(u8 *arg0) {
    u8 *arg0_c = arg0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    const int kHeldF4240 = 0xF4240;

    { u8 * rc = M2C_FIELD(arg0_c, u8 **, 4); temp_r0 = rc; }
    if (temp_r0 != 0) {
        if ((sub_main_004C7224(ihget_ub_main_0047CC34_0_c(temp_r0), arg0_c + 8) != 0) && (M2C_FIELD(arg0_c, s32 *, 8) != 0)) {
            goto block_15;
        }
        sub_main_0011F074(0, 0, 0);
loop_7:
        if ((temp_r0_2 = M2C_FIELD(arg0_c, u8 **, 4)) != 0) {
            if ((sub_main_004C7224(ihget_ub_main_0047CC34_0_c(temp_r0_2), arg0_c + 8) != 0) && (M2C_FIELD(arg0_c, s32 *, 8) != 0)) {
                goto block_15;
            }
            { int k0 = kHeldF4240; int k1 = 0; sub_main_00133218(k0, k1);
             }goto loop_7;
        }
        goto block_14;
    }
block_14:
    if (M2C_FIELD(arg0_c, s32 *, 8) != 0) {
block_15:
  sub_main_00139DA4(*(void **)(arg0 + 8));
    }
    M2C_FIELD(arg0_c, u8 **, 4) = 0;
    M2C_FIELD(arg0_c, s32 *, 8) = 0;
    M2C_FIELD(arg0_c, s32 *, 0xC) = 0;
}
