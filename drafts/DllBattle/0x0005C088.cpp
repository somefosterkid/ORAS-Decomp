//! DllBattle:0x0005C088 sub_DllBattle_0005C088
#include "types.h"
#include "Unk_Rec12_DllBattle_00000F60.h"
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


extern "C" s32 sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_00000CE0(s32, int, int, int, int, int);
extern "C" s32 sub_DllBattle_00000F60(s32, s32, s32, s32 *, int, int);
extern "C" s32 sub_DllBattle_00001058(s32);
extern "C" s32 sub_DllBattle_00001060(s32, s32, s32, s32, int, int);





static void sub_DllBattle_0005C088_body(u8 *arg0, s32 k0) {
    void *sp8;
    s32 spC;
    Unk_Rec12_DllBattle_00000F60 rec_10;
    s32 temp_fp;
    s32 var_r0;
    s32 var_r0_2;
    u8 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *var_r5;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0);
    sp8 = M2C_FIELD(temp_r0, void **, 0x2C);
    { s32 arg1_2 = 0x68; spC = M2C_FIELD(temp_r0, s32 *, arg1_2); }
    var_r5 = M2C_FIELD(arg0, u8 **, 8);
    temp_fp = M2C_FIELD(temp_r0, s32 *, 0x70);
    {
        if (var_r5 != ((arg0 + 8))) {
loop_2:
            temp_r0_2 = M2C_FIELD(var_r5, u8 *, -0x14);
            temp_r4 = var_r5 - 0x1C;
            var_r5 = M2C_FIELD(var_r5, u8 **, 0);
            if (temp_r0_2 == 0) {
                goto block_5;
            }
            if (temp_r0_2 != 1) {
                goto block_13;
block_5:
                if (M2C_FIELD(temp_r4, s32 *, 0x14) != 0) {
                    goto block_13;
                }
                rec_10.m_0 = 0x02010000;
                rec_10.m_4 = 0x02010000;
                rec_10.m_8 = 0x02010000;
                var_r0 = sub_DllBattle_000001E8(0x40, sp8);
                if (var_r0 != 0) {
                    { s32 arg1_5 = 0; var_r0 = sub_DllBattle_00000CE0(var_r0, 0, 0, 0, k0, arg1_5); }
                }
                {
                    s32 *at_0 = &M2C_FIELD(temp_r4, s32 *, 0x14);
                    *at_0 = var_r0;
                }
                sub_DllBattle_00000F60(var_r0, temp_fp, M2C_FIELD(temp_r4, s32 *, 0x10), (s32 *)&rec_10, 0, 1);
            } else {
                if (M2C_FIELD(temp_r4, s32 *, 0x18) != 0) {
                    goto block_13;
                }
                var_r0_2 = sub_DllBattle_000001E8(0x4C, sp8);
                if (var_r0_2 != 0) {
                    var_r0_2 = sub_DllBattle_00001058(var_r0_2);
                }
                M2C_FIELD(temp_r4, s32 *, 0x18) = var_r0_2;
                sub_DllBattle_00001060(var_r0_2, spC, temp_fp, M2C_FIELD(temp_r4, s32 *, 0x10), 0, k0);
            }
block_13:
            u8 *arg0_8 = arg0 + 0x8;
            if (var_r5 != (arg0_8)) {
                goto loop_2;
            }
        }
    }
    return;
}

extern "C" void sub_DllBattle_0005C088(u8 *arg0) {
    { s32 arg1_1 = 1; sub_DllBattle_0005C088_body(arg0, arg1_1); }
}
