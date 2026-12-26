//@flags: fpreg
//! DllBag:0x0000F2F4 sub_DllBag_0000F2F4
#include "types.h"
#include "Vec3.h"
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
extern u8 data_DllBag_000153A4[];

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


extern "C" s32 sub_DllBag_0000C0A0(...);
extern "C" s32 sub_DllBag_000001E0(...);
extern "C" s32 sub_DllBag_000001E8(...);
extern "C" s32 sub_DllBag_00000218(...);
extern "C" s32 sub_DllBag_00000248(...);
extern "C" s32 sub_DllBag_000003A8(...);
extern "C" s32 sub_DllBag_000003B8(...);
extern "C" s32 sub_DllBag_0000C104(...);
extern "C" s32 sub_DllBag_00000400(...);
extern "C" s32 sub_DllBag_0000CA88(...);
extern "C" s32 sub_DllBag_000005A8(...);
extern "C" s32 sub_DllBag_000005B0(...);
extern "C" s32 sub_DllBag_000008D8(...);
extern "C" s32 sub_DllBag_0000890C(...);
extern "C" s32 sub_DllBag_00008DEC(...);
extern "C" s32 sub_DllBag_0000BEFC(...);
extern "C" s32 sub_DllBag_0000AAC0(...);
extern "C" s32 sub_DllBag_0000C824(...);
extern "C" s32 sub_DllBag_0000C990(...);
extern "C" s32 sub_DllBag_00009DD0(...);






















//! DllBag:0x0000F2F4 sub_DllBag_0000F2F4
extern "C" s32 sub_DllBag_000005A0(...);
extern "C" s32 sub_DllBag_000003F8(...);
static __forceinline void Step1(u16 var_r0, u8 *temp_r8, s32 flag) {
    if ((u32) var_r0 >= 6U) {
            sub_DllBag_00000218(0, 0, 0);
            var_r0 = 0;
        }
        sub_DllBag_000001E8(M2C_FIELD(temp_r8, s32 *, 8), 1, M2C_FIELD(((var_r0 * 0x28) + data_DllBag_000153A4), s32 *, 8), flag);
}
extern "C" s32 sub_DllBag_0000F2F4(u8 *arg0) {
    int k95 = 0xC3A00000;
    s32 temp_r0;
    s32 temp_r8_2;
    u16 var_r0;
    u16 temp_r1;
    u16 temp_r1_c;
    s32 temp_r7;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r6;
    u8 *temp_r8;
    temp_r6 = arg0 + 8;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x58);
    u8 *obj7 = *(u8 **)temp_r4;
    {
        M2C_UNK32 sp0[3];
        M2C_FIELD(sp0, Vec3 *, 0).Set(-3.2e+02f, 0.0f, 0.0f);
        sub_DllBag_00000248(M2C_FIELD(obj7, s32 *, 8), 1, 0xB0, sp0);
        temp_r7 = M2C_FIELD(temp_r4, u16 *, 0x4C);
        sub_DllBag_0000AAC0(arg0, 0);
        sub_DllBag_000003B8(M2C_FIELD(temp_r4, s32 *, 0x58), M2C_FIELD(temp_r4, u16 *, 0x4C));
        sub_DllBag_000003A8(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x0), s32 *, 0x30), M2C_FIELD(temp_r4, u16 *, 0x4C), 1, M2C_FIELD(arg0, s32 *, 0x60));
        sub_DllBag_0000C824(arg0, M2C_FIELD(temp_r4, u16 *, 0x4C));
        temp_r1 = M2C_FIELD(temp_r4, u16 *, 0x5C);
        temp_r1_c = temp_r1;
        if (temp_r1_c != 0) {
            sub_DllBag_000008D8(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x0), s32 *, 0x30), temp_r1_c, 1, M2C_FIELD(arg0, s32 *, 0x60));
            sub_DllBag_0000C824(arg0, M2C_FIELD(temp_r4, u16 *, 0x5C));
        }
        var_r0 = M2C_FIELD(temp_r4, u8 *, 0x5E);
        s32 flag = 1;
        temp_r8 = M2C_FIELD(temp_r4, u8 **, 0);
        Step1(var_r0, temp_r8, flag);
        M2C_FIELD(temp_r4, s8 *, 0x3A) = 0;
        sub_DllBag_0000C104(arg0, M2C_FIELD(arg0, s32 *, 0x3C));
        u8 * arg0_c9_t11 = arg0;
        sub_DllBag_0000CA88(arg0_c9_t11);
        sub_DllBag_0000C0A0(arg0);
        u16 a_60 = temp_r7;
        temp_r8_2 = sub_DllBag_000005A0(M2C_FIELD(temp_r4, s32 *, 0x58), a_60);
        if (sub_DllBag_000003F8(M2C_FIELD(temp_r4, s32 *, 0x58)) != temp_r8_2) {
            sp0[0] = 0;
            sub_DllBag_00008DEC(arg0, M2C_FIELD(temp_r4, s8 *, 0x5E), temp_r7, 6);
            sub_DllBag_000005A8(M2C_FIELD(temp_r4, s32 *, 0x58), temp_r8_2);
            sub_DllBag_000005B0(M2C_FIELD(temp_r6, s32 *, 0x10), M2C_FIELD(temp_r4, s32 *, 0x58), 1);
            temp_r0 = sub_DllBag_00000400(M2C_FIELD(temp_r4, s32 *, 0x58));
            if ((((temp_r0 - 0x100) - 0xED) != 0)) {
                if ((((temp_r0 - 0x200) - 0x89) != 0)) {
                    temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x58);
                    sub_DllBag_0000BEFC(M2C_FIELD(temp_r4_2, u8 **, 0), 0);
                    sub_DllBag_000001E0(M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0), s32 *, 0x58), 0);
                    M2C_FIELD(temp_r4_2, s32 *, 0x128) = 0;
                    return 0x22;
                }
            }
            sub_DllBag_0000890C(arg0, temp_r4 + 0x114);
        }
    }
    temp_r0_2 = M2C_FIELD(temp_r4, u8 **, 0);
    if (M2C_FIELD(temp_r6, s32 *, 0x34) != 5) {
        sub_DllBag_0000BEFC(temp_r0_2, 1);
    } else {
        sub_DllBag_0000C990(temp_r0_2, 0);
    }
    return sub_DllBag_00009DD0(arg0);
}
