//@flags: fpreg
//! DllField:0x000AED48 sub_DllField_000AED48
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
extern u8 data_DllField_001423B0[];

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


extern "C" s32 sub_DllField_00001260(s32, u16);
extern "C" s32 sub_DllField_00001300(s32, s32);
extern "C" s32 sub_DllField_00003B00(s32, int);
extern "C" s32 sub_DllField_00003B08(s32, s32);
extern "C" u8 **sub_DllField_00072F3C(u8 *, int);
extern "C" s32 sub_DllField_000735FC(...);
extern "C" s32 sub_DllField_00073FD0(...);
extern "C" s32 sub_DllField_0007412C(...);








static __forceinline void Load(u8 *self, u32 id, f32 (&out)[3])
{
    f32 *p = out;
    sub_DllField_000735FC(sub_DllField_00001300(M2C_FIELD(self, s32 *, 0x98), id), p);
}
extern "C" s32 sub_DllField_000AED48(u8 *arg0) {
    f32 sp0[3];
    s32 *temp_r5;
    s32 *temp_r7;
    s32 *temp_r7_c;
    s32 temp_sb;
    s32 temp_sl;
    u32 var_r4;
    u8 **temp_r0 = sub_DllField_00072F3C(arg0, 0);

    if ((M2C_FIELD(*temp_r0 , s32 (**)(u8 **), 0x18)(temp_r0) == 0) && (sub_DllField_00001260(M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, u16 *, 0x1D0)) != 0)) {
        temp_sl = M2C_FIELD(arg0, u16 *, 0x1D0) - 0x1A;
        temp_sb = sub_DllField_00003B00(M2C_FIELD(arg0, s32 *, 0x110), 0);
        temp_r7 = M2C_FIELD(data_DllField_001423B0, s32 **, (temp_sl * 4));
        temp_r7_c = temp_r7;
        temp_r5 = M2C_FIELD(data_DllField_001423B0, s32 **, (temp_sb * 4));
        sub_DllField_00073FD0(sp0, arg0, 0, *temp_r7_c);
        Load(arg0, *temp_r5, sp0);
        var_r4 = 0;
        do {
            sub_DllField_0007412C(arg0, 0, *((s32 *)((u8 *)(temp_r5) + (var_r4 * 4))), 1);
            var_r4 += 1;
        } while (var_r4 < 3U);
        sp0[0] = 300.0f;
        Load(arg0, *temp_r7_c, sp0);
        sub_DllField_00003B08(M2C_FIELD(arg0, s32 *, 0x110), temp_sl);
        { s8 *at_0 = &M2C_FIELD(arg0, s8 *, 0x130); *at_0 = 1; }
        { s32 *at_1 = &M2C_FIELD(arg0, s32 *, 0x128); *at_1 = 3; }
        M2C_FIELD(arg0, u16 *, 0x1D0) = (u16) (temp_sb + 0x16);
        return 0;
    }
    return 1;
}
