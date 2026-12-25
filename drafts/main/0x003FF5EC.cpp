//@flags: fpreg
//! 0x003FF5EC sub_main_003FF5EC
#include "types.h"
#include "main/Unk_main_Obj50.h"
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0011FB38(s32, u16);
extern "C" s16 *sub_main_0011FBB8(void *table, s32 id);
extern "C" s32 sub_main_003F1984(u8 *, int);
extern "C" s32 sub_main_003FC8A8(s32);
extern "C" s32 sub_main_003FE1CC(s32, int, u16);
extern "C" s32 sub_main_00400620(u8 *, u32);
extern "C" s32 sub_main_00405DAC(s32);
extern "C" s32 sub_main_00406FC0(s32);
extern "C" s32 sub_main_00407034(s32, int, int);
extern "C" s32 sub_main_00407100(s32, int, int);
extern "C" s32 sub_main_0040719C(s32);












extern u8 *data_005F46FC;

static inline void TwinHeld(u16 temp_r8, const u32 &var_r4, u8 * temp_r0, u8 * temp_r5, u8 * temp_r6, u8 * temp_r6_2)
{
    if (temp_r0 != 0) {
        temp_r8 = (u16) M2C_FIELD(temp_r0, s32 *, 0x98);
        if (data_005F46FC == 0) {
            sub_00126174(0, 0, 0);
        }
        sub_main_003FE1CC(M2C_FIELD(data_005F46FC, s32 *, 0x2C), 1, temp_r8);
        temp_r6_2 = M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x40), u8 **, 0x94);
        if (temp_r6_2 != 0) {
            sub_main_003F1984(temp_r6_2, 0x40);
            sub_main_003F1984(temp_r6_2, 0x40000);
            reinterpret_cast<Unk_main_Obj50 *>(temp_r6_2)->Set50(0xFFF0);
        } else {
            sub_00126174(0, 0, 0);
        }
        sub_main_00400620(temp_r5, var_r4);
    }
}

extern "C" void sub_main_003FF5EC(u8 *arg0) {
    s32 *temp_r5_2;
    s32 temp_r6_3;
    s32 var_r1;
    u16 temp_r8;
    s32 var_r4_2;
    s32 var_r4_3;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x18);
    if (M2C_FIELD(temp_r5, u8 *, 0x10) != 0) {
        M2C_FIELD(temp_r5, u8 *, 0x10) = 0U;
        sub_main_00405DAC(M2C_FIELD(temp_r5, s32 *, 0x14));
    }
    for (var_r4 = 0; var_r4 < 5U; var_r4++) {
        temp_r6 = temp_r5 + (var_r4 * 4);
        temp_r0 = M2C_FIELD(temp_r6, u8 **, 0x40);
        TwinHeld(temp_r8, var_r4, temp_r0, temp_r5, temp_r6, temp_r6_2);
    }
    sub_main_003FC8A8(M2C_FIELD(arg0, s32 *, 0x14));
    u8 *table = M2C_FIELD(arg0, u8 **, 0x2C);
    for (var_r1 = 0; var_r1 < 0xC; var_r1++) {
        temp_r0_2 = M2C_FIELD(table, u8 * *, 8) + (var_r1 * 0x10);
        M2C_FIELD(temp_r0_2, s8 *, 0) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 2) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 1) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 4) = 0xF0;
        M2C_FIELD(temp_r0_2, s8 *, 8) = 0;
        M2C_FIELD(temp_r0_2, s16 *, 0xA) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 0xC) = 9;
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x10);
    temp_r6_3 = M2C_FIELD(temp_r0_3, s32 *, 0);
    temp_r5_2 = M2C_FIELD(temp_r0_3, s32 **, 4);
    sub_main_00407034(temp_r6_3, 1, 0x63);
    sub_main_00407100(temp_r6_3, 0x4000, 0x401F);
    sub_main_00407100(temp_r6_3, 0x4020, 0x402F);
    for (var_r4_2 = 0; (u32) var_r4_2 < 8U; var_r4_2++) {
        *sub_main_0011FBB8((void *)(*temp_r5_2), (u16)var_r4_2) = 0;
    }
    for (var_r4_3 = 0; (u32) var_r4_3 < 8U; var_r4_3++) {
        sub_main_0011FB38(*temp_r5_2, var_r4_3);
    }
    sub_main_00406FC0(temp_r6_3);
    sub_main_0040719C(temp_r6_3);
    return;
}
