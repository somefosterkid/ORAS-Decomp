//! DllKawaigariArrange:0x00005900 sub_DllKawaigariArrange_00005900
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


extern "C" s32 sub_DllKawaigariArrange_00000180(...);
extern "C" s32 sub_DllKawaigariArrange_00000188(...);
extern "C" s32 sub_DllKawaigariArrange_00000190(...);
extern "C" s32 sub_DllKawaigariArrange_00000198(...);
extern "C" s32 sub_DllKawaigariArrange_000002B8(...);
extern "C" s32 sub_DllKawaigariArrange_00000300(...);
extern "C" s32 sub_DllKawaigariArrange_00000318(...);
extern "C" s32 sub_DllKawaigariArrange_00000320(...);
extern "C" s32 sub_DllKawaigariArrange_00000328(...);
extern "C" s32 sub_DllKawaigariArrange_00000330(...);
extern "C" s32 sub_DllKawaigariArrange_00000338(...);
extern "C" s32 sub_DllKawaigariArrange_00000340(...);
extern "C" s32 sub_DllKawaigariArrange_00003C0C(...);
extern "C" s32 sub_DllKawaigariArrange_00004678(...);
extern "C" s32 sub_DllKawaigariArrange_00004D9C(...);
extern "C" s32 sub_DllKawaigariArrange_000051A8(...);
extern "C" s32 sub_DllKawaigariArrange_00006178(...);
extern "C" s32 sub_DllKawaigariArrange_00007504(...);


















extern s32 data_DllKawaigariArrange_00008000;

//! DllKawaigariArrange:0x00005900 sub_DllKawaigariArrange_00005900
extern "C" s32 sub_DllKawaigariArrange_00005900(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r7;
    s32 temp_r7_2;
s32 flag1;
    u32 temp_r0;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x28);
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x34);
    switch (temp_r0) {
    default:
        return 7;
    case 0:
        sub_DllKawaigariArrange_000051A8(arg0);
        u8 *ptr5 = M2C_FIELD(temp_r4, u8 **, 0xC);
        { int k0 = 3; sub_DllKawaigariArrange_00000180(M2C_FIELD(ptr5, s32 *, 4), 0, k0, 1, 1);
         }u8 *ptr4 = M2C_FIELD(temp_r4, u8 **, 0xC);
        { int k0 = 0x14; sub_DllKawaigariArrange_00000180(M2C_FIELD(ptr4, s32 *, 4), 0, k0, 1, 1);
         }u8 *ptr3 = M2C_FIELD(temp_r4, u8 **, 0x10);
        { int k0 = 3; int k1 ; k1 = 1; sub_DllKawaigariArrange_00000190(M2C_FIELD(ptr3, s32 *, 0x18), k0, k1);
         }u8 *ptr2 = M2C_FIELD(temp_r4, u8 **, 0x10);
        { int k0 = 4;  sub_DllKawaigariArrange_00000190(M2C_FIELD(ptr2, s32 *, 0x18), k0, 1);
         }M2C_FIELD(arg0, u32 *, 0x28) = (u32) (M2C_FIELD(arg0, u32 *, 0x28) + 1);
        /* fallthrough */
    case 1:
flag1 = M2C_FIELD(temp_r4, s32 *, 0x18) ^ 1;
if (sub_DllKawaigariArrange_00000318(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0xC), s32 *, 0xC), flag1) != 0) {
            sub_DllKawaigariArrange_00000198(0x60006, 0, -1, 0);
            temp_r6 = M2C_FIELD(temp_r4, u8 **, 0xC);
            temp_r7 = M2C_FIELD(temp_r4, s32 *, 0x18) ^ 1;
            sub_DllKawaigariArrange_00000328(M2C_FIELD(temp_r6, s32 *, 0xC), temp_r7, sub_DllKawaigariArrange_00000320(sub_DllKawaigariArrange_00000300(M2C_FIELD(temp_r6, s32 *, 4), 0), (&data_DllKawaigariArrange_00008000)[temp_r7]), 0, 0);
            sub_DllKawaigariArrange_00006178(M2C_FIELD(temp_r4, u8 **, 0xC), 0, M2C_FIELD(temp_r4, s32 *, 0x18), M2C_FIELD(temp_r4, s32 *, 0x1C));
            M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x18) ^ 1);
            M2C_FIELD(arg0, u32 *, 0x28) = (u32) (M2C_FIELD(arg0, u32 *, 0x28) + 1);
        }
        /* Duplicate return node #24. Try simplifying control flow for better match */
        return 7;
    case 2:
        temp_r6_2 = M2C_FIELD(temp_r4, u8 **, 0xC);
        if ((sub_DllKawaigariArrange_000002B8(M2C_FIELD(temp_r6_2, s32 *, 4), 0, 0) != 0) && (sub_DllKawaigariArrange_000002B8(M2C_FIELD(temp_r6_2, s32 *, 4), 0, 1) != 0)) {
            temp_r6_3 = M2C_FIELD(temp_r4, u8 **, 0xC);
            { int k2 = 0; sub_DllKawaigariArrange_00000188(M2C_FIELD(temp_r6_3, s32 *, 4), 0, k2, 0);
             }sub_DllKawaigariArrange_00000188(M2C_FIELD(temp_r6_3, s32 *, 4), 0, 1, 0);
            temp_r6_4 = M2C_FIELD(temp_r4, u8 **, 0xC);
            temp_r7_2 = M2C_FIELD(temp_r4, s32 *, 0x20);
{ int z8 = 0; sub_DllKawaigariArrange_00000338(sub_DllKawaigariArrange_00000330(M2C_FIELD(temp_r6_4, s32 *, 4)), 0, z8, temp_r7_2); }
            sub_DllKawaigariArrange_00000340(M2C_FIELD(temp_r6_4, s32 *, 4), 0, 0x22, 3);
            M2C_FIELD(arg0, u32 *, 0x28) = (u32) (M2C_FIELD(arg0, u32 *, 0x28) + 1);
        case 3:
            if ((sub_DllKawaigariArrange_000002B8(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0xC), s32 *, 4), 0, 3) != 0) && (sub_DllKawaigariArrange_000002B8(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0xC), s32 *, 4), 0, 0x14) != 0)) {
                u8 *ptr1 = M2C_FIELD(temp_r4, u8 **, 0xC);
                sub_DllKawaigariArrange_00000188(M2C_FIELD(ptr1, s32 *, 4), 0, 3, 0);
                u8 *ptr0 = M2C_FIELD(temp_r4, u8 **, 0xC);
                sub_DllKawaigariArrange_00000188(M2C_FIELD(ptr0, s32 *, 4), 0, 0x14, 0);
                M2C_FIELD(arg0, u32 *, 0x28) = (u32) (M2C_FIELD(arg0, u32 *, 0x28) + 1);
            }
        }
        /* Duplicate return node #24. Try simplifying control flow for better match */
        return 7;
    case 4:
        temp_r0_2 = sub_DllKawaigariArrange_00007504(M2C_FIELD(temp_r4, u8 **, 0x10));
        if (!(temp_r0_2 != 3)) {
          if (sub_DllKawaigariArrange_00004678(arg0, 0xF1) != 0) {
              return sub_DllKawaigariArrange_00003C0C(arg0, -1, 1);
          }
          /* Duplicate return node #24. Try simplifying control flow for better match */
          return 7;
        }
        else {
            if (temp_r0_2 != 4) {
                sub_DllKawaigariArrange_00004D9C(arg0);
                M2C_FIELD(arg0, u32 *, 0x28) = 0U;
                return 3;
            }
            if (sub_DllKawaigariArrange_00004678(arg0, 0xF2) != 0) {
                return sub_DllKawaigariArrange_00003C0C(arg0, 1, 1);
            }
            /* Duplicate return node #24. Try simplifying control flow for better match */
            return 7;
        }
    }
}
