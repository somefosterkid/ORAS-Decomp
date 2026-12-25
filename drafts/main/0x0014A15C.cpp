//@flags: O2
//! 0x0014A15C sub_main_0014A15C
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

extern "C" s32 sub_0017A868(u8 *, s32 *, u8 *);
typedef long long s64;
extern "C" void sub_main_0014A15C(u8 *arg0, u8 *arg1) {
    s32 var_ge_2;
    s32 var_r4_2;
    s32 var_r5_2;
    u8 *head = arg0 + 0x10;
    s32 *node = *(s32 **)head;
    s32 insertKey = M2C_FIELD(arg1, u8 *, 0x99) + M2C_FIELD(arg1, s32 *, 0x50);
    s8 flag = M2C_FIELD(arg0, s8 *, 0x58);
    while ((u8 *)node != head) {
        u8 *item = (u8 *)node - 0x104;
        s32 nodeKey = M2C_FIELD(item, u8 *, 0x99) + M2C_FIELD(item, s32 *, 0x50);
        s32 insT = insertKey <= 0x7F ? insertKey : 0x7F;
        s32 insClamped = insT >= 0 ? insT : 0;
        s32 nodT = nodeKey <= 0x7F ? nodeKey : 0x7F;
        s32 nodClamped = nodT >= 0 ? nodT : 0;
        if (flag != 0) {
            if (insClamped <= nodClamped) {
                break;
            }
        } else {
            var_ge_2 = insertKey >= 0x7F;
            var_r5_2 = 0x7F;
            if (insertKey <= 0x7F) {
                var_r5_2 = insertKey;
                var_ge_2 = (s64) var_r5_2 >= 0;
            }
            var_r4_2 = 0;
            if (var_ge_2) {
                var_r4_2 = var_r5_2;
            }
            insClamped = M2C_FIELD(item, s32 *, 0x50) + M2C_FIELD(item, u8 *, 0x99);
            if (insClamped < nodClamped) {
                break;
            }
        }
        node = *(s32 **)node;
    }
    sub_0017A868(arg0 + 0xC, node, arg1 + 0x104);
}
