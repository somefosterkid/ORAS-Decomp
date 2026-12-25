//@flags: fpreg
//! DllField:0x00085F24 sub_DllField_00085F24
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


extern "C" s32 sub_DllField_00000EB8(...);
extern "C" s32 sub_DllField_00001760(...);
extern "C" s32 sub_DllField_000043F8(...);



extern s32 sub_DllField_00037AF8;

extern "C" void sub_DllField_00085F24(u8 *arg0) {
    u32 var_r6;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r8;

    if (M2C_FIELD(arg0, s32 *, 0xB4) != 0) {
        var_r6 = 0;
        while ((u32) M2C_FIELD(arg0, u32 *, 0xB8) > var_r6) {
                temp_r4 = (u8 *) (M2C_FIELD(arg0, s32 *, 0xB4) + (var_r6 * 0x17C));
                { u8 * rc = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x100); temp_r8 = rc; }
                if (M2C_FIELD(temp_r4, s32 *, 0x174) == 1) {
                    sub_DllField_00000EB8(M2C_FIELD(temp_r8, s32 *, 0x34), temp_r4 + 0x10);
                    M2C_FIELD(temp_r8, s8 *, 0xA90) = 1;
                    M2C_FIELD(temp_r4, s32 *, 8) = -1;
                    M2C_FIELD(temp_r4, s32 *, 0xC) = -1;
                    M2C_FIELD((temp_r4 + 0xC), s32 *, 0x168) = 2;
                }
                temp_r4_2 = (u8 *) (M2C_FIELD(arg0, s32 *, 0xB4) + (var_r6 * 0x17C));
                if (M2C_FIELD(temp_r4_2, s32 *, 0x174) == 2) {
                    sub_DllField_000043F8(temp_r4_2 + 0x10);
                    M2C_FIELD(temp_r4_2, s32 *, 0) = 0xFFFF;
                    M2C_FIELD(temp_r4_2, s32 *, 4) = 8;
                    M2C_FIELD((temp_r4_2 + 4), s32 *, 4) = -1;
                    M2C_FIELD(temp_r4_2, s32 *, 0xC) = -1;
                    M2C_FIELD((temp_r4_2 + 0xC), s32 *, 0x168) = 0;
                }
                var_r6 += 1;
            }
        sub_DllField_00001760(M2C_FIELD(arg0, s32 *, 0xB4), &sub_DllField_00037AF8);
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    }
}
