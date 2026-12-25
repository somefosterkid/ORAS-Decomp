//@flags: fpreg
//! DllFieldEventSecretBaseMyBasePc:0x00003938 sub_DllFieldEventSecretBaseMyBasePc_00003938
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC.h"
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


extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000001B0(int, int, int, int);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000001C0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000460(s32, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000468(s32, s32, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000588(s32, u16, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000590(s32, u16, int, int);





extern s32 data_DllFieldEventSecretBaseMyBasePc_000070AC;

static __forceinline u32 Wait(const Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC *self) {
    u32 wait = 5;
    if (self->m_3c == 0 && self->m_38 == 1) {
        wait = 0xA;
    }
    return wait;
}
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00003938(Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_fp;
    s32 var_r8;
    s32 var_sb;
    u32 temp_r5_2;
    u32 temp_r7;
    u32 var_r0;
    u32 var_r4;
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r4 = M2C_FIELD(self->m_6c, u8 **, 0x1A0);
    if (temp_r4 == 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0U, 0U, 0U);
    }
    temp_fp = M2C_FIELD(temp_r4, s32 *, 0x38);
    if (self->m_34 == 0) {
        var_r8 = 0;
        var_sb = 0;
        sp0 = sub_DllFieldEventSecretBaseMyBasePc_00000460(arg1, 1);
        var_r4 = 0;
        do {
            temp_r5 = (u8 *) ((u8 *)&data_DllFieldEventSecretBaseMyBasePc_000070AC + (var_r4 * 8));
            if (sub_DllFieldEventSecretBaseMyBasePc_00000468(sp0, M2C_FIELD(temp_r5, s32 *, 0), 0) != 0) {
                temp_r5_2 = self->m_2c + M2C_FIELD(temp_r5, s8 *, 4);
                var_r8 = 1;
                temp_r7 = self->m_30 + M2C_FIELD(temp_r5, s8 *, 5);
                if (((temp_r5_2 - 3) < 0x22U) && (temp_r7 >= 3U) && (temp_r7 <= 0x24U) && (sub_DllFieldEventSecretBaseMyBasePc_00000588(temp_fp, (u16) temp_r5_2, (u16) temp_r7) != 0) && (sub_DllFieldEventSecretBaseMyBasePc_00000590(temp_fp, (u16) temp_r5_2, (u16) temp_r7, 0) != 0)) {
                    var_sb = 1;
                    self->m_2c = temp_r5_2;
                    self->m_30 = temp_r7;
                }
            }
            var_r4 += 1;
        } while (var_r4 < 4U);
        var_r0 = Wait(self);
        if (var_sb != 0) {
            self->m_34 = var_r0;
            sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x6003D, 0, -1, 0);
            return 1;
        }
        if (var_r8 != 0) {
            self->m_34 = var_r0;
            sub_DllFieldEventSecretBaseMyBasePc_000001B0(0x60021, 0, -1, 0);
            return 1;
        }
        return 0;
    }
    return 0;
}
