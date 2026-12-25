//@flags: fpreg
//! DllField:0x000734F8 sub_DllField_000734F8
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A8CC.h"
#include "proto/sub_DllField_00003F48.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "DllField/Unk_DllField_MenuWindow_000734F8.h"
#include "proto/sub_DllField_00002C70.h"
#include "proto/sub_DllField_00003F50.h"
#include "proto/sub_DllField_00003F58.h"
#include "proto/sub_DllField_0007412C.h"
#include "proto/sub_DllField_000011D8.h"
#include "proto/sub_DllField_000011E0.h"
#include "proto/sub_DllField_00003F40.h"
#include "proto/sub_DllField_000AC78C.h"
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


extern "C" Unk_Work_003D5CC8 *sub_DllField_00003F38(...);
extern "C" s32 sub_DllField_00073D84(...);











extern "C" void sub_DllField_000734F8(u8 *arg0, u16 arg1) {
    Unk_Work_003D5CC8 *temp_r0;
    s32 var_r5;
    u8 *temp_r0_2;

    reinterpret_cast<Unk_DllField_vtable_0010A8CC *>(arg0)->vf7();
    temp_r0 = sub_DllField_00003F38(M2C_FIELD(arg0, s32 *, 0x28));
    sub_DllField_000011D8(temp_r0, arg1);
    sub_DllField_00002C70(static_cast<Unk_DllField_MenuWindow_000734F8 *>(reinterpret_cast<Unk_DllField_vtable_0010A8CC *>(arg0)->m_10)->m_window, 0, sub_DllField_000011E0(temp_r0));
    sub_DllField_00073D84(M2C_FIELD(arg0, u8 **, 0x10), 1, 1, 0, 0x80);
    sub_DllField_0007412C(M2C_FIELD(arg0, u8 **, 0x10), 1, 0x38U, sub_DllField_00003F40(temp_r0));
    sub_DllField_000AC78C(arg0, arg1);
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        var_r5 = 0;
        if (sub_DllField_00003F48(M2C_FIELD(arg0, s32 *, 0x28)) > 0) {
            do {
                temp_r0_2 = sub_DllField_00003F50(M2C_FIELD(arg0, s32 *, 0x28), var_r5);
                sub_DllField_0007412C(M2C_FIELD(arg0, u8 **, 0x10), 2, M2C_FIELD(temp_r0_2, u16 *, 6), sub_DllField_00003F58(M2C_FIELD(arg0, s32 *, 0x28), temp_r0_2));
                var_r5 += 1;
            } while (sub_DllField_00003F48(M2C_FIELD(arg0, s32 *, 0x28)) > var_r5);
        }
    }
}
