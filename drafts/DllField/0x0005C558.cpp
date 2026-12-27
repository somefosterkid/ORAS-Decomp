//! DllField:0x0005C558 sub_DllField_0005C558
#include "types.h"
#include "HeapNew.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004300.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_000042C0.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004340.h"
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
#include "DllField/Unk_000E5DC8.h"


extern "C" u8 *sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000C10(...);
extern "C" s32 sub_DllField_00000C18(s32);
extern "C" u8 *sub_DllField_00000C20(...);
extern "C" s32 sub_DllField_00000C28(s32, u8 *);
extern "C" s32 sub_DllField_00000C38(u8 *, u8 *, u8, int);
extern "C" s32 sub_DllField_00000C78(u8 *, u8 *, u8, int);
extern "C" u8 *sub_DllField_00000C90(...);
extern "C" s32 sub_DllField_00000C98(u8 *, u8 *, u8, int);
extern "C" s32 sub_DllField_00000D30(u8 *, u8 *, u8);
extern "C" u8 *sub_DllField_00001048(s32);
extern "C" s32 sub_DllField_00002940(u8 *);
extern "C" u8 sub_DllField_00087210(u8 *);














extern s32 data_005F46D0;

static __forceinline u8 * Step1(s32 &temp_r4, u8 *temp_r0, u8 *temp_r7) {
    {
        u8 * c31_0 = M2C_FIELD(temp_r0, u8 **, 0xC);
        temp_r4 = M2C_FIELD(c31_0, s32 *, 0x18);
    }
    return temp_r7;
}
static __forceinline void Step2(u8 var_r6, u8 *temp_r7, s32 temp_r4_c) {
    s32 temp_r8;
    u8 *temp_sb_2;
    u8 *var_r4_2;
    temp_r8 = sub_DllField_00000C10(data_005F46D0, 0);
    temp_sb_2 = sub_DllField_00001048(temp_r8);
    var_r4_2 = sub_DllField_000001F8(0x24, sub_DllField_00000C18(temp_r4_c));
    if (!(var_r4_2 == 0)) {
        var_r4_2 = sub_DllField_00000C90(var_r4_2, sub_DllField_00000C18(temp_r4_c));
    }
    { s32 *at_0 = &M2C_FIELD(var_r4_2, s32 *, 0x14); *at_0 = temp_r8; }
    sub_DllField_00000C28(temp_r4_c, var_r4_2);
    sub_DllField_00002940(temp_sb_2);
    u8 * var_r4_2_in = var_r4_2;
    sub_DllField_00000C98(var_r4_2_in, temp_r7, var_r6, 0);
}
extern "C" s32 sub_DllField_0005C558(s32 arg0, u8 *arg1) {
    s32 temp_r4;
    s32 temp_r8;
    s32 temp_sb;
    s32 temp_sb_3;
    s32 temp_sb_4;
    int temp_r5;
    u8 var_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r7;
    u8 *temp_sb_2;
    u8 *temp_sl_c;
    u8 *temp_sl_2;
    u8 *temp_sl_3;
    u8 *var_r4;
    u8 *var_r4_2;
    u8 *var_r4_3;
    u8 *var_r5;
    var_r6 = (u8) M2C_FIELD(arg1, s32 *, 4);
    temp_r0 = sub_DllField_00001048(*(u32 *)((u8 *)arg1 + 0x4));
    {
        u8 * c28_0 = M2C_FIELD(temp_r0, u8 **, 0xC);
        u8 * c28_1 = M2C_FIELD(c28_0, u8 **, 0x48);
        temp_r0_2 = (u8 *) ((Unk_000E5DC8 *) c28_1)->f_DllField_000E5DC8();
    }
    temp_r5 = M2C_FIELD(temp_r0_2, u8 *, 0x24);
    temp_r7 = temp_r0_2;
    u8 *temp_r7_in = Step1(temp_r4, temp_r0, temp_r7);
    if (!(var_r6 != 9)) {
        var_r6 = sub_DllField_00087210(temp_r7_in);
    }
    if (temp_r5 != 3) {
        if (!((s32) temp_r5 >= 3)) {
            if (temp_r5 == 0) {
                return 0;
            }
            if (!(temp_r5 == 1)) {
                if (temp_r5 == 2) {
                    goto block_8;
                }
            } else {
block_8:
                goto block_21;
            }
            ;
        } else {
            switch (temp_r5) {
            case 11:
                goto block_25;
            case 12:
                goto block_18;
            }
        }
        sub_DllField_00000330(0, 0, 0);
block_13:
        return 0;
    }
    u8 var_r6_c = var_r6;
    temp_sb = sub_DllField_00000C10(data_005F46D0, 0);
    temp_sl_c = sub_DllField_00001048(temp_sb);
    {
        Unk_DllFieldEventPlayer_vtable_00004300* made = new ((Unk_main_Heap*)(sub_DllField_00000C18(temp_r4))) Unk_DllFieldEventPlayer_vtable_00004300((void*)(sub_DllField_00000C18(temp_r4)));
        if (made) {
            var_r4 = (__typeof__(var_r4))(void*)made;
        } else {
            var_r4 = 0;
        }
    }
    temp_r0_4 = (__typeof__(temp_r0_4))var_r4;
block_17:
    M2C_FIELD(var_r4, s32 *, 0x14) = temp_sb;
    sub_DllField_00000C28(temp_r4, var_r4);
    sub_DllField_00002940(temp_sl_c);
    u8 * var_r4_in = var_r4;
    sub_DllField_00000C78(var_r4_in, temp_r7, var_r6_c, 0);
    goto block_13;
block_18:
    Step2(var_r6, temp_r7, temp_r4);
    goto block_13;
block_21:
    temp_sb_3 = sub_DllField_00000C10(data_005F46D0, 0);
    temp_sl_2 = sub_DllField_00001048(temp_sb_3);
    {
        Unk_DllFieldEventPlayer_vtable_000042C0* made = new ((Unk_main_Heap*)(sub_DllField_00000C18(temp_r4))) Unk_DllFieldEventPlayer_vtable_000042C0((void*)(sub_DllField_00000C18(temp_r4)));
        if (made) {
            var_r5 = (__typeof__(var_r5))(void*)made;
        } else {
            var_r5 = 0;
        }
    }
    temp_r0_6 = (__typeof__(temp_r0_6))var_r5;
block_24:
    M2C_FIELD(var_r5, s32 *, 0x14) = temp_sb_3;
    sub_DllField_00000C28(temp_r4, var_r5);
    sub_DllField_00002940(temp_sl_2);
    u8 * var_r5_in = var_r5;
    sub_DllField_00000C38(var_r5_in, temp_r7, var_r6, 0);
    goto block_13;
block_25:
    temp_sb_4 = sub_DllField_00000C10(data_005F46D0, 0, temp_r7);
    temp_sl_3 = sub_DllField_00001048(temp_sb_4);
    {
        Unk_DllFieldEventPlayer_vtable_00004340* made = new ((Unk_main_Heap*)(sub_DllField_00000C18(temp_r4))) Unk_DllFieldEventPlayer_vtable_00004340((void*)(sub_DllField_00000C18(temp_r4)));
        if (made) {
            var_r4_3 = (__typeof__(var_r4_3))(void*)made;
        } else {
            var_r4_3 = 0;
        }
    }
    temp_r0_8 = (__typeof__(temp_r0_8))var_r4_3;
block_28:
    {
        s32 *at_2 = &M2C_FIELD(var_r4_3, s32 *, 0x14);
        *at_2 = temp_sb_4;
    }
    sub_DllField_00000C28(temp_r4, var_r4_3);
    sub_DllField_00002940(temp_sl_3);
    u8 *temp_r7_s = temp_r7;
    sub_DllField_00000D30(var_r4_3, temp_r7_s, var_r6);
    goto block_13;
}
