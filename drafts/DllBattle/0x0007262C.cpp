//@flags: fpreg
//! DllBattle:0x0007262C sub_DllBattle_0007262C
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


extern "C" s32 sub_DllBattle_00000260(s32, s32, int);
extern "C" s32 sub_DllBattle_00000350(...);
extern "C" s32 sub_DllBattle_00000358(...);
extern "C" s32 sub_DllBattle_000003A8(int, int, u32);
extern "C" s32 sub_DllBattle_000003B8(int, int, s8);
extern "C" s32 sub_DllBattle_00000740(s32);
extern "C" u32 sub_DllBattle_0007A770(u8);







extern s32 data_DllBattle_000DB25B;

//! DllBattle:0x0007262C sub_DllBattle_0007262C
extern "C" void sub_DllBattle_0007262C(u8 *arg0, u8 *arg1) {
    u8 *arg1_c = arg1;
    s32 temp_r0_3;
    s32 temp_r7;
    s32 temp_sb;
    s32 temp_r0_2;
    u32 temp_r8;
    u32 temp_r8_c;
    u8 temp_r1;
    u8 temp_r6;
    u8 var_r0;
    u8 *temp_r0;
    u8 *temp_r1_2;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x10);
    temp_r1 = M2C_FIELD(temp_r0, u8 *, 0);
    if ((temp_r1 != 0) && (temp_r1 != 1)) {
        return;
    }
    temp_r7 = M2C_FIELD(temp_r0, s32 *, 0x84);
    temp_sb = M2C_FIELD(arg1_c, s32 *, 0);
    if (temp_r7 != 0) {
        if (M2C_FIELD(temp_r0, s32 *, 0x7C) != 0) {
            u8* a_43 = arg0;
            sub_DllBattle_00000350(M2C_FIELD(M2C_FIELD(M2C_FIELD(a_43, u8 **, 0x10), u8 **, 0x7C), s32 *, 0x1F0), sub_DllBattle_00000740(temp_sb), temp_r7);
        }
        sub_DllBattle_00000260(temp_r7, temp_sb, 0);
          temp_r8 = sub_DllBattle_0007A770(M2C_FIELD(arg1_c, u8 *, 0x19));
        temp_r6 = M2C_FIELD(arg1_c, u8 *, 0x19);
        temp_r8_c = temp_r8;
        temp_r0_2 = sub_DllBattle_0007A770(temp_r6);
        if (temp_r0_2 >= 4U) {
          sub_DllBattle_000003B8(0, 0, 0);
        }
        temp_r0_3 = temp_r6 - *((u8 *)&data_DllBattle_000DB25B + temp_r0_2);
        if ((temp_r0_3 >= 0) && ((u32) temp_r0_3 < 6U)) {
            var_r0 = temp_r0_3;
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
            var_r0 = 0;
        }
        temp_r1_2 = arg0 + (temp_r8_c * 6);
        if (M2C_FIELD((temp_r1_2 + var_r0), u8 *, 0xA52) == 0) {
            int k73 = 0xA00;
            int k6 = 0x52;
            int const &c0 = 1; *(temp_r1_2 + k73 + k6 + var_r0) = c0;
            sub_DllBattle_00000358(temp_r7, sub_DllBattle_00000740(temp_sb));
        }
    }
}
