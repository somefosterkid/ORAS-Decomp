//! 0x0022B2C8 sub_main_0022B2C8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAEF0.h"
#include "Unk_TaskReleaser.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" s32 sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(void);
extern "C" u32 sub_main_00178C44(void);
extern "C" void sub_main_0018D5DC(Unk_main_vtable_005D66D0 *self, s32);
extern "C" void sub_main_002048F8(u32, u32);
extern "C" void sub_main_00204B38(Unk_main_vtable_005DAC48 *self, u32);
extern "C" void sub_main_00204B60(u32, u32);
extern "C" s32 sub_main_00205560(Unk_main_vtable_005DAEF0 *self, Unk_main_vtable_005DAC48 *);
extern "C" u16 sub_main_004AABD0(Unk_main_vtable_005DAC48 *self);
extern "C" s32 sub_main_0056E364(u8 * *, u8 *, u8 * *);




extern "C" void sub_main_0022B2C8(u8 *arg0, Unk_main_vtable_005DAC48 *arg1) {
    u8 *sp0;
    u8 *sp4;
    Unk_main_vtable_005D66D0 *temp_r4_2;
    Unk_main_vtable_005DAC48 *temp_r4_3;
    Unk_main_vtable_005DAEF0 *temp_r0;
    u8 **temp_r4;
    u8 **var_r5;
    u8 *temp_r7;
    u8 *var_r0;

    temp_r4 = M2C_FIELD(arg0, u8 ***, 0x78);
    var_r0 = *temp_r4;
loop_1:
    if ((u8 **)var_r0 != temp_r4) {
        sp4 = var_r0;
        sub_main_0056E364(&sp0, arg0 + 0x68, &sp4);
        var_r0 = sp0;
        goto loop_1;
    }
    var_r5 = (u8 **) (M2C_FIELD(arg0, s32 **, 0x6C));
    temp_r7 = *M2C_FIELD(arg0, u8 ***, 0x78);
    temp_r4_2 = (Unk_main_vtable_005D66D0 *)(arg0 + 0x68);
    if (var_r5 != 0) {
        temp_r4_2->m_4 = *var_r5;
    } else {
        if (temp_r4_2->m_8 == M2C_FIELD((temp_r4_2 + 8), s32 *, 4)) {
            sub_main_0018D5DC(temp_r4_2, 0);
        }
        var_r5 = (u8 **) temp_r4_2->m_8;
        temp_r4_2->m_8 = (u32) (var_r5 + 0x70);
    }
    temp_r0 = (Unk_main_vtable_005DAEF0 *) (var_r5 + 8);
    if (temp_r0 != 0) {
        sub_main_00205560(temp_r0, arg1);
    }
    M2C_FIELD(var_r5, u8 **, 0) = temp_r7;
    M2C_FIELD(var_r5, u8 ***, 4) = (u8 **) M2C_FIELD(temp_r7, u8 ***, 4);
    *M2C_FIELD(temp_r7, u8 ***, 4) = (u8 *) (var_r5);
    M2C_FIELD(temp_r7, u8 ***, 4) = var_r5;
    temp_r4_2->m_14 += 1;
    temp_r4_3 = (Unk_main_vtable_005DAC48 *)(*M2C_FIELD(arg0, u8 ***, 0x78) + 8);
    if (sub_main_004AABD0(temp_r4_3) == 0) {
        sub_main_001712AC( 0xE320F000, 1, sub_main_00171F48());
        sub_main_00204B38(temp_r4_3, sub_main_00178C44());
    }
    sub_main_00204B60((u32) temp_r4_3, 1U);
    sub_main_002048F8((u32) temp_r4_3, 1U);
    M2C_FIELD(arg0, s8 *, 0x84) = 1;
}
