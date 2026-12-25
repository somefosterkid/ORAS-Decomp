//@flags: fpregO2
//! 0x0036E250 sub_main_0036E250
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_003A7DEC(u8*);
extern "C" s32 sub_main_003A7C48(u8*);



extern s32 data_005DD5D4;

//! 0x0036E250 sub_main_0036E250
extern "C" void sub_main_0036E250(u8 *arg0) {
    u8* arg0_c61 = arg0;
    s32 temp_r0_2;
    s32 var_r0;
    u32 var_r5;
    u32 var_r6;
    u8 **temp_r0;
    u8 **temp_r0_c;
    u8 **temp_r0_4;
    u8 *temp_r0_3;
    u8 *temp_r2;
    u8 *temp_r5;
    s32* p_data_005DD3E45 = &data_005DD5D4;
    u8 *p_data_b = (u8 *) &data_005DD5D4 + 0x18;
    M2C_FIELD(arg0_c61, s32 **, 0) = &(*p_data_005DD3E45);
    M2C_FIELD(arg0_c61, u8 **, 0x20) = p_data_b;
    sub_main_003A7C48(arg0_c61);
    var_r0 = M2C_FIELD(arg0_c61, s32 *, 0xC);
    for (;;) {
        if (var_r0 != 0) {
            var_r5 = var_r0 - 1;
            u8 *rec_c = (u8 *) M2C_FIELD(arg0_c61, s32 *, 8) + var_r5 * 0x14;
            temp_r0 = M2C_FIELD(rec_c, u8 ***, 0xC);
            temp_r0_c = temp_r0;
            if (temp_r0_c != 0) {
                M2C_FIELD(*temp_r0_c, s32 (**)(...), 4)(temp_r0_c, rec_c);
            }
            if ((u32) (M2C_FIELD(arg0_c61, s32 *, 0xC) - 1) > var_r5) {
                do {
                    temp_r0_2 = var_r5 * 5;
                    var_r5 += 1;
                    temp_r2 = (u8 *) ((temp_r0_2 * 4) + 0x14 + M2C_FIELD(arg0_c61, s32 *, 8));
                    temp_r0_3 = (u8 *) (M2C_FIELD(arg0_c61, s32 *, 8) + (temp_r0_2 * 4));
                    CopyBlockTo<f32, 5>((f32 *) &M2C_FIELD(temp_r0_3, f32 *, 0), (const f32 *) &M2C_FIELD(temp_r2, f32 *, 0));
                } while ((u32) (M2C_FIELD(arg0_c61, s32 *, 0xC) - 1) > var_r5);
            }
            var_r0 = M2C_FIELD(arg0_c61, s32 *, 0xC) - 1;
            M2C_FIELD(arg0_c61, s32 *, 0xC) = var_r0;
            continue;
        }
        var_r6 = 0;
        while ((u32) M2C_FIELD(arg0_c61, u32 *, 0x30) > var_r6) {
            temp_r5 = (u8 *) (M2C_FIELD(arg0_c61, s32 *, 0x2C) + (var_r6 * 0x10));
            if ((temp_r0_4 = M2C_FIELD(temp_r5, u8 ***, 4)) != 0) {
                M2C_FIELD(*temp_r0_4, s32 (**)(...), 4)(temp_r0_4);
                M2C_FIELD(temp_r5, u8 ***, 4) = 0;
            }
            M2C_FIELD(temp_r5, s32 *, 8) = 0;
            M2C_FIELD(temp_r5, s32 *, 0) = -1;
            u8 * temp_r5_in = temp_r5;
            M2C_FIELD(temp_r5_in, s32 *, 0xC) = 0;
            var_r6 += 1;
        }
        _ZdlPv(M2C_FIELD(arg0_c61, s32 *, 0x2C));
        sub_main_003A7DEC(arg0_c61);
        break;
    }
}
