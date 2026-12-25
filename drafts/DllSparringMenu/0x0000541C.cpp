//@flags: fpreg
//! DllSparringMenu:0x0000541C sub_DllSparringMenu_0000541C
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


extern "C" s32 sub_DllSparringMenu_00000190(u8 **, int, int, int);
extern "C" s32 sub_DllSparringMenu_00000198(u8 **, int, int, int, int);
extern "C" s32 sub_DllSparringMenu_000001B8(u8 **, int);
extern "C" u8 **sub_DllSparringMenu_000002B0(int, s32);
extern "C" s32 sub_DllSparringMenu_000003D0(void);
extern "C" s32 sub_DllSparringMenu_000003D8(s32);
extern "C" u8 **sub_DllSparringMenu_000005A8(u8 **, u8 *);
extern "C" s32 sub_DllSparringMenu_000005B0(u8 **, u8 *, int, int);
extern "C" s32 sub_DllSparringMenu_000005B8(u8 **, u8 *, int, int, int);
extern "C" s32 sub_DllSparringMenu_000005C0(u8 **, int, u8 *);
extern "C" s32 sub_DllSparringMenu_000005C8(...);
extern "C" s32 sub_DllSparringMenu_000005D0(u8 **, int);
extern "C" s32 sub_DllSparringMenu_000005D8(...);
extern "C" s32 sub_DllSparringMenu_000005E0(u8 **, int, u8 *);
extern "C" s32 sub_DllSparringMenu_000005E8(...);
extern "C" s32 sub_DllSparringMenu_000005F0(...);
extern "C" s32 sub_DllSparringMenu_000005F8(u8 **, int, int, u8 *, int);
extern "C" u8 **sub_DllSparringMenu_00000600(...);
extern "C" s32 sub_DllSparringMenu_00000608(u8 **, int, int);



















extern s32 data_DllSparringMenu_00006378;
extern s32 data_DllSparringMenu_00006404;
extern s32 data_DllSparringMenu_000064F4;
extern s32 data_DllSparringMenu_00006584;

static __forceinline void Show_0000541C(u8 *arg0, int id, int x)
{
    sub_DllSparringMenu_00000190(M2C_FIELD(arg0, u8 ***, 4), id, x, 0);
    sub_DllSparringMenu_00000198(M2C_FIELD(arg0, u8 ***, 4), id, x, 1, 1);
}

extern "C" void sub_DllSparringMenu_0000541C(u8 *arg0, u8 *arg1) {
    u8 *temp_r5;
    u8 **var_r0_2;
    u8 **var_r0;
    s32 var_r8;
    s32 var_r4;
    s32 temp_r6;
    s32 temp_r4_c;
    s32 temp_r4;
    s32 sp8;
    {
        u8 ** rc = sub_DllSparringMenu_000002B0(0x40, M2C_FIELD(arg1, s32 *, 4));
        var_r0 = rc;
    }
    if (var_r0 != 0) {
        var_r0 = sub_DllSparringMenu_000005A8(var_r0, arg1);
    }
    M2C_FIELD(arg0, u8 ***, 4) = var_r0;
    sub_DllSparringMenu_000005B0(var_r0, arg1, 0x80, 0xA);
    sub_DllSparringMenu_000005B8(M2C_FIELD(arg0, u8 ***, 4), arg1, 0, 0, 0);
    sub_DllSparringMenu_000005C0(M2C_FIELD(arg0, u8 ***, 4), 7, arg1);
    sub_DllSparringMenu_000005C8(M2C_FIELD(arg0, u8 ***, 4), 0, &data_DllSparringMenu_00006378, 7, arg1, 1);
    sub_DllSparringMenu_000005D0(M2C_FIELD(arg0, u8 ***, 4), 0x10000);
    sub_DllSparringMenu_000005D8(M2C_FIELD(arg0, u8 ***, 4), &data_DllSparringMenu_00006378, 7);
    sub_DllSparringMenu_000005E0(M2C_FIELD(arg0, u8 ***, 4), 6, arg1);
    sub_DllSparringMenu_000005E8(M2C_FIELD(arg0, u8 ***, 4), &data_DllSparringMenu_000064F4, 0, 6, 0, 0);
    sub_DllSparringMenu_000005F0(M2C_FIELD(arg0, u8 ***, 4), 1, &data_DllSparringMenu_00006404, 0xC);
    sub_DllSparringMenu_000005F8(M2C_FIELD(arg0, u8 ***, 4), 0x2D, 0, arg1, 8);
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    sp8 = sub_DllSparringMenu_000003D0();
    var_r8 = 0;
    do {
        var_r0_2 = sub_DllSparringMenu_000002B0(0xF0, M2C_FIELD(arg1, s32 *, 4));
        if (var_r0_2 != 0) {
            temp_r4 = sub_DllSparringMenu_000001B8(M2C_FIELD(arg0, u8 ***, 4), 4);
            temp_r4_c = temp_r4;
            {
                u8 ** arg2_0 = var_r0_2;
                u8 ** rc = sub_DllSparringMenu_00000600(arg2_0, sub_DllSparringMenu_000003D8(sp8), temp_r4_c, (u16) (var_r8 + 2), M2C_FIELD(arg1, s32 *, 4), 0);
                var_r0_2 = rc;
            }
        }
        temp_r5 = arg0 + (var_r8 * 4);
        M2C_FIELD(temp_r5, u8 ***, 0x1C) = var_r0_2;
        u8 ** var_r0_2_in = var_r0_2;
        sub_DllSparringMenu_00000608(var_r0_2_in, 3, 0);
        temp_r6 = var_r8 + 2;
        var_r4 = 0;
        if (temp_r6 > 0) {
            do {
                M2C_FIELD(*M2C_FIELD(temp_r5, u8 ***, 0x1C), s32 (**)(u8 **, s32), 8)(M2C_FIELD(temp_r5, u8 ***, 0x1C), ((const s32 (*)[3])&data_DllSparringMenu_00006584)[var_r8][var_r4]);
                var_r4 += 1;
            } while (var_r4 < temp_r6);
        }
        var_r8 += 1;
    } while (var_r8 < 2);
    Show_0000541C(arg0, 4, 3);
    Show_0000541C(arg0, 5, 0);
}
