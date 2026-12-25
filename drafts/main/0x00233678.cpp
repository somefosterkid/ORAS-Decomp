//@flags: fpreg
//! 0x00233678 sub_main_00233678
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_main_00163EB4(...);
extern "C" s32 sub_main_00173464(...);
extern "C" s32 sub_main_002AE174(...);
extern "C" s32 sub_main_002AE29C(...);





extern s32 sub_main_002338CC;

extern "C" void sub_main_00233678(s32 unused, u8 *arg0, u8 *arg1, s32 arg2, s32 *arg3, f32 arg4) {
    s32 sp4;
    u8 *sp10;
    s32 sp14[8];
    s32 sp24;
    u8 *sp28;
    u8 *temp_r1;
    u8 *temp_r1_2;

    sp24 = 0x10001;
    sub_main_00173464(&sp4, &sp24);
    if (arg2 == 0) {
        temp_r1_2 = M2C_FIELD(arg1, u8 **, 0x90);
        M2C_FIELD(M2C_FIELD(temp_r1_2, u8 **, 0), s32 (**)(u8 **, u8 *, s32, s32 *, f32), 0x70)(&sp28, temp_r1_2, arg2, arg3, arg4);
        M2C_FIELD(&sp10, u8 **, 0) = M2C_FIELD(&sp28, u8 **, 0);
        CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(&sp10, s32 *, 4), (const u32 *) &M2C_FIELD(&sp28, s32 *, 4));
        sub_main_00163EB4(&sp4, &sp10);
        sub_main_00163EB4(M2C_FIELD(arg1, u8 **, 0x90), 0);
        sub_main_002AE174(M2C_FIELD(arg1, u8 **, 0x90), 0);
        sub_main_00163EB4(arg1, 0);
        sub_main_002AE174(arg1, 0);
        M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x90), s32 *, 0x74) = 0;
        sub_main_002AE29C(M2C_FIELD(arg1, u8 **, 0x90));
        M2C_FIELD(arg1, u8 **, 0x90) = 0;
    } else {
        M2C_FIELD(arg1, s32 *, 0x94) = arg2;
        M2C_FIELD(arg1, s32 *, 0x98) = (s32) *arg3;
        temp_r1 = M2C_FIELD(arg1, u8 **, 0x90);
        sp10 = arg1;
        M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 0), s32 (**)(s32 *, u8 *, s32 *, u8 **, f32), 0x70)(sp14, temp_r1, &sub_main_002338CC, &sp10, arg4);
        M2C_FIELD(&sp28, u8 **, 0) = M2C_FIELD(sp14, u8 **, 0);
        CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(&sp28, s32 *, 4), (const u32 *) &M2C_FIELD(sp14, s32 *, 4));
        sub_main_00163EB4(&sp4, &sp28);
    }
    CopyBlockTo<u32, 3>((u32 *) &M2C_FIELD(arg0, s32 *, 0), (const u32 *) &M2C_FIELD(&sp4, s32 *, 0));
}
