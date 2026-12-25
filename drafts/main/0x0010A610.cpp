//@flags: fpregO2
//! 0x0010A610 sub_main_0010A610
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


extern "C" s32 sub_main_0010EF50(s32, s32);
extern "C" s32 sub_main_0010EF7C(s32, s32);
extern "C" s32 sub_main_00110E2C(u8 *, u8 **, s32, s32 *);
extern "C" s32 sub_main_0012BB30(...);





extern "C" void sub_main_0010A610(u8 *arg0, u8 **arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_3_c;
    s32 temp_r0_4;
    s32 temp_r6;

    if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {
        sp0 = 0;
        sp4 = 0;
        temp_r0 = sub_main_00110E2C(arg0, arg1, arg2, &sp0);
        M2C_FIELD(arg0, s32 *, 4) = temp_r0;
        if (!(temp_r0 != 0)) {
  loop_11:
          if (M2C_FIELD( 0xE3510000, s32 (**)(), 0x6C) != 0) {
              M2C_FIELD( 0xE3510000, s32 (**)(), 0x6C)();
          }
          goto loop_11;
        }
        else {
            temp_r0_2 = sub_main_00110E2C(arg0, arg1, arg3, &sp4);
            M2C_FIELD(arg0, s32 *, 8) = temp_r0_2;
            if (!(temp_r0_2 != 0)) {
  loop_14:
              if (M2C_FIELD( 0xE3510000, s32 (**)(), 0x6C) != 0) {
                  M2C_FIELD( 0xE3510000, s32 (**)(), 0x6C)();
              }
              goto loop_14;
            }
            else {
                sub_main_0010EF50(M2C_FIELD(arg0, s32 *, 4), sp0);
                temp_r0_3 = sub_main_0010EF7C(M2C_FIELD(arg0, s32 *, 8), sp4);
                temp_r0_3_c = temp_r0_3;
                M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_3_c;
                if (!(temp_r0_3_c != 0)) {
  loop_17:
                  if (M2C_FIELD( 0xE3510000, s32 (**)(), 0x6C) != 0) {
                      M2C_FIELD( 0xE3510000, s32 (**)(), 0x6C)();
                  }
                  goto loop_17;
                }
                else {
                    M2C_FIELD(arg0, s32 *, 0x20) = arg4;
                    M2C_FIELD((arg0 + 0x20), s32 *, 4) = 0;
                    temp_r6 = arg4 * 4;
                    M2C_FIELD(arg0, s32 *, 0x10) = sub_main_0012BB30(arg1, temp_r6, M2C_FIELD(*arg1, s32 (**)(u8 **), 0x1C)(arg1), 1);
                    M2C_FIELD(arg0, s32 *, 0x18) = sub_main_0012BB30(arg1, temp_r6, M2C_FIELD(*arg1, s32 (**)(u8 **), 0x1C)(arg1), 1);
                    temp_r0_4 = sub_main_0012BB30(arg1, temp_r6, M2C_FIELD(*arg1, s32 (**)(u8 **), 0x1C)(arg1), 1);
                    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_4;
                    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
                        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
                            if (temp_r0_4 != 0) {
                                M2C_FIELD(arg0, u8 *, 0x28) = 1U;
                                return;
                            }
loop_8:
                            if (M2C_FIELD( 0xE3510000, s32 (**)(), 0x6C) != 0) {
                                M2C_FIELD( 0xE3510000, s32 (**)(), 0x6C)();
                            }
                            goto loop_8;
                        }
loop_23:
                        if (M2C_FIELD( 0xE3510000, s32 (**)(), 0x6C) != 0) {
                            M2C_FIELD( 0xE3510000, s32 (**)(), 0x6C)();
                        }
                        goto loop_23;
                    }
loop_20:
                    if (M2C_FIELD( 0xE3510000, s32 (**)(), 0x6C) != 0) {
                        M2C_FIELD( 0xE3510000, s32 (**)(), 0x6C)();
                    }
                    goto loop_20;
                }
            }
        }
    }
}
