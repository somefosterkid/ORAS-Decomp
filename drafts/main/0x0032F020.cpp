//@flags: fpreg
//! 0x0032F020 sub_main_0032F020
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


extern "C" u8 *sub_main_00136570(u8 *, int);
extern "C" u8 *sub_main_001366E8(void);
extern "C" s32 sub_main_0013679C(u8 *, u8 *);
extern "C" s32 sub_main_0032A904(void);
extern "C" s32 sub_main_0032EDB4(s32, u8 *);
extern "C" s32 sub_main_0032EE68(s32, u8 *);






//! 0x0032F020 sub_main_0032F020
extern "C" void sub_main_0032F020(u8 *arg0) {
    int k46 = 6;
    u8*arg0_c2 = arg0;
    u8 *arg0_c = arg0_c2;
    s32 (*temp_r0_9)();
    u8 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8** temp_r0_4;
    u8 **temp_r0_4_c;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_6_c2;
    u8 *temp_r0_6_c;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_8_c;

    temp_r0 = M2C_FIELD(arg0_c, u8 *, 0x9B);
    if ((temp_r0 != 0) && ((u32) temp_r0 < 2U)) {
        { s32 *at_0 = &M2C_FIELD(arg0_c, s32 *, 0xAC); *at_0 = -1; }
        if (M2C_FIELD(arg0_c, s32 *, 8) != 0) {
            sub_main_0032A904();
        }
        if (M2C_FIELD(arg0_c, s32 *, 0xC) != 0) {
            sub_main_0032A904();
        }
        if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0x18)(arg0_c) != 0) {
            M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0x1C)(arg0_c);
        }
        temp_r0_2 = M2C_FIELD(arg0_c, s32 *, 0x10);
        if (temp_r0_2 != 0) {
            sub_main_0032EDB4(temp_r0_2, arg0_c);
        }
        temp_r0_3 = M2C_FIELD(arg0_c, s32 *, 0x18);
        if (temp_r0_3 != 0) {
            s32 temp_r0_3_t23 = temp_r0_3;
            sub_main_0032EE68(temp_r0_3_t23, arg0_c);
        }
        temp_r0_4 = M2C_FIELD(arg0_c, u8 ***, 0x24);
        temp_r0_4_c = temp_r0_4;
        if (temp_r0_4_c != 0) {
            M2C_FIELD(*temp_r0_4_c, s32 (**)(u8 **, s32, u8 *), 0xC)(temp_r0_4_c, M2C_FIELD(arg0_c, s32 *, 0x28), arg0_c);
            M2C_FIELD(arg0_c, s32 *, 0x28) = 0;
        }
        if (M2C_FIELD(arg0_c, u8 *, 0x95) != 0) {
            temp_r0_5 = sub_main_001366E8();
            temp_r0_6 = sub_main_00136570(temp_r0_5, 6);
            temp_r0_6_c2 = temp_r0_6;
            temp_r0_6_c = temp_r0_6_c2;
            { s32 *at_1 = &M2C_FIELD(temp_r0_6_c, s32 *, 0xC); *at_1 = (s32) M2C_FIELD(temp_r0_5, s32 *, 0x184); }
            { s8 *at_1 = &M2C_FIELD(temp_r0_6_c, s8 *, 4); *at_1 = k46; }
            M2C_FIELD(temp_r0_6_c, s32 *, 0x10) = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0_c);
            u8* a_10 = temp_r0_6_c;
            M2C_FIELD(a_10, u8 *, 0x14) = (u8) M2C_FIELD(arg0_c, u8 *, 0x97);
            sub_main_0013679C(temp_r0_5, temp_r0_6_c);
            M2C_FIELD(arg0_c, u8 *, 0x95) = 0U;
        }
        M2C_FIELD(arg0_c, s8 *, 0x98) = 0;
        M2C_FIELD(arg0_c, s8 *, 0x9C) = 2;
        temp_r0_7 = sub_main_001366E8();
        temp_r0_8 = sub_main_00136570(temp_r0_7, 6);
        temp_r0_8_c = temp_r0_8;
        { s32 *at_6 = &M2C_FIELD(temp_r0_8_c, s32 *, 0xC); *at_6 = (s32) M2C_FIELD(temp_r0_7, s32 *, 0x184); }
        { u8* a_71 = temp_r0_8_c; s8 *at_6 = &M2C_FIELD(a_71, s8 *, 4); *at_6 = 4; }
        M2C_FIELD(temp_r0_8_c, s32 *, 0x10) = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0_c);
        u8* a_82 = temp_r0_7;
        sub_main_0013679C(a_82, temp_r0_8_c);
        temp_r0_9 = M2C_FIELD(arg0_c, s32 (**)(), 0xF0);
        if (temp_r0_9 != 0) {
            temp_r0_9();
            M2C_FIELD(arg0_c, s32 (**)(), 0xF0) = 0;
        }
        M2C_FIELD(arg0_c, u8 *, 0x97) = 0U;
        M2C_FIELD(arg0_c, u8 *, 0x9B) = 2U;
    }
}
