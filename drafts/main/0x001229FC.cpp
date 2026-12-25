//! 0x001229FC sub_main_001229FC
#include "types.h"
#include <stddef.h>
#include "HeapNew.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 _Z12sub_001235A8jPv(...);
extern "C" s32 _Z12sub_0012BCA4j(...);
extern "C" s32 _Z14Btl_Call139A34Pvjj(...);
extern "C" s32 _Z14Btl_Call13D2D8PvS_j(...);
extern "C" s32 _Z16Zukan_BufferInitPvjS_(...);
extern "C" s32 _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" s32 _ZN46Unk_DllFieldEventSecretBaseMyBasePc_NonVirtualD1Ev(...);
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" u32 sub_main_0010EFD0(...);
extern "C" u8 **sub_main_0011EAF4(...);
extern "C" s32 sub_main_0011FCC4(s32);
extern "C" s32 sub_main_00120D50(s32, int, int, s32);
extern "C" s32 sub_main_00125818(...);
extern "C" s32 sub_main_00129654(s32 *);
extern "C" s32 sub_main_0012B7B4(s32 *);
extern "C" s32 sub_main_0012BA9C(void);
extern "C" s32 sub_main_0012C948(s32);
extern "C" s32 sub_main_0012C9D0(s32, s32, int);
extern "C" s32 sub_main_0012DB70(s32, int, s32, s32, int, int);
extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_001753A4(void);
extern "C" u8 data_006173D4;
extern "C" void sub_main_00160280(s32 a0);
extern "C" void sub_main_001229FC(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8;
    s32 sp18;
    s32 var_r4;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r8;
    s32 temp_sb;
    s32 var_r5;
    u32 temp_r0;
    u32 var_r0;
    u8 **var_r4_2;
    u8 flag;
  s32 arg0_l = arg0;
    temp_r8 = _Z12sub_0012BCA4j(0x1DE);
    temp_sb = _Z12sub_0012BCA4j(0x1DF);
    flag = data_006173D4;
    if (!(data_006173D4 == 0)) {
        sub_main_00160280(flag);
        goto block_3;
    }
    sub_main_00160294(sub_main_001753A4() + 0x1C4);
block_3:
    _Z16Zukan_BufferInitPvjS_(&sp8, 0x200, temp_r8);
    { u32 rc = sub_main_0010EFD0(_Z16Zukan_BufferInitPvjS_(&sp18, 0x200, temp_r8)); temp_r0 = rc; }
    var_r0 = 0;
    switch (temp_r0) {
    case 0:
        goto sw1_0;
    case 2:
        goto sw1_2;
    case 3:
        goto sw1_3;
    case 4:
        goto sw1_4;
    case 5:
        goto sw1_5;
    case 7:
        goto sw1_7;
    case 1:
        goto sw1_1;
    case 6:
        goto sw1_6;
    case 8:
        goto sw1_8;
    case 9:
        goto sw1_9;
    case 10:
        goto sw1_10;
    case 11:
        goto sw1_11;
    default:
        goto block_5;
    }
block_5:
    goto block_25;
sw1_0:
    var_r0 = 1;
    goto block_27;
sw1_2:
    var_r0 = 3;
    goto block_27;
sw1_3:
    var_r0 = 5;
    goto block_27;
sw1_4:
    var_r0 = 4;
    goto block_27;
sw1_5:
    var_r0 = 7;
    goto block_27;
sw1_7:
    var_r0 = 8;
    goto block_27;
sw1_1:
sw1_6:
sw1_8:
sw1_9:
sw1_10:
sw1_11:
    var_r0 = 2;
    goto block_27;
block_25:
    if (!(0 != 0)) {
        sub_00126174(0, 0, 0);
        var_r0 = 2;
    }
block_27:
    switch (var_r0) {
    case 1:
        goto sw2_1;
    case 0:
        goto sw2_0;
    case 2:
        goto sw2_2;
    case 6:
        goto sw2_6;
    case 3:
        goto sw2_3;
    case 4:
        goto sw2_4;
    case 5:
        goto sw2_5;
    case 7:
        goto sw2_7;
    case 8:
        goto sw2_8;
    default:
        goto block_29;
    }
block_29:
    goto block_40;
sw2_1:
    var_r4 = 0;
    goto block_46;
sw2_0:
sw2_2:
sw2_6:
block_40:
    var_r4 = 2;
    goto block_46;
sw2_3:
    var_r4 = 3;
    goto block_46;
sw2_4:
    var_r4 = 4;
    goto block_46;
sw2_5:
    var_r4 = 5;
    goto block_46;
sw2_7:
    var_r4 = 6;
    goto block_46;
sw2_8:
    var_r4 = 7;
block_46:
    temp_r0_2 = _Z12sub_001235A8jPv(0x28, temp_r8);
    if (!(temp_r0_2 != 0)) {
        var_r4_2 = 0;
        goto block_49;
    }
    var_r4_2 = sub_main_0011EAF4(temp_r0_2, sub_main_0011FCC4(var_r4), 0x64, temp_r8, 1, 5);
block_49:
    _Z14Btl_Call139A34Pvjj(var_r4_2, arg0_l, &sp18);
    temp_r0_3 = _Z12sub_001235A8jPv(0x28, temp_sb);
    if (!(temp_r0_3 != 0)) {
        var_r5 = 0;
        goto block_52;
    }
    var_r5 = sub_main_00120D50(temp_r0_3, 2, 0x40, temp_sb);
block_52:
    if (!(arg2 == 0)) {
        sub_main_0012DB70(var_r5, 0, arg1, arg2, 2, 1);
    }
    _Z14Btl_Call13D2D8PvS_j(var_r5, &sp8, &sp18);
    temp_r0_4 = sub_main_0012BA9C();
    if (!(temp_r0_4 == 0)) {
        sub_main_0012C9D0(temp_r0_4, temp_sb, 0x10);
    }
    sub_main_00129654(&sp8);
    temp_r0_5 = sub_main_0012BA9C();
    if (!(temp_r0_5 == 0)) {
        sub_main_0012C948(temp_r0_5);
    }
    if (!(data_006173D4 == 0)) {
        sub_main_00125818(data_006173D4);
        goto block_61;
    }
    _ZN2nn3nex14RecursiveMutex6UnlockEv(sub_main_001753A4() + 0x1C4);
block_61:
    if (!(var_r5 == 0)) {
        _ZN46Unk_DllFieldEventSecretBaseMyBasePc_NonVirtualD1Ev(var_r5);
        _ZdlPv();
    }
    if (!(var_r4_2 == 0)) {
        M2C_FIELD(*var_r4_2, s32 (**)(u8 **), 4)(var_r4_2);
    }
    sub_main_0012B7B4(&sp18);
    sub_main_0012B7B4(&sp8);
    return;
}
