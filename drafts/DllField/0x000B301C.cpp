//@flags: fpreg
//! DllField:0x000B301C sub_DllField_000B301C
#include "types.h"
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


extern "C" u8 *sub_DllField_000001F8(...);
extern "C" u8 *sub_DllField_000002A8(...);
extern "C" u8 *sub_DllField_00070CF8(...);
extern "C" s32 sub_DllField_00071260(...);
extern "C" s32 sub_DllField_000C2614(...);





extern s32 data_DllField_0010ABCC;
extern s32 data_DllField_0010AF24;

//! DllField:0x000B301C sub_DllField_000B301C
static inline void TwinHeld(u8 * arg0, const int &kHeld)
{
    { s32 *at_0 = &M2C_FIELD(arg0, s32 *, 0x440); *at_0 = kHeld; }
}

extern "C" void sub_DllField_000B301C(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r6;
    u8 *var_r0;
    u8* a_72;
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        sub_DllField_00071260(M2C_FIELD(arg0, s32 *, 0x20));
    }
    var_r0 = sub_DllField_000001F8(0x128, M2C_FIELD(arg0, s32 *, 4));
    if (var_r0 != 0) {
        temp_r0 = sub_DllField_00070CF8(var_r0);
        temp_r6 = temp_r0 + 0x38;
        M2C_FIELD(temp_r0, s32 **, 0x38) = &data_DllField_0010ABCC;
        M2C_FIELD(temp_r6, s32 *, 4) = 0;
        M2C_FIELD(temp_r6, s32 *, 8) = 0;
        a_72 = temp_r6;
        {
            s32 *at_2 = &M2C_FIELD(a_72, s32 *, 0xC);
            *at_2 = 0;
        }
        M2C_FIELD(temp_r6, s32 *, 0x10) = 0;
        {
            u8 * val = (u8 *) &data_DllField_0010AF24;
            M2C_FIELD(temp_r6, s32 *, 0x14) = (s32) M2C_FIELD(sub_DllField_000002A8(), s32 *, 0x3C);
            {
                s32 * *at = &M2C_FIELD(temp_r0, s32 **, 0);
                *at = &data_DllField_0010AF24;
            }
            M2C_FIELD(temp_r0, s32 **, 0x14) = (((s32 *) (val + 0x30)));
            M2C_FIELD(temp_r0, u8 **, 0x50) = ((u8 *) ((s32 *) (val + 0x30))) + 0x10;
            u8 *temp_r0_2c = temp_r0 + 0x2C;
            u8 *temp_r0_2c_10 = temp_r0_2c + 0x10;
            M2C_FIELD(temp_r0_2c_10, u8 **, 0x18) = (u8 *) (((s32 *) (val + 0x30)) + 0x2C);
        }
        M2C_FIELD(temp_r0, s8 *, 0x123) = 0;
        var_r0 = temp_r0;
        M2C_FIELD(temp_r0, s32 *, 0xD4) = 0;
    }
    TwinHeld(arg0, 0);
    u8 * arg1_9 = (u8 *) (arg0 + 0x30);
    {
        s32 *at_9 = &M2C_FIELD(arg0, s32 *, 0x438);
        *at_9 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x444) = 0;
    M2C_FIELD(arg0, s32 *, 0x430) = sub_DllField_000C2614(var_r0, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD((arg0 + 0x10), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x28), (u8 *) (arg0 + 0x400 + 0x38), (s32) M2C_FIELD(arg0, s32 *, 0xC), (s32) M2C_FIELD(arg0, s32 *, 0x24), arg1_9);
}
