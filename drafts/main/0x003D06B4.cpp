//@flags: fpreg
//! 0x003D06B4 sub_main_003D06B4
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DF124.h"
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


extern "C" s32 **_ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" s32 sub_main_0011C448(int);
extern "C" s32 **sub_main_001235A8(u32 size, void* heap);
extern "C" Unk_main_Heap *sub_main_0012BC9C(void* a0);
extern "C" s32 sub_main_003CFBA8(u8 *, u8 *);
extern "C" s32 sub_main_003D00A4(u8 *, u8 *, s32, s32);
extern "C" s32 sub_main_003D1FE4(u8 *, u16);
extern "C" s32 sub_main_0044C71C(int);
extern "C" s32 sub_main_0044ED28(s32, u8 *, f32);
extern "C" s32 sub_main_00450338(int);
extern "C" u8 **sub_main_0052B114(s32);
extern "C" u8 **sub_main_0052B1FC(s32);














extern s32 data_005DF124;
extern s32 sub_main_003EF894;
extern s32 sub_main_003EFA40;

extern "C" s32 sub_main_003D06B4(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 h0 = 0;
    s32 (*temp_r1)();
    s32 (*temp_r2)(u8 *);
    s32 (*var_ip)(u8 **, s32 *, s32 *, s32);
    s32 (*var_r2)(u8 **, u8);
    s32 **var_r0_2;
    s32 *var_r1_2;
    s32 *var_r2_2;
    void *temp_r6;
    u16 temp_r1_4;
    u32 temp_r0;
    u8 temp_r0_2;
    s32 temp_r0_4;
    u8 temp_r1_2;
    u8 var_r1;
    u8 **temp_r0_3;
    u8 **temp_r5;
    u8 **var_r0;
    u8 *temp_r0_5;
    u8 *temp_r1_3;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x4C);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    default:
        goto block_2;
    }
block_2:
    goto block_72;
sw0_0:
    sub_main_003D00A4(arg0 + 0x34, arg1, arg2, arg3);
    if (M2C_FIELD(arg0, u8 *, 0x4A) == 1) {
        sub_main_0044C71C(0xA);
    }
    if (M2C_FIELD(arg0, u8 *, 0x49) != 0) {
        temp_r5 = sub_main_0052B1FC(M2C_FIELD(arg1, s32 *, 0x18));
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x1D);
        if (!(temp_r0_2 == 2)) {
            if (temp_r0_2 == 4) {
                goto block_18;
            }
        } else {
block_18:
            goto block_23;
        }
        if (temp_r0_2 != 3) {
            temp_r1 = M2C_FIELD(*temp_r5, s32 (**)(), 0x1C);
            temp_r1();
block_21:
            var_r1 = M2C_FIELD(arg0, u8 *, 0x48);
            {
                s32 arg4_2 = 0x20;
                var_r2 = M2C_FIELD(*temp_r5, s32 (**)(u8 **, u8), arg4_2);
            }
            var_r0 = temp_r5;
block_22:
            s32 var_r1_in = var_r1;
            var_r2(var_r0, var_r1_in);
            goto block_25;
block_23:
            M2C_FIELD(*temp_r5, s32 (**)(u8 **, s32, s32, s32), 0x18)(temp_r5, 0, 0, 0);
            goto block_21;
        }
        temp_r1 = M2C_FIELD(*temp_r5, s32 (**)(), 0x1C);
        temp_r1();
        sub_00126174(0, 0, 0);
        goto block_21;
    }
block_25:
    M2C_FIELD(arg0, u32 *, 0x4C) = (u32) (M2C_FIELD(arg0, u32 *, 0x4C) + 1);
    goto block_73;
sw0_1:
    if (!(M2C_FIELD(arg0, u8 *, 0x1C) != 0xB)) {
        sub_main_0044ED28(0x1E, arg1, 0.5f);
    }
    sub_main_003CFBA8(arg0, arg1);
    goto block_25;
sw0_2:
    temp_r6 = M2C_FIELD(arg1, void **, 0x18);
    var_r0_2 = (__typeof__(var_r0_2))(void*)new ((Unk_main_Heap*)(sub_main_0012BC9C(temp_r6))) Unk_main_vtable_005DF124((void*)(sub_main_0012BC9C(temp_r6)));
    sub_main_00108D40(temp_r6, var_r0_2);
    goto block_25;
sw0_3:
    temp_r2 = M2C_FIELD(arg0, s32 (**)(u8 *), 0x30);
    if (!(temp_r2 == 0)) {
        temp_r2(arg0 + 0x34);
    }
    goto block_25;
sw0_4:
    if (M2C_FIELD(arg0, u8 *, 0x49) == 0) {
        goto block_25;
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x1C) != 0xB)) {
        sub_main_0044ED28(0x1E, arg1, 1.0f);
    }
    if (M2C_FIELD(arg0, u8 *, 0x4A) == 1) {
        sub_main_00450338(0x1E);
    }
    temp_r0_3 = sub_main_0052B114(M2C_FIELD(arg1, s32 *, 0x18));
    temp_r1_2 = M2C_FIELD(arg0, u8 *, 0x1D);
    if (!(temp_r1_2 == 1)) {
        if (temp_r1_2 == 4) {
            goto block_45;
        }
    } else {
block_45:
        goto block_48;
    }
    temp_r1_3 = *temp_r0_3;
    if (temp_r1_2 != 3) {
        s32 (*fn)(u8 **, u8) = M2C_FIELD(temp_r1_3, s32 (**)(u8 **, u8), 0x1C);
        fn(temp_r0_3, M2C_FIELD(arg0, u8 *, 0x1C));
        goto block_25;
block_48:
        var_r1_2 = 0;
        var_r2_2 = 0;
        var_ip = M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32 *, s32 *, s32), 0x18);
        var_ip(temp_r0_3, var_r1_2, var_r2_2, (s16)h0);
    } else {
        var_ip = M2C_FIELD(temp_r1_3, s32 (**)(u8 **, s32 *, s32 *, s32), 0x18);
        var_r2_2 = &sub_main_003EF894;
        var_r1_2 = &sub_main_003EFA40;
        var_ip(temp_r0_3, var_r1_2, var_r2_2, 0);
    }
    goto block_25;
sw0_5:
    temp_r0_4 = M2C_FIELD(arg0, u8 *, 0x1C);
    if (temp_r0_4 != 0x12) {
        if (!((s32) temp_r0_4 >= 0x12)) {
            if (temp_r0_4 != 3) {
                goto block_67;
            }
        } else {
            if (!(temp_r0_4 == 0x17)) {
                if (temp_r0_4 == 0x18) {
                    goto block_59;
                }
            } else {
block_59:
                sub_main_0011C448(1);
            }
            goto block_67;
        }
        temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x20);
        if (M2C_FIELD(temp_r0_5, u8 *, 0) != 0) {
            goto block_67;
        }
        temp_r1_4 = M2C_FIELD(temp_r0_5, u16 *, 0x40);
        if (temp_r1_4 == 0) {
            goto block_67;
        }
        sub_main_003D1FE4(arg1, temp_r1_4);
    }
block_67:
    var_r2 = M2C_FIELD(arg0, s32 (**)(u8 **, u8), 0x2C);
    if (!(var_r2 == 0)) {
        var_r1 = (u8) arg1;
        var_r0 = (u8 **) (arg0 + 0x34);
    } else {
        goto block_25;
    }
    goto block_22;
sw0_6:
    return 1;
block_72:
    sub_00126174(0, 0, 0);
block_73:
    return 0;
}
