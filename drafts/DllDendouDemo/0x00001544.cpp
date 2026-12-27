//@flags: O2
//! DllDendouDemo:0x00001544 sub_DllDendouDemo_00001544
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


extern "C" s32 sub_DllDendouDemo_00000228(s32, s8, int);
extern "C" s32 sub_DllDendouDemo_00002074(s32, u8 *);


extern s32 data_DllDendouDemo_000040BC;

//! DllDendouDemo:0x00001544 sub_DllDendouDemo_00001544
extern "C" void sub_DllDendouDemo_00001544(u8 *arg0, f32 arg_s0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r2;
    s32 var_r4;
    u16 temp_r0;
    u32 var_r0_c;
    u16 temp_r0_4;
    u16 temp_r8;
    u32 var_r0;
    u8 *temp_lr;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *temp_r7_c;
    u8 *temp_r8_2;
    u8 *temp_sl;
    var_r4 = 0;
    temp_r6 = M2C_FIELD(arg0, u8 **, 0x28);
    do {
        temp_r5 = temp_r6 + (var_r4 * 0xC);
        if ((M2C_FIELD(temp_r5, f32 *, 0x30) == arg_s0) && (M2C_FIELD(temp_r5, u16 *, 0x2C) == 0xFF)) {
            u8 h3 = M2C_FIELD(temp_r6, u8 *, 0x20);
            var_r0 = (u16)M2C_FIELD(temp_r6, u32 *, 0x24);
            if (var_r0 >= (u32) h3) {
                M2C_FIELD(temp_r6, u32 *, 0x24) = 0U;
                var_r0 = 0;
                var_r0_c = var_r0;
                M2C_FIELD(temp_r6, u32 *, 0x24) = 0U;
            }
            temp_r0 = (u16) var_r0_c;
            M2C_FIELD(temp_r5, u16 *, 0x2C) = temp_r0;
            temp_r7_c = (M2C_FIELD(temp_r6, u8 **, 0));
            temp_r8 = M2C_FIELD(temp_r5, u16 *, 0x2E);
            temp_sl = (u8 *) (M2C_FIELD(temp_r7_c, s32 *, 0x10) + (temp_r0 * 0x34));
            temp_r0_2 = M2C_FIELD(temp_sl, s32 *, 0x24);
            if (temp_r0_2 != 0) {
                s32 h1 = 1;
                sub_DllDendouDemo_00000228(temp_r0_2, h1, 1);
            }
            M2C_FIELD(temp_sl, s8 *, 0x28) = 0;
            temp_r0_3 = M2C_FIELD(temp_r7_c, s32 *, 0x10);
            s32 * h4 = (s32 *)((u8 *)(&data_DllDendouDemo_000040BC) + (temp_r8 * 0xC));
            temp_r1 = (u8 *) (h4);
            temp_r0_3 = M2C_FIELD(temp_r7_c, s32 *, 0x10);
            temp_r1_2 = (u8 *) (temp_r0_3 + (temp_r0 * 0x34));
            s32 h0 = 4;
            temp_lr = temp_r1_2 + 0x2C;
            temp_r2 = *(&data_DllDendouDemo_000040BC + (temp_r8 * 4));
            M2C_FIELD(temp_r1_2, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r1, s32 *, 0);
            CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(temp_lr, s32 *, 4), (const u32 *) &M2C_FIELD(temp_r1, s32 *, h0));
            M2C_FIELD(temp_r1_2, f32 *, 0x38) = 0.0f;
            s32 h2 = temp_r2;
            s32 temp_r2_t77 = h2;
            s32 h5 = temp_r2_t77;
            M2C_FIELD(temp_r1_2, s32 *, 0x3C) = h5;
            u8* a_6 = temp_r1_2;
            M2C_FIELD(a_6, f32 *, 0x40) = 0.0f;
            M2C_FIELD(temp_r1_2, s32 *, 0x44) = temp_r2;
            sub_DllDendouDemo_00002074(temp_r0_3, temp_r1_2 + 0x18);
            M2C_FIELD(temp_r6, u32 *, 0x24) = (u32) (M2C_FIELD(temp_r6, u32 *, 0x24) + 1);
        }
        if (M2C_FIELD(temp_r5, f32 *, 0x34) == arg_s0) {
            temp_r0_4 = M2C_FIELD(temp_r5, u16 *, 0x2C);
            if (temp_r0_4 != 0xFF) {
                temp_r8_2 = (u8 *) (M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s32 *, 0x10) + (temp_r0_4 * 0x34));
                if ((temp_r0_5 = M2C_FIELD(temp_r8_2, s32 *, 0x24)) != 0) {
                    sub_DllDendouDemo_00000228(temp_r0_5, 1, 1);
                }
                M2C_FIELD(temp_r8_2, s8 *, 0x28) = 0xFF;
                M2C_FIELD(temp_r5, u16 *, 0x2C) = 0xFFU;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4);
}
