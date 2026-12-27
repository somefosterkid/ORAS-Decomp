//! 0x00343444 sub_main_00343444
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005DCF34.h"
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



//! 0x00343444 sub_main_00343444
extern "C" s32 sub_main_00343444(Unk_main_vtable_005DCF34 *self) {
    int k21;
    s16 temp_ip_2;
    s16 temp_r2;
    s16 var_r2;
    s16 temp_ip;
    k21 = 0x10E;
    {
        u8 *g_15 = &self->m_15;
        if ((*g_15) != 0) {
            var_r2 = M2C_FIELD(self, s16 *, 0x2E);
            if ((s32) var_r2 > 0x10E) {
                temp_ip = (s16) self->m_32;
                if ((s32) temp_ip > 0) {
                    self->m_32 = temp_ip - 1;
                } else {
                    if (var_r2 == 0) {
                        var_r2 = 0x280;
                    }
                    temp_ip_2 = (s16) self->m_30;
                    if ((s32) (0 - var_r2) > (s32) temp_ip_2) {
                        self->m_34 = 1;
                        M2C_FIELD((u8 *)self, s16 *, 0x30) = 0x10E;
                    } else {
                        temp_r2 = temp_ip_2 - 2;
                        M2C_FIELD((u8 *)self, s16 *, 0x30) = temp_r2;
                        if (M2C_FIELD((u8 *)self, u8 *, 0x34) != 0) {
                            if ((s32) temp_r2 < 0) {
                                M2C_FIELD((u8 *)self, s16 *, 0x30) = 0;
                            }
                        }
                    }
                }
            }
            return 1;
        } else {
            M2C_FIELD((u8 *)self, u8 *, 0x34) = 0U;
            M2C_FIELD((u8 *)self, s16 *, 0x30) = 0;
            M2C_FIELD((u8 *)self, s16 *, 0x2E) = 0;
            self->m_32 = 0x1E;
        }
        return 1;
    }
}
