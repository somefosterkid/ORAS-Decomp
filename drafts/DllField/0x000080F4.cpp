//@flags: fpreg
//! DllField:0x000080F4 sub_DllField_000080F4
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


extern "C" s32 _ZnajP17Unk_DllField_Heap(...);
extern "C" u8 *__aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" s32 sub_DllField_000001E0(...);
extern "C" s32 sub_DllField_000001E8(...);
extern "C" s32 sub_DllField_000001F0(...);
extern "C" s32 sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000228(...);
extern "C" u8 *sub_DllField_00000298(...);
extern "C" s32 sub_DllField_00000318(...);
extern "C" s32 sub_DllField_00000340(...);
extern "C" s32 sub_DllField_00000350(...);
extern "C" s32 sub_DllField_00000360(...);
extern "C" s32 sub_DllField_00000378(...);
extern "C" s32 sub_DllField_000004A8(...);
extern "C" s32 sub_DllField_000004B8(...);
extern "C" s32 sub_DllField_000004C0(...);
extern "C" s32 sub_DllField_000004C8(...);
extern "C" s32 sub_DllField_000004D0(...);
extern "C" s32 sub_DllField_000004D8(...);
extern "C" s32 sub_DllField_000004E0(...);
extern "C" s32 sub_DllField_000004E8(...);
extern "C" s32 sub_DllField_000004F0(...);
extern "C" s32 sub_DllField_000004F8(...);
extern "C" s32 sub_DllField_00000500(...);
extern "C" s32 sub_DllField_00000508(...);
extern "C" s32 sub_DllField_00000510(...);
extern "C" s32 sub_DllField_00000518(...);
extern "C" s32 sub_DllField_00000520(...);
extern "C" s32 sub_DllField_00007280(...);
extern "C" s32 sub_DllField_00007414(...);
extern "C" s32 sub_DllField_00007A04(...);
extern "C" s32 sub_DllField_00093640(...);
































extern s32 data_DllField_000FC78C;
extern s32 data_DllField_000073F8;
extern s32 data_DllField_000FCD58;
extern s32 data_DllField_00106B4C;
extern s32 data_DllField_00106944;
extern s32 data_DllField_001423D8;
extern s32 sub_DllField_000073F8;

//! DllField:0x000080F4 sub_DllField_000080F4
extern "C" u8 data_DllField_000FC8FC;
static __forceinline void Step1(u8 *arg2, u8 *temp_r0, u8 *temp_r0_2, u8 *temp_r0_3, u8 *temp_r5, u8 *word0) {
    u8 * word1 = (u8 *) ((u8 *) ((s32 *)((u8 *)(&data_DllField_00106B4C) + 0x58)));
    M2C_FIELD(temp_r0, u8 **, 0x78) = word0;
    M2C_FIELD(temp_r0, u8 **, 0x74) = word1;
    {
        M2C_FIELD(temp_r0, s32 **, 0) = &data_DllField_00106944;
        M2C_FIELD(temp_r0, u8 **, 0x7C) = (u8 *) ((s32 *)((u8 *)(&data_DllField_00106944) + 0x90));
        M2C_FIELD((temp_r0 + 0x7C), s32 *, 4) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xB4) = 0;
        temp_r0_2 = __aeabi_vec_ctor_nocookie_nodtor(temp_r0 + 0x1000 + 0x210, &sub_DllField_000073F8, 0x2C, 0x10);
        temp_r0_3 = temp_r0_2 + 0x2C4;
        f32 word0_2 = (f32) (0.0f);
        f32 word1_2 = (f32) (0.0f);
        f32 word2 = (f32) (0.0f);
        f32 word3 = (f32) (0.0f);
        M2C_FIELD(temp_r0_3, f32 *, 0x0) = word0_2;
        M2C_FIELD(temp_r0_3, f32 *, 4) = word1_2;
        M2C_FIELD(temp_r0_3, f32 *, 8) = word2;
        M2C_FIELD(temp_r0_3, f32 *, 0xC) = word3;
        M2C_FIELD(temp_r5, u8 **, 0x84) = arg2;
    }
}
extern "C" u8 *sub_DllField_000080F4(s32 arg0, u8 *arg1, u8 *arg2) {
    s32 arg0_c2 = arg0;
    s32 arg0_c39;
    s32 *sp4;
    s32 temp_r0_4;
    s32 temp_r4;
    s32 temp_r2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_2_c;
    s32 temp_r6_3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u16 var_r1;
    s32 var_r4_2;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r3;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r5;
    temp_r2 = M2C_FIELD(arg1, s32 *, 0x10);
    arg0_c39 = arg0_c2;
    u8* a_63 = arg1;
    temp_r0 = sub_DllField_00000298(arg0_c39, a_63, temp_r2, temp_r2);
    M2C_FIELD(temp_r0, s32 *, 0x88) = -1;
    u8 * word0 = (u8 *) ((u8 *) ((s32 *)((u8 *)(&data_DllField_00106B4C) + 0x7C)));
    Step1(arg2, temp_r0, temp_r0_2, temp_r0_3, temp_r5, word0);
    M2C_FIELD(temp_r5, u8 **, 0x98) = arg1;
    if (!(M2C_FIELD(((s32 *)((u8 *)(&data_DllField_001423D8) - 0x18)), s32 *, 0xC) & 1) && (sub_DllField_000001E0((s32 *)((u8 *)(&data_DllField_001423D8) - 0xC)) != 0)) {
        M2C_FIELD(&data_DllField_001423D8, s32 *, 8) = 0x26;
        sub_DllField_000001E8((s32 *)((u8 *)(&data_DllField_001423D8) - 0xC));
    }
    M2C_FIELD(temp_r5, s32 *, 0xA0) = sub_DllField_000004A8(M2C_FIELD(temp_r5, u8 **, 0x84));
    M2C_FIELD(temp_r5, s32 *, 0xB0) = (s32) (*M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x84), s32 **, 0x1C) + 0x12000 + 0x9A0);
    u8 * arg1_in = arg1;
    const s32 &k = 1;
    sub_DllField_000001F0(temp_r5, arg1_in, 0, 0, &data_DllField_001423D8, (s32 *)3, &data_DllField_00106B4C, k, 0xA2, 0, 0, 8);
    M2C_FIELD(temp_r5, s32 *, 0xB4) = _ZnajP17Unk_DllField_Heap(0x640, M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x98), s32 *, 4));
    sub_DllField_00007A04(temp_r5);
    sub_DllField_000004B8(temp_r5, M2C_FIELD(temp_r5, u8 **, 0x98), sub_DllField_00000340(temp_r5, 0), &data_DllField_000FC8FC, 2);
    temp_r6 = sub_DllField_00000318(temp_r5);
    var_r4 = 0;
    do {
        sub_DllField_000004C0(temp_r6, *((s32 *)((u8 *)(&data_DllField_000073F8) + (var_r4 * 0x1C))), 0x60001);
        var_r4 += 1;
    } while (var_r4 < 2U);
    u8* a_53 = temp_r5;
    sub_DllField_000004C8(a_53, temp_r5 + 0x74);
    var_r0 = sub_DllField_000001F8(0x84, M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x98), s32 *, 4));
    if (var_r0 != 0) {
        temp_r4 = sub_DllField_00000340(temp_r5, 0);
        temp_r6_2 = sub_DllField_00000378(temp_r5);
        temp_r6_2_c = temp_r6_2;
        temp_r0_4 = sub_DllField_00000360(M2C_FIELD(temp_r5, u8 **, 0x84));
        var_r0 = sub_DllField_000004D0(var_r0, M2C_FIELD(temp_r5, u8 **, 0x98), temp_r0_4, temp_r6_2_c, temp_r4, &data_DllField_000FC78C, 1);
    }
    M2C_FIELD(temp_r5, u8 **, 0x9C) = temp_r5;
    sub_DllField_000004D8(var_r0, temp_r5 + 0x78);
    sub_DllField_00000350(temp_r5, M2C_FIELD(temp_r5, s32 *, 0x9C));
    sub_DllField_000004E0(M2C_FIELD(temp_r5, s32 *, 0x9C), sub_DllField_00000340(temp_r5, 0), 0x5F);
    sub_DllField_000004E8(M2C_FIELD(temp_r5, s32 *, 0x9C), 1);
    var_r0_2 = sub_DllField_000001F8(0x10, M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x98), s32 *, 4));
    if (var_r0_2 != 0) {
        s32 temp_r1;
        temp_r1 = sub_DllField_000004F0(M2C_FIELD(temp_r5, u8 **, 0x84));
        sp4 = 0;
        s32 temp_r1_t2 = temp_r1;
        u8 * v_98 = M2C_FIELD(temp_r5, u8 **, 0x98);
        var_r0_2 = sub_DllField_000004F8(var_r0_2, temp_r1_t2, M2C_FIELD(v_98, s32 *, 4), 0x10, 0, 0);
    }
    M2C_FIELD(temp_r5, s32 *, 0x8C) = var_r0_2;
    var_r0_3 = 0;
    var_r1 = 0x10;
    do {
        var_r1 -= 1;
        temp_r3 = temp_r5 + (var_r0_3 * 0xC);
        M2C_FIELD(temp_r3, s32 *, 0xC4) = 0xFFFF;
        var_r0_3 += 1;
        M2C_FIELD(temp_r3, s32 *, 0xC0) = 0xFFFF;
        M2C_FIELD(temp_r3, s8 *, 0xC8) = 0;
    } while (var_r1 != 0);
    u8 * temp_r5_in = temp_r5;
    sub_DllField_00007414();
    sub_DllField_00007280(temp_r5_in, M2C_FIELD(temp_r5_in, u8 *, 0xBC));
    sub_DllField_00000500(sub_DllField_00000228(temp_r5_in), 0, &data_DllField_000FCD58, 0xD);
    sub_DllField_00093640(temp_r5_in, 0);
    var_r4_2 = 0;
    do {
        temp_r6_3 = var_r4_2 + 0x67;
        sub_DllField_00000508(sub_DllField_00000228(temp_r5_in), 0, temp_r6_3, 1);
        sub_DllField_00000510(sub_DllField_00000228(temp_r5_in), 0, temp_r6_3, 1, 1);
        var_r4_2 += 1;
    } while (var_r4_2 < 0x10);
    sub_DllField_00000518(temp_r5_in, 0, 0x31, 2);
    sub_DllField_00000518(temp_r5_in, 0, 0x33, 3);
    sub_DllField_00000520(temp_r5_in + 0x1000 + 0x210, 0x2C0);
    u8 *temp_r5_s1400 = temp_r5_in + 0x1400;
    M2C_FIELD(temp_r5_s1400, s32 *, 0xD0) = 0;
    M2C_FIELD(temp_r5_s1400, s32 *, 0xD4) = 0;
    M2C_FIELD(temp_r5_s1400, s32 *, 0xD8) = 0;
    M2C_FIELD(temp_r5_s1400, s32 *, 0xDC) = 0;
    M2C_FIELD(temp_r5_s1400, s32 *, 0xE0) = 0;
    M2C_FIELD(temp_r5_s1400, s32 *, 0xE4) = 0;
    M2C_FIELD(temp_r5_s1400, s32 *, 0xE8) = 0;
    M2C_FIELD(temp_r5_s1400, s32 *, 0xEC) = 0;
    M2C_FIELD(temp_r5_s1400, s32 *, 0xF0) = 0;
    M2C_FIELD(temp_r5_s1400, s32 *, 0xF4) = 0;
    M2C_FIELD(temp_r5_s1400, s32 *, 0xF8) = 0;
    return temp_r5_in;
}
