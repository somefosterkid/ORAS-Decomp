//@flags: fpreg
//! DllField:0x00018168 sub_DllField_00018168
#include "types.h"
#include "HeapNew.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_000042C0.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_000042A0.h"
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


extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_00000C00(s32);
extern "C" s32 sub_DllField_00000C08(void* a0);
extern "C" s32 sub_DllField_00000C10(...);
extern "C" void *sub_DllField_00000C18(s32);
extern "C" u8 *sub_DllField_00000C20(...);
extern "C" s32 sub_DllField_00000C28(s32, u8 *);
extern "C" s32 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000C38(...);
extern "C" s32 sub_DllField_00000C40(u8 *, int, int, int, int, int, s32);
extern "C" s32 sub_DllField_00000C48(...);
extern "C" s32 sub_DllField_00000C50(...);












extern s32 data_005F46D0;
extern s32 data_DllField_000F1000;

extern "C" s32 sub_DllField_00018168(u8 *arg0, s32 arg1, s32 arg2) {
    s32 arg1_s = arg1;
    s32 var_r7;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r6;
    s32 temp_r6_c3;
    s32 temp_r6_c2;
    s32 temp_r6_c;
    s32 temp_sb;
    s32 var_r5;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r7;
    u8 *temp_r0_4;
    u8 h1 = M2C_FIELD(arg0, u8 *, 0x24);
    u8 *temp_r0_6;
    u8 *var_r5_2;
    u8 *var_r5_3;
    temp_r0 = h1;
    temp_r7 = *((u8 *)&data_DllField_000F1000 + arg2);
    var_r5 = 0;
    if (temp_r0 != temp_r7) {
        goto block_14;
    }
    sub_DllField_00000C00(M2C_FIELD(arg0, s32 *, 0xC));
    if (sub_DllField_00000C08(0) == 0) {
        goto block_6;
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x24);
    if (!(temp_r0_2 == 1)) {
        if (temp_r0_2 == 2) {
            goto block_5;
        }
        goto block_6;
    }
block_5:
    goto block_13;
block_6:
    var_r7 = (!(M2C_FIELD(arg0, u8 *, 0x7E9) == 0)) ? 1 : 0;
    temp_r6 = sub_DllField_00000C10(data_005F46D0, 0, 0);
    temp_r6_c3 = temp_r6;
    temp_r6_c2 = temp_r6_c3;
    temp_r6_c = temp_r6_c2;
    {
        Unk_DllFieldEventPlayer_vtable_000042C0* made = new ((Unk_main_Heap*)(sub_DllField_00000C18(arg1))) Unk_DllFieldEventPlayer_vtable_000042C0((void*)(sub_DllField_00000C18(arg1_s)));
        var_r5_2 = made ? (__typeof__(var_r5_2))(void*)made : 0;
    }
    temp_r0_4 = (__typeof__(temp_r0_4))var_r5_2;
block_11:
    M2C_FIELD(var_r5_2, s32 *, 0x14) = temp_r6_c;
    s32 h2 = arg1_s;
    s32 h4 = h2;
    sub_DllField_00000C28(h4, var_r5_2);
    var_r7 = var_r7;
    sub_DllField_00000C38(var_r5_2, arg0, sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)), var_r7);
block_12:
    var_r5 = 1;
    goto block_30;
block_13:
    {
        u8 * c51_0 = M2C_FIELD(arg0, u8 **, 0x34);
        sub_DllField_00000C40(M2C_FIELD(c51_0, u8 **, 0x60), 0x27BC, 0, 0, 0, 0, 0);
    }
    goto block_12;
block_14:
    if (!(temp_r0 == 0)) {
        if (temp_r0 == 3) {
            goto block_17;
        }
        goto block_18;
    }
block_17:
    goto block_25;
block_18:
    if (!(temp_r0 == 1)) {
        if (temp_r0 == 2) {
            goto block_21;
        }
        goto block_22;
    }
block_21:
    goto block_25;
block_22:
    if (!(temp_r0 == 0xC)) {
        if (temp_r0 == 0xB) {
            goto block_25;
        }
        goto block_30;
    }
block_25:
    if (sub_DllField_00000C48(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x60), u8 **, 0x1C), s32 *, 0x28)) == 0) {
        goto block_30;
    }
    temp_sb = sub_DllField_00000C10(data_005F46D0, 0);
    s32 h5 = arg1_s;
    {
        Unk_DllFieldEventPlayer_vtable_000042A0* made = new ((Unk_main_Heap*)(sub_DllField_00000C18(h5))) Unk_DllFieldEventPlayer_vtable_000042A0((void*)(sub_DllField_00000C18(h5)));
        var_r5_3 = made ? (__typeof__(var_r5_3))(void*)made : 0;
    }
    temp_r0_6 = (__typeof__(temp_r0_6))var_r5_3;
block_29:
    M2C_FIELD(var_r5_3, s32 *, 0x14) = temp_sb;
    u8 * h0 = var_r5_3;
    sub_DllField_00000C28(arg1_s, h0);
    u8 h3 = temp_r7;
    sub_DllField_00000C50(var_r5_3, arg0, sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)), h3);
    var_r5 = 1;
block_30:
    return var_r5;
}
