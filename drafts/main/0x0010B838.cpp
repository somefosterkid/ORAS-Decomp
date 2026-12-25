//! 0x0010B838 sub_main_0010B838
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


extern "C" s32 sub_main_0010AA3C(int);
extern "C" s32 sub_main_0010E25C(void);
extern "C" s32 sub_main_00110A18(void);
extern "C" s32 sub_main_00110A28(void);
extern "C" s32 sub_main_00110A3C(int);
extern "C" s32 sub_main_001139B4(void);
extern "C" s32 sub_main_00113AFC(s32);
extern "C" s32 sub_main_001146A0(s32);
extern "C" s32 sub_main_00115084(u8 **);
extern "C" s32 sub_main_0011EC64(void);
extern "C" s32 sub_main_0011FD38(void);
extern "C" s32 sub_main_001256F4(void);
extern "C" s32 sub_main_0012C8D4(void);
extern "C" s32 sub_main_0012FF58(...);
extern "C" u8 *sub_main_00139C4C(...);
extern "C" u8 *sub_main_0014E380(void);
extern u8 data_0062F7DC[];
















extern "C" s32 sub_main_0010B838(u8 *arg0) {
    s32 var_r0;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r1;
    u8 *temp_r0_4;

loop_1:
    if ((sub_main_00110A28() != 0) || (sub_main_00110A18() != 0)) {
        sub_main_00139C4C();
        if ((sub_main_001139B4() != 0) || (temp_r0 = M2C_FIELD(arg0, u8 ***, 8), (temp_r0 == 0)) || (M2C_FIELD(*temp_r0, s32 (**)(...), 0x10)(temp_r0) != 0)) {
            var_r0 = 1;
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return var_r0;
        }
        if (M2C_FIELD(arg0, u8 *, 0x2F) == 0) {
            temp_r1 = M2C_FIELD(arg0, u8 ***, 8);
            M2C_FIELD(arg0, u8 *, 0x34) = 0U;
            if (temp_r1 != 0) {
                if (M2C_FIELD(*temp_r1, s32 (**)(u8 **), 0xC)(temp_r1) != 0) {
                    M2C_FIELD(arg0, u8 *, 0x2F) = 1U;
                    goto block_13;
                }
                goto block_12;
            }
            /* Duplicate return node #19. Try simplifying control flow for better match */
            return 0;
        }
        goto block_13;
    }
block_12:
    if (M2C_FIELD(arg0, u8 *, 0x2F) != 0) {
block_13:
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 8);
        if ((temp_r0_2 == 0) || (M2C_FIELD(*temp_r0_2, s32 (**)(...), 0x10)(temp_r0_2) != 0)) {
            return 1;
        }
        var_r0 = 0;
        if (M2C_FIELD(arg0, u8 *, 0x2F) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x2E) == 0) {
                if (sub_main_00110A28() == 0) {
                    if (sub_main_001256F4() != 0) {
                        if (sub_main_0012FF58(*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x14C00 + 0x368) != 0) {
                            if (M2C_FIELD(sub_main_00139C4C(), u8 *, 0x4B) != 0) {

                            } else if ((M2C_FIELD(data_0062F7DC, s32 *, 0x18) == 0) && (M2C_FIELD(arg0, u8 *, 0x31) != 0) && (M2C_FIELD(arg0, u8 *, 0x30) != 0) && ((sub_main_00110A3C(0xFF) == 0) || (M2C_FIELD(arg0, u8 *, 0x32) != 0)) && (sub_main_00110A18() == 0)) {
                                sub_main_00115084(M2C_FIELD(arg0, u8 ***, 0x20));
                                M2C_FIELD(arg0, u8 ***, 8) = (u8 **) M2C_FIELD(arg0, u8 ***, 0x20);
                                sub_main_00139C4C(sub_main_0011EC64(), 0);
                                sub_main_0012C8D4();
                                M2C_FIELD(arg0, u8 *, 0x31) = 0U;
                                M2C_FIELD(arg0, u8 *, 0x32) = 0U;
                            }
                        }
                    } else if (M2C_FIELD(arg0, u8 *, 0x33) != 0) {
                        if (M2C_FIELD(arg0, u8 *, 0x31) == 0) {
                            M2C_FIELD(arg0, u8 *, 0x31) = 1U;
                        }
                    }
                }
            }
            sub_main_00113AFC(M2C_FIELD(arg0, s32 *, 0xC));
            temp_r0_3 = M2C_FIELD(arg0, u8 ***, 8);
            if (temp_r0_3 != 0) {
                M2C_FIELD(*temp_r0_3, s32 (**)(...), 8)(temp_r0_3);
            }
            sub_main_001146A0(M2C_FIELD(arg0, s32 *, 0x24));
            sub_main_00139C4C();
            sub_main_0011FD38();
            temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x10);
            if ((temp_r0_4 != 0) && (M2C_FIELD(arg0, u8 *, 0x34) == 0) && (M2C_FIELD(temp_r0_4, u8 *, 0x118) != 0)) {
                sub_main_0010E25C();
            }
            sub_main_0010AA3C(3);
            goto loop_1;
        }
        return var_r0;
    }
    return 0;
}
