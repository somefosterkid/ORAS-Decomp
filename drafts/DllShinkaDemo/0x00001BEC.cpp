//@flags: fpreg
//! DllShinkaDemo:0x00001BEC sub_DllShinkaDemo_00001BEC
#include "types.h"
struct Unk_main_Heap;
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 *sub_DllShinkaDemo_000001D0(u32 size, Unk_main_Heap* heap);
extern "C" s32 sub_DllShinkaDemo_00000320(s32);
extern "C" s32 sub_DllShinkaDemo_00000470(int);
extern "C" s32 *sub_DllShinkaDemo_00000478(s32 *, s32, int, s32, s32, s32 *);
extern "C" s32 sub_DllShinkaDemo_00000560(u32);
extern "C" s32 sub_DllShinkaDemo_00000568(...);
extern "C" s32 sub_DllShinkaDemo_00000570(...);
extern "C" s32 sub_DllShinkaDemo_00000578(s32, s32);
extern "C" s32 sub_DllShinkaDemo_00000580(u8 *);
extern "C" s32 sub_DllShinkaDemo_00000588(u8 *, u8 *);
extern "C" s32 sub_DllShinkaDemo_00000590(u8 *, int, s32);
extern "C" s32 *sub_DllShinkaDemo_00000598(s32 *, s32, int, s32);
extern "C" s32 sub_DllShinkaDemo_000005A0(s32, s32, s32, int, s32, s32 *);
extern "C" s32 *sub_DllShinkaDemo_000005A8(s32 *);
extern "C" s32 sub_DllShinkaDemo_000005B0(s32 *, s32 *, s32, s32, s32, s32);
extern "C" s32 sub_DllShinkaDemo_000005B8(s32 *);
extern "C" s32 sub_DllShinkaDemo_000005C0(int, int);
extern "C" s32 sub_DllShinkaDemo_000005C8(s32 *);
extern "C" u32 sub_DllShinkaDemo_000005D0(s32 *);
extern "C" s32 sub_DllShinkaDemo_000005D8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllShinkaDemo_000005E0(int, int, int, int);
extern "C" s32 sub_DllShinkaDemo_000005E8(s32 *);
extern "C" s32 sub_DllShinkaDemo_000005F0(void);
extern "C" s32 sub_DllShinkaDemo_000005F8(void);
extern "C" s32 sub_DllShinkaDemo_00000600(void);
extern "C" s32 sub_DllShinkaDemo_00000608(void);
extern "C" void sub_DllShinkaDemo_00001FE8(void);




























extern s32 data_005A4690;
extern s32 data_0066EDA4;

static __forceinline s32 * Step1(u8 *arg0, u8 **arg1, s32 &sp0) {
    s32 temp_r7;
    u8 *temp_r0_2;
    s32 *var_r0;
    sub_DllShinkaDemo_00000570(sub_DllShinkaDemo_00000568(sub_DllShinkaDemo_00000320(M2C_FIELD(*arg1, s32 *, 0x18)), 1), 0, (s32 *)((u8 *)(&data_005A4690) + 0x20), &sp0);
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 4);
        temp_r7 = sub_DllShinkaDemo_00000578(M2C_FIELD(temp_r0_2, s32 *, 0x28), M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0x24), s32 *, 0x14));
        sub_DllShinkaDemo_00000580(arg0 + 0x50);
        sub_DllShinkaDemo_00000588(arg0 + 0x50, arg0 + 0x60);
        sub_DllShinkaDemo_00000590(arg0 + 0x50, 0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x10));
        var_r0 = sub_DllShinkaDemo_000001D0(0x214, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), Unk_main_Heap **, 0x10));
        if (!(var_r0 == 0)) {
            const s32 &k = 0;
            var_r0 = sub_DllShinkaDemo_00000598(var_r0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x28), k, temp_r7);
        }
    return var_r0;
}
static __forceinline s32 * Step2(u8 *arg0, u8 **arg1, s32 sp0, s32 temp_r0_5) {
    s32 *temp_r0_3;
    s32 *var_r0;
    s32 temp_r0_4;
    s32 *var_r0_2;
    var_r0 = Step1(arg0, arg1, sp0);
        M2C_FIELD(arg0, s32 **, 0x40) = var_r0;
        temp_r0_3 = sub_DllShinkaDemo_000001D0(8, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), Unk_main_Heap **, 0x10));
        M2C_FIELD(arg0, s32 **, 0x44) = temp_r0_3;
        *(s32 * *)temp_r0_3 = M2C_FIELD(arg0, s32 **, 0x40);
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x44), u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 0x38);
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x44), s8 *, 6) = 1;
        temp_r0_4 = sub_DllShinkaDemo_00000320(M2C_FIELD(*arg1, s32 *, 0x18));
        u8 * arg0_in = arg0;
        sub_DllShinkaDemo_000005A0(M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 4), s32 *, 0x10), M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 4), s32 *, 0x1C), temp_r0_4, 0, 0, 0);
        var_r0_2 = sub_DllShinkaDemo_000001D0(0x28, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), Unk_main_Heap **, 0x10));
        if (!(var_r0_2 == 0)) {
            temp_r0_5 = sub_DllShinkaDemo_00000470(8);
            var_r0_2 = sub_DllShinkaDemo_00000478(var_r0_2, temp_r0_5, 0x10, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x10), 1, (s32 *)5);
        }
    return var_r0_2;
}
extern "C" void sub_DllShinkaDemo_00001BEC(u8 *arg0, u8 **arg1) {
    s32 sp0;
    s32 *sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    s32 sp20;
    s32 *temp_r0_3;
    s32 *temp_r0_7;
    s32 *var_r0;
    s32 *var_r0_2;
    s32 *var_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r7;
    s8 var_r0_4;
    u32 temp_r0;
    u32 temp_r0_6;
    u8 *temp_r0_2;
    s32 *temp_r1;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x18);
    switch (temp_r0) {
    case 1:
        goto sw1_1;
    case 2:
        goto sw1_2;
    case 0:
        goto sw1_0;
    case 3:
        goto sw1_3;
    case 4:
        goto sw1_4;
    case 5:
        goto sw1_5;
    default:
        return;
    }
block_2:
    return;
sw1_1:
    if (sub_DllShinkaDemo_00000560(temp_r0) != 0) {
        temp_r1 = (s32 *)((u8 *)(&data_0066EDA4) + 0x24);
        sp0 = M2C_FIELD(&data_0066EDA4, s32 *, 0x24);
        sp4 = M2C_FIELD(temp_r1, s32 **, 4);
        sp8 = M2C_FIELD(temp_r1, f32 *, 8);
        spC = M2C_FIELD(temp_r1, f32 *, 0xC);
        sp10 = M2C_FIELD(temp_r1, f32 *, 0x10);
        sp14 = M2C_FIELD(temp_r1, f32 *, 0x14);
        sp18 = M2C_FIELD(temp_r1, f32 *, 0x18);
        sp1C = M2C_FIELD(temp_r1, f32 *, 0x1C);
        sp20 = M2C_FIELD(&data_0066EDA4, s32 *, 0x44);
        sp4 = (s32 *)0xC47A0000;
        sp1C = -1000.0f;
        var_r0_2 = Step2(arg0, arg1, sp0, temp_r0_5);
        M2C_FIELD(arg0, s32 **, 0x4C) = var_r0_2;
        var_r0_3 = sub_DllShinkaDemo_000001D0(0x30, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), Unk_main_Heap **, 0x10));
        if (!(var_r0_3 == 0)) {
            var_r0_3 = sub_DllShinkaDemo_000005A8(var_r0_3);
        }
        M2C_FIELD(arg0, s32 **, 0x48) = var_r0_3;
        sp0 = sub_DllShinkaDemo_00000320(M2C_FIELD(*arg1, s32 *, 0x18));
        sp4 = M2C_FIELD(arg0, s32 **, 0x4C);
        sub_DllShinkaDemo_000005B0(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(arg0, s32 **, 0x44), M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x10), M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x14), sp0, *(u32 *)((u8 *)arg0 + 0x4C));
        sub_DllShinkaDemo_000005B8(M2C_FIELD(arg0, s32 **, 0x48));
        sub_DllShinkaDemo_000005C0(1, 5);
        goto block_34;
sw1_2:
        sub_DllShinkaDemo_000005B8(M2C_FIELD(arg0, s32 **, 0x48));
        if (sub_DllShinkaDemo_000005C8(M2C_FIELD(arg0, s32 **, 0x48)) == 0) {
            return;
        }
        temp_r0_6 = sub_DllShinkaDemo_000005D0(M2C_FIELD(arg0, s32 **, 0x48));
        switch (temp_r0_6) {
        case 0:
            goto sw2_0;
        case 1:
            goto sw2_1;
        case 2:
            goto sw2_2;
        case 3:
            goto sw2_3;
        case 4:
            M2C_FIELD(arg0, s8 *, 0x3A) = 4;
            goto block_34;
        case 5:
            goto sw2_5;
        default:
            goto block_20;
        }
block_20:
        goto block_33;
sw2_0:
        M2C_FIELD(arg0, s8 *, 0x3A) = 0;
        goto block_34;
sw2_1:
        M2C_FIELD(arg0, s8 *, 0x3A) = 1;
        goto block_34;
sw2_2:
        var_r0_4 = 2;
        goto block_31;
sw2_3:
        var_r0_4 = 3;
block_31:
        M2C_FIELD(arg0, s8 *, 0x3A) = var_r0_4;
        goto block_34;
sw2_4:
sw2_5:
        M2C_FIELD(arg0, s8 *, 0x3A) = 4;
        goto block_34;
block_33:
        sub_DllShinkaDemo_000005D8(0, 0, 0);
block_34:
        M2C_FIELD(arg0, u32 *, 0x18) = (u32) (M2C_FIELD(arg0, u32 *, 0x18) + 1);
    }
block_35:
    return;
sw1_0:
sw1_3:
    sub_DllShinkaDemo_000005E0(1, 0, 5, 0);
    goto block_34;
sw1_4:
    if (sub_DllShinkaDemo_000005C8(M2C_FIELD(arg0, s32 **, 0x48)) == 0) {
        return;
    }
    sub_DllShinkaDemo_000005E8(M2C_FIELD(arg0, s32 **, 0x48));
    if (!(M2C_FIELD(arg0, s32 **, 0x48) == 0)) {
        sub_DllShinkaDemo_000005F0();
        _ZdlPv();
        M2C_FIELD(arg0, s32 **, 0x48) = 0;
    }
    temp_r0_7 = M2C_FIELD(arg0, s32 **, 0x4C);
    if (!(temp_r0_7 == 0)) {
        M2C_FIELD(*temp_r0_7, s32 (**)(s32 *), 4)(temp_r0_7);
        M2C_FIELD(arg0, s32 **, 0x4C) = 0;
    }
    sub_DllShinkaDemo_000005F8();
    if (!(M2C_FIELD(arg0, s32 **, 0x44) == 0)) {
        _ZdlPv();
        M2C_FIELD(arg0, s32 **, 0x44) = 0;
    }
    if (!(M2C_FIELD(arg0, s32 **, 0x40) == 0)) {
        sub_DllShinkaDemo_00000600();
        _ZdlPv();
        M2C_FIELD(arg0, s32 **, 0x40) = 0;
    }
    sub_DllShinkaDemo_00000608();
    sub_DllShinkaDemo_00000570(sub_DllShinkaDemo_00000568(sub_DllShinkaDemo_00000320(M2C_FIELD(*arg1, s32 *, 0x18)), 1), 0, (s32 *)((u8 *)(&data_005A4690) + 0x20), (s32 *)((u8 *)(&data_0066EDA4) + 0x24));
    sub_DllShinkaDemo_000005C0(1, 5);
    goto block_34;
sw1_5:
    if (sub_DllShinkaDemo_00000560(temp_r0) == 0) {
        return;
    }
    sub_DllShinkaDemo_00001FE8();
    return;
}
