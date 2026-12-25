//! 0x003B39D8 sub_main_003B39D8
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "RemovedCall.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BC00.h"
#include "main/sub_main_00168DCC.h"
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

extern "C" void sub_main_003B3BD0(void *accessor, u8 value);
extern "C" void sub_main_003B2C78(void *accessor, u8 value);
extern "C" void sub_main_003B3AD0(void *accessor, u8 value);
extern "C" void sub_main_003B3C44(void *accessor, u8 value);
extern "C" void sub_main_003B3D68(void *accessor, u8 value);

extern "C" void sub_main_003B39D8(u8 *arg0, u32 arg1, u32 arg2) {
    switch (arg1) {
    case 0: {
        Unk_main_vtable_005DE8C4 *accessor = M2C_FIELD(arg0, Unk_main_vtable_005DE8C4 **, 0xC);
        if (arg2 > 0xFFU) {
            sub_main_003B3BD0(accessor, 0xFF);
            return;
        }
        sub_main_003B3BD0(accessor, (u8) arg2);
        return;
    }
    case 1: {
        Unk_main_vtable_005DE8C4 *accessor = M2C_FIELD(arg0, Unk_main_vtable_005DE8C4 **, 0xC);
        if (arg2 > 0xFFU) {
            sub_main_003B2C78(accessor, 0xFF);
            return;
        }
        sub_main_003B2C78(accessor, (u8) arg2);
        return;
    }
    case 2: {
        Unk_main_vtable_005DE8C4 *accessor = M2C_FIELD(arg0, Unk_main_vtable_005DE8C4 **, 0xC);
        if (arg2 > 0xFFU) {
            sub_main_003B3AD0(accessor, 0xFF);
            return;
        }
        sub_main_003B3AD0(accessor, (u8) arg2);
        return;
    }
    case 3: {
        Unk_main_vtable_005DE8C4 *accessor = M2C_FIELD(arg0, Unk_main_vtable_005DE8C4 **, 0xC);
        if (arg2 > 0xFFU) {
            sub_main_003B3C44(accessor, 0xFF);
            return;
        }
        sub_main_003B3C44(accessor, (u8) arg2);
        return;
    }
    case 4: {
        Unk_main_vtable_005DE8C4 *accessor = M2C_FIELD(arg0, Unk_main_vtable_005DE8C4 **, 0xC);
        if (arg2 > 0xFFU) {
            sub_main_003B3D68(accessor, 0xFF);
            return;
        }
        sub_main_003B3D68(accessor, (u8) arg2);
        return;
    }
    case 5: {
        Unk_main_vtable_005DE8C4 *accessor = M2C_FIELD(arg0, Unk_main_vtable_005DE8C4 **, 0xC);
        u8 value;
        if (arg2 > 0xFFU) {
            value = 0xFF;
        } else {
            value = (u8) arg2;
            // the game's NOP (removed call) sits on this path only; the callee takes the accessor in r0
            sub_removed(accessor);
        }
        sub_main_00168E3C(accessor);
        M2C_FIELD(sub_main_0016BC00(accessor, 1), u8 *, 0x21) = value;
        sub_main_00168DCC(accessor);
        return;
    }
    default:
        return;
    }
}
