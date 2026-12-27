//@flags: fpreg
//! DllField:0x000BD218 sub_DllField_000BD218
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


extern "C" u8 *__aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" s32 sub_DllField_00000278(int);
extern "C" u8 *sub_DllField_000002A8(void);
extern "C" s32 sub_DllField_00000520(u8 *, int);
extern "C" s32 sub_DllField_00000E68(u8 *, int, int);
extern "C" s32 sub_DllField_000017E8(s32, int);
extern "C" s32 sub_DllField_000054C0(...);
extern "C" s32 sub_DllField_00005528(s32);
extern "C" u8 *sub_DllField_00070CF8(s32);
extern "C" s32 sub_DllField_000EA6F0(...);










extern s32 _ZN17Unk_DllField_Rec6C1Ev;
extern s32 data_DllField_0010ABCC;
extern s32 data_DllField_0010ADEC;
extern s32 sub_DllField_00015248;

extern "C" u8 *sub_DllField_000BD218(s32 arg0) {
    s8 *at_18;
    s8 sp0[15];
    s32 temp_r0_3;
    s32 temp_r5;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    temp_r0 = sub_DllField_00070CF8(arg0);
    temp_r4_2 = temp_r0 + 0x38;
    M2C_FIELD(temp_r0, s32 **, 0x38) = &data_DllField_0010ABCC;
    M2C_FIELD(temp_r4_2, s32 *, 4) = 0;
    M2C_FIELD(temp_r4_2, s32 *, 8) = 0;
    M2C_FIELD(temp_r4_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r4_2, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r4_2, s32 *, 0x14) = (s32) M2C_FIELD(sub_DllField_000002A8(), s32 *, 0x3C);
    {
        s32 *p_data_DllField_0010ADEC = &data_DllField_0010ADEC;
        M2C_FIELD(temp_r0, s32 **, 0x38) = (s32 *) ((s32 *)((u8 *)(p_data_DllField_0010ADEC) + 0x1C));
        M2C_FIELD(temp_r0, s32 **, 0) = p_data_DllField_0010ADEC;
    }
    {
        u8 * ha = temp_r0 + 0x74;
        temp_r0_2 = __aeabi_vec_ctor_nocookie_nodtor(ha, &sub_DllField_00015248, 0x1C, 0xB);
    }
    temp_r4_3 = temp_r0_2 + 0x164;
    sub_DllField_00000520(temp_r0_2 + 0x17C, 0x1A);
    M2C_FIELD(temp_r4_3, s8 *, 0xC) = 0;
    M2C_FIELD(temp_r4_3, s8 *, 0xD) = 0;
    M2C_FIELD(temp_r4_3, s8 *, 0x16) = 0;
    sub_DllField_000EA6F0(temp_r4_3 + 0xE);
    M2C_FIELD(temp_r4_3, s16 *, 0) = 0;
    M2C_FIELD(temp_r4_3, s8 *, 2) = 0;
    M2C_FIELD(temp_r4_3, s8 *, 3) = 0;
    M2C_FIELD(temp_r4_3, s8 *, 4) = 0;
    M2C_FIELD(temp_r4_3, s8 *, 5) = 0;
    M2C_FIELD(temp_r4_3, s32 *, 8) = 0;
    var_r4 = 0;
    do {
        sp0[0] = -1;
        sp0[4] = -1;
        sp0[1] = -1;
        sp0[5] = -1;
        sp0[8] = -1;
        sp0[2] = -1;
        sp0[6] = -1;
        sp0[9] = -1;
        M2C_FIELD(sp0, s16 *, 0xC) = -1;
        sp0[3] = -1;
        s8 * h0 = &sp0[0];
        sp0[7] = -1;
        sp0[10] = -1;
        sp0[14] = -1;
        __aeabi_vec_ctor_nocookie_nodtor(h0 + 0x10, &_ZN17Unk_DllField_Rec6C1Ev, 6, 2);
        sub_DllField_000054C0(temp_r0_2 + (var_r4 * 0x1C), &sp0[0], 0x1C);
        var_r4 += 1;
    } while (var_r4 < 0xB);
    M2C_FIELD(temp_r0_2, s8 *, 0) = 1;
    {
        at_18 = &M2C_FIELD(temp_r0_2, s8 *, 1);
        *at_18 = 0x16;
    }
    M2C_FIELD(temp_r0_2, s8 *, 2) = 0;
    {
        s8 *g_3 = &M2C_FIELD(temp_r0_2, s8 *, 3);
        g_3[0] = 0;
        g_3[1] = 0;
        g_3[3] = 0;
        g_3[4] = 3;
        g_3[7] = 0;
        M2C_FIELD(temp_r0_2, s16 *, 0x14) = 0;
        g_3[5] = 0x20;
        M2C_FIELD(temp_r0_2, s8 *, 0x134) = 1;
        sub_DllField_00000520(temp_r0_2 + 0x148, 0x1A);
        u8 * temp_r0_2_in = temp_r0_2;
        temp_r4_4 = temp_r0_2_in + 0x164;
        sub_DllField_00000520(temp_r0_2_in + 0x17C, 0x1A);
        M2C_FIELD(temp_r4_4, s8 *, 0xC) = 0;
        M2C_FIELD(temp_r4_4, s8 *, 0xD) = 0;
        M2C_FIELD(temp_r4_4, s8 *, 0x16) = 0;
        sub_DllField_000EA6F0(temp_r0_2_in + 0x100 + 0x72);
        M2C_FIELD(temp_r4_4, s16 *, 0) = 0;
        {
            s8 *at_32 = &M2C_FIELD(temp_r4_4, s8 *, 2);
            *at_32 = 0;
        }
        M2C_FIELD(temp_r4_4, s8 *, 3) = 0;
        M2C_FIELD(temp_r4_4, s8 *, 4) = 0;
        M2C_FIELD(temp_r4_4, s8 *, 5) = 0;
        M2C_FIELD(temp_r4_4, s32 *, 8) = 0;
        M2C_FIELD(temp_r0_2_in, s8 *, 0x199) = 0;
        M2C_FIELD(temp_r0_2_in, s8 *, 0x198) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, 0x138) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, 0x13C) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, 0x140) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, 0x144) = 0;
        M2C_FIELD(temp_r0_2_in, s8 *, -0x24) = 1;
        M2C_FIELD(temp_r0_2_in, s32 *, -0x20) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, -0x1C) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, -0x18) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, -0x14) = 0;
        M2C_FIELD(temp_r0_2_in, s32 *, -8) = 0;
        M2C_FIELD(temp_r0_2_in, s8 *, 0x1DC) = 0;
        M2C_FIELD(temp_r0_2_in, s8 *, 0x1DD) = 0;
        M2C_FIELD(temp_r0_2_in, s8 *, 0x1DE) = 0;
        temp_r4 = temp_r0_2_in - 0x74;
        M2C_FIELD(temp_r0_2_in, s32 *, -0xC) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x228) = sub_DllField_00000278(0xD);
        M2C_FIELD(temp_r4, s32 *, 0x22C) = sub_DllField_00000278(0x195);
        M2C_FIELD(temp_r4, s8 *, 0x218) = 1;
        s32 *ptr0 = M2C_FIELD(sub_DllField_000002A8(), s32 **, 0x1C);
        temp_r5 = *ptr0 + 0x15400 + 0x3F4;
        temp_r0_3 = sub_DllField_00005528(temp_r5);
        if (temp_r0_3 == -1) {
            M2C_FIELD(temp_r4, s8 *, 0x218) = 0;
        } else {
            u32 h1 = temp_r5 + (temp_r0_3 * 0x19C);
            sub_DllField_00000E68(temp_r4 + 0x74, h1 + 4, 0x19A);
        }
        M2C_FIELD(temp_r4, s32 *, 0x210) = sub_DllField_000017E8(M2C_FIELD(temp_r4, s32 *, 0x228), 0x1AC);
        M2C_FIELD(temp_r4, s32 *, 0x214) = sub_DllField_000017E8(M2C_FIELD(temp_r4, s32 *, 0x228), 0x1AC);
        M2C_FIELD(temp_r4, s8 *, 0x51) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x230) = 0x96;
        return temp_r4;
    }
}
