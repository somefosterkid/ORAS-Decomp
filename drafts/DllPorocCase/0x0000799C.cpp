//! DllPorocCase:0x0000799C sub_DllPorocCase_0000799C
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"
extern "C" s32 sub_DllPorocCase_00000594(s32 a0, s32 a1, s32 a2, s32 a3); // protovar: shared header include/DllPorocCase/sub_DllPorocCase_00000594.h
extern "C" s32 sub_DllPorocCase_0000078C(s32 a0, s32 a1, s32 a2, s32 a3); // protovar: shared header include/DllPorocCase/sub_DllPorocCase_0000078C.h
extern "C" s32 sub_DllPorocCase_00000954(s32 a0, s32 a1, s32 a2, float a3, s32); // protovar: shared header include/DllPorocCase/sub_DllPorocCase_00000954.h
extern "C" s32 sub_DllPorocCase_0000D134(void); // protovar: shared header include/DllPorocCase/sub_DllPorocCase_0000D134.h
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


extern "C" s32 sub_DllPorocCase_000004DC(...);









extern "C" void sub_DllPorocCase_0000799C(Unk_DllPorocCase_vtable_00010ADC *arg0, s8 arg1) {
    if (M2C_FIELD(((u8 *)arg0), s8 *, 0x38C) != arg1) {
        M2C_FIELD(((u8 *)arg0), s8 *, 0x38C) = arg1;
        switch (arg1) {                             /* irregular */
        case 2:
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(), 0, 0x1F2, 0);
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 0x209, 0);
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 0x206, 0);
            return;
        case 0:
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 0x24D, 1);
            M2C_FIELD(((u8 *)arg0), s16 *, 0x388) = 0;
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 0x1F2, 0);
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 0x209, 0);
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 0x206, 0);
            sub_DllPorocCase_0000078C(M2C_FIELD(arg0, s32 *, 0x5C), 0, 1, 0);
            sub_DllPorocCase_00000954(M2C_FIELD(arg0, s32 *, 0x5C), 0, 1, 0.0f, 0);
            return;
        case 1:
            sub_DllPorocCase_0000D134();
            return;
        }
    }
}
