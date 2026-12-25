//! 0x001ED8AC sub_main_001ED8AC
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


extern "C" s32 sub_main_00102868(...);
extern "C" s32 sub_main_002E7078(...);
extern "C" s32 sub_main_0033A2A8(int);
extern "C" s32 sub_main_0036D5FC(...);




extern s32 data_00581BEC;
extern s32 data_00581BEC;
extern s32 data_00581C00;
extern s32 data_00581C00;

#include "gdata/main.h"
#include "main/Unk_Record_001EB164.h"
extern "C" s32 sub_main_001ED8AC(u8 *arg0, u8 *arg1) {
  u8 * arg0_l = arg0;
    
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r8;
    s32 var_r0;
    u8 *temp_r8_2;
    temp_r6 = (s32) (arg0_l + 0xDC00 + 0x118);
    temp_r0 = (s32) (arg0_l + 0xDC00 + 0x324);
    temp_r8 = 0x104 | (0x104 >> 8);
    sub_main_002E7078(temp_r0, temp_r8, 0x104, &data_00581BEC, data_0061796C, M2C_FIELD(&data_00581B58, s32 *, 0x24));
    sub_main_00102868(temp_r6, temp_r8, &data_00581C00, temp_r0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC));
    temp_r8_2 = arg0_l + 0x340;
    CopyBlockTo<u32, 4>((u32 *) &M2C_FIELD(temp_r8_2, s32 *, 0), (const u32 *) arg1);
    const s32 &k = 0xF;
    if ((var_r0 = sub_main_0036D5FC(*M2C_FIELD(arg0_l, s32 **, 0x360), M2C_FIELD(arg0_l, s32 *, 0x350), k, temp_r6)) != 0) {
        sub_main_0033A2A8(2);
        {
            s8 *at_1 = &M2C_FIELD(arg0_l, s8 *, 0x354);
            *at_1 = 5;
        }
        var_r0 = 1;
    }
    return var_r0;
}
