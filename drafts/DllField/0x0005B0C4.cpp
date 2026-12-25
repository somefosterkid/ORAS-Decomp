//@flags: O2
//! DllField:0x0005B0C4 sub_DllField_0005B0C4
#include "types.h"
#include "DllField/Unk_Field36.h"
#include "DllField/Unk_DllField_Sys48Item.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_0008C078.h"
#include "main/sub_main_004E3870.h"
#include "DllBattle/Unk_sub_DllBattle_00003060_Arg0.h"
#include "DllBattle/Unk_sub_DllBattle_00003060_ptr0.h"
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
extern "C" u8 * sub_DllField_000E5DC8(const void *);

extern "C" s32 sub_DllField_000022B8(Unk_DllField_Sys48Item *item, s32 actor);

extern "C" s32 sub_DllField_00003060(u32 a, u32 b);

static inline s32 ihget_llField_0005B0C4_0_c(u8 * p) { return M2C_FIELD(p, s32 *, 4); }
static inline u16 ihget_llField_0005B0C4_1_c(u8 * p) { return M2C_FIELD(p, u16 *, 0x888); }
extern "C" u8 *sub_DllField_0005B0C4(u8 *arg0, u8 *arg1) {
    s32 actor = (s16)ihget_llField_0005B0C4_0_c(arg1);
    u8 *mgr = M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC);
    u8 *world = M2C_FIELD(mgr, u8 **, 0x48);
    u8 *field = sub_DllField_000E5DC8(world);
    u8 *ptr2 = M2C_FIELD(field, u8 **, 0xC);
    u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0x44);
    u8 kind = M2C_FIELD(field, u8 *, 0x24);
    u8 val = (u8)M2C_FIELD(ptr2, u16 *, 0x888);
    u8 *target;
    if (actor != -1) {
        target = (u8 *)sub_DllField_000022B8(sub_DllField_0008C078(world), actor);
    } else {
        u8 *ptr1 = M2C_FIELD(ptr0, u8 **, 0x90);
        target = M2C_FIELD(ptr1, u8 **, 0x10);
    }
    if (target == 0) {
        return target;
    }
    switch (kind) {
    case 0:
    case 3:
    case 11:
    case 12:
        return (u8 *)(s64)sub_DllField_00003060(val, (u8)ihget_llField_0005B0C4_1_c(target));
    }
    return 0;
}
