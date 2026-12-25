//@flags: fpreg
//! 0x0047F60C sub_main_0047F60C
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
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" s32 _Z12sub_001120ACjjjjj(...);
extern "C" s32 _Z12sub_001235A8jPv(...);
extern "C" s32 _Z12sub_0012BCA4j(...);
extern "C" s32 _Z12sub_0014E380v(...);
extern "C" s32 _Z12sub_004195F4Pvji(...);
extern "C" s32 _Z14Btl_Call139A34Pvjj(...);
extern "C" s32 _Z14Btl_Call13D2D8PvS_j(...);
extern "C" s32 _Z16Zukan_BufferInitPvjS_(...);
extern "C" s32 _ZN24Unk_main_vtable_005DE60CC1Ej(...);
extern "C" s32 sub_main_00111B30(s32);
extern "C" s32 sub_main_00111B94(s32, s32 *, s32, s32);
extern "C" s32 sub_main_00117514(void);
extern "C" s32 sub_main_0011EAF4(s32, s32, int, s32);
extern "C" s32 sub_main_0011FCC4(int);
extern "C" s32 sub_main_00120D18(s32, s32);
extern "C" s32 sub_main_0047F7F4(u8 *);
extern "C" s32 sub_main_004C8CE0(s32, int);

















extern s32 data_00595CC4;

//! 0x0047F60C sub_main_0047F60C
extern "C" void sub_main_0047F60C(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;

    temp_r5 = _Z12sub_0012BCA4j(0x17);
    temp_r0 = _Z12sub_0012BCA4j(0x16);
    {
        s32 sp0[2];
        sp0[0] = 0;
        M2C_FIELD(arg0, s32 *, 8) = _Z12sub_001120ACjjjjj(temp_r0, 0x1DB, 0x33600, 0);
        sp0[0] = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = _Z12sub_001120ACjjjjj(temp_r5, 0x1DC, 0x30000, 0);
        var_r0 = _Z12sub_001235A8jPv(0xC, M2C_FIELD(arg0, s32 *, 8));
        if (var_r0 != 0) {
            var_r0 = _ZN24Unk_main_vtable_005DE60CC1Ej(var_r0, M2C_FIELD(arg0, s32 *, 8));
        }
        M2C_FIELD(arg0, s32 *, 0x14) = var_r0;
        var_r0_2 = _Z12sub_001235A8jPv(0xC, M2C_FIELD(arg0, s32 *, 0xC));
        if (var_r0_2 != 0) {
            var_r0_2 = _ZN24Unk_main_vtable_005DE60CC1Ej(var_r0_2, M2C_FIELD(arg0, s32 *, 0xC));
        }
        M2C_FIELD(arg0, s32 *, 0x18) = var_r0_2;
        _Z12sub_0014E380v();
        M2C_FIELD(arg0, s32 *, 0x10) = sub_main_00117514();
        sp0[0] = M2C_FIELD(&data_00595CC4, s32 *, 0x18);
        var_r0_3 = _Z12sub_001235A8jPv(4, M2C_FIELD(arg0, s32 *, 8));
        if (var_r0_3 != 0) {
            var_r0_3 = sub_main_00111B94(var_r0_3, &sp0[0], M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
        }
        M2C_FIELD(arg0, s32 *, 0x1C) = var_r0_3;
        sub_main_0047F7F4(arg0);
        sub_main_00111B30(M2C_FIELD(arg0, s32 *, 0x24));
        M2C_FIELD(arg0, s32 *, 4) = -1;
        var_r0_4 = _Z12sub_001235A8jPv(0x10, M2C_FIELD(arg0, s32 *, 8));
        if (var_r0_4 != 0) {
            var_r0_4 = _Z16Zukan_BufferInitPvjS_(var_r0_4, 0x200, M2C_FIELD(arg0, s32 *, 8));
        }
        M2C_FIELD(arg0, s32 *, 0x2C) = var_r0_4;
        var_r0_5 = _Z12sub_001235A8jPv(0x10, M2C_FIELD(arg0, s32 *, 8));
        if (var_r0_5 != 0) {
            var_r0_5 = _Z16Zukan_BufferInitPvjS_(var_r0_5, 0x200, M2C_FIELD(arg0, s32 *, 8));
        }
        M2C_FIELD(arg0, s32 *, 0x30) = var_r0_5;
            const int &k64 = 0x64;
        if ((var_r0_6 = _Z12sub_001235A8jPv(0x28, M2C_FIELD(arg0, s32 *, 8))) != 0) {
            temp_r0_2 = sub_main_0011FCC4(8);
            sp0[1] = 5;
            sp0[0] = 0;
            var_r0_6 = sub_main_0011EAF4(var_r0_6, temp_r0_2, k64, M2C_FIELD(arg0, s32 *, 8));
        }
    }
    M2C_FIELD(arg0, s32 *, 0x34) = var_r0_6;
    var_r0_7 = _Z12sub_001235A8jPv(0x28, M2C_FIELD(arg0, s32 *, 8));
    if (var_r0_7 != 0) {
        var_r0_7 = sub_main_00120D18(var_r0_7, M2C_FIELD(arg0, s32 *, 8));
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_r0_7;
    _Z14Btl_Call139A34Pvjj(M2C_FIELD(arg0, s32 *, 0x34), 0x2A, M2C_FIELD(arg0, s32 *, 0x30));
    _Z14Btl_Call13D2D8PvS_j(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD((arg0 + 0x2C), s32 *, 4));
    _Z12sub_004195F4Pvji(sub_main_004C8CE0(M2C_FIELD(arg0, s32 *, 0x24), 3), M2C_FIELD(arg0, s32 *, 0x2C), -1);
}
