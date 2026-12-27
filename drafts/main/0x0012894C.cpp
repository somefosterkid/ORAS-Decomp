//@flags: O2
//! 0x0012894C sub_main_0012894C
#include "types.h"
#include "InlineCopy.h"
#include "proto/sub_002FFAAC.h"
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

// r1 is an index (u32) into the table at arc+0x3C, not a file pointer; the prototype in
// main/sub_main_0012894C.h and Unk_main_0039DE78.h must be changed to match before this compiles.
extern "C" u8 data_006173F0;
extern "C" u8 data_005A55FC;
extern "C" u8 **sub_main_00128DB4(u8 *arc, u8 **src);
extern "C" void sub_main_001288DC(u8 *arc, s32 a1, u32 size, void *buf, s32 *status);
extern "C" void *sub_main_0012BB30(u8 **heap, s32 size, s32 align, s32 flag);

static __forceinline void *Step1(u8 **temp_r6, s32 sp4) { s32 align; void *temp_r0_2; align = 0 - M2C_FIELD ( * temp_r6 , s32 ( * * ) ( u8 * * ) , 0x1C ) ( temp_r6 ) ; u8 * * temp_r6_in = temp_r6 ; temp_r0_2 = sub_main_0012BB30 ( temp_r6_in , sp4 , align , 1 ) ; return temp_r0_2; }
static inline s32 HeaderSize(u8 *arc) {
    u8 **question = sub_main_00128DB4(arc, M2C_FIELD(arc, u8 ***, 4));
    u8 **question_s = question;
    s32 pos = M2C_FIELD(*question, s32 (**)(u8 **), 0x20)(question);
    if (question != 0) {
        M2C_FIELD(*question, void (**)(u8 **), 4)(question_s);
    }
    s32 size = 0;
    sub_main_001288DC(arc, pos, 4, &size, 0);
    return size;
}
static inline s32 Sign(u8 *arc) {
    s32 sign = M2C_FIELD(arc, s32 *, 0x4C) >> 0x1F;
    sign++;
    return sign;
}
extern "C" void sub_main_0012894C(u8 *arg0, u32 arg1, u8 *arg2) {
    s32 sign;
    s32 align;
    u8 *elem;
    u8 **temp_r6;
    u8 **temp_r0_3;
    void *temp_r0_2;
    {
        sign = Sign(arg0);
        if (sign != 0) {
            u8 * v_3C = M2C_FIELD(arg0, u8 * *, 0x3C);
            u32 val = (u32)M2C_FIELD(arg0, u16 *, 0x34);
            if (val <= arg1) {
                for (;;) {
                    if (M2C_FIELD(&data_006173F0, void (**)(u8 *), 0x6C) != 0) {
                        M2C_FIELD(&data_006173F0, void (**)(u8 *), 0x6C)(&data_005A55FC);
                    }
                }
            }
            elem = v_3C + (arg1 * 0xC);
            CopyBlockTo<s32, 3>(&M2C_FIELD(arg2, s32 *, 0), &M2C_FIELD(elem, s32 *, 0));
            return;
        }
        s32 size = HeaderSize(arg0);
        temp_r0_2 = Step1(M2C_FIELD(arg0, u8 ***, 4), size);
        sub_main_001288DC(arg0, 0, size, temp_r0_2, 0);
        temp_r0_3 = sub_main_00128DB4(arg0, M2C_FIELD(arg0, u8 ***, 4));
        M2C_FIELD(*temp_r0_3, void (**)(u8 **, void *), 8)(temp_r0_3, temp_r0_2);
        if (M2C_FIELD(*temp_r0_3, u32 (**)(u8 **), 0xC)(temp_r0_3) <= arg1) {
            for (;;) {
                if (M2C_FIELD(&data_006173F0, void (**)(u8 *), 0x6C) != 0) {
                    M2C_FIELD(&data_006173F0, void (**)(u8 *), 0x6C)(&data_005A55FC);
                }
            }
        }
        M2C_FIELD(arg2, s32 *, 8) = M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u32, s32), 0x1C)(temp_r0_3, arg1, M2C_FIELD(&data_006173F0, s32 *, 0x4C));
        M2C_FIELD(arg2, s32 *, 0) = M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u32, s32), 0x10)(temp_r0_3, arg1, M2C_FIELD(&data_006173F0, s32 *, 0x4C));
        M2C_FIELD(arg2, s32 *, 4) = M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u32, s32), 0x14)(temp_r0_3, arg1, M2C_FIELD(&data_006173F0, s32 *, 0x4C));
        if (temp_r0_3 != 0) {
            M2C_FIELD(*temp_r0_3, void (**)(u8 **), 4)(temp_r0_3);
        }
    }
    sub_002FFAAC(temp_r0_2);
}
