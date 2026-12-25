//@flags: fpreg
//! DllSparringMenu:0x00004FB0 sub_DllSparringMenu_00004FB0
// twin of DllField:0x0006D75C sub_DllField_0006D75C (tools/g6/twinxfer.py, distance 0)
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


extern "C" s32 __aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" f32 sub_DllSparringMenu_00000568(f32);
extern "C" f32 sub_DllSparringMenu_00000560(f32);
extern "C" s32 sub_DllSparringMenu_00000570(...);
extern "C" s32 sub_DllSparringMenu_00000578(s32, s32, int, s32);





extern s32 data_DllSparringMenu_00000000;
extern s32 data_DllSparringMenu_00000010;
extern s32 data_DllSparringMenu_0000601C;
extern s32 sub_DllSparringMenu_00005D88;

static __forceinline f32 Piece1(u8 *tbl, s32 var_r5, f32 temp_s17) { return (f32) (64.0f + (sub_DllSparringMenu_00000560(*((f32 *)(((s32 *)(tbl + (var_r5 * 4))))) * 0.7111111f) * temp_s17)); }
extern "C" void sub_DllSparringMenu_00004FB0(u8 *arg0) {
    s32 *temp_r7_2;
    s32 *temp_r7;
    u8 *temp_r4;
    s32 var_r5;
    f32 temp_s1_2;
    f32 temp_s1_2_c;
    f32 temp_s1;
    f32 temp_s1_c;
    f32 temp_s17;
    f32 temp_s0_2;
    f32 temp_s0_2_c;
    f32 temp_s0;
    f32 temp_s0_c;
    s32 sp8[6][2];
    s32 sp38[6][2];
    if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
        __aeabi_vec_ctor_nocookie_nodtor(sp8, &sub_DllSparringMenu_00005D88, 8, 6);
        __aeabi_vec_ctor_nocookie_nodtor(sp38, &sub_DllSparringMenu_00005D88, 8, 6);
        u8 *tbl = (u8 *)&data_DllSparringMenu_0000601C;
        var_r5 = 0;
        do {
            temp_r4 = arg0 + (var_r5 * 0xC);
            temp_s0 = M2C_FIELD(temp_r4, f32 *, 8);
            temp_s0_c = temp_s0;
            temp_s1 = M2C_FIELD(temp_r4, f32 *, 0) + temp_s0_c;
            temp_s1_c = temp_s1;
            M2C_FIELD(temp_r4, f32 *, 0) = temp_s1_c;
            if ((!(temp_s0_c >= 0.0f) && (M2C_FIELD(temp_r4, f32 *, 4) >= temp_s1_c)) || ((temp_s0_c > 0.0f) && !(M2C_FIELD(temp_r4, f32 *, 4) > temp_s1_c))) {
                M2C_FIELD(temp_r4, f32 *, 8) = 0.0f;
                M2C_FIELD(temp_r4, f32 *, 0) = (f32) M2C_FIELD(temp_r4, f32 *, 4);
            }
            temp_s0_2 = M2C_FIELD(temp_r4, f32 *, 0x50);
            temp_s0_2_c = temp_s0_2;
            temp_s1_2 = M2C_FIELD(temp_r4, f32 *, 0x48) + temp_s0_2_c;
            temp_s1_2_c = temp_s1_2;
            M2C_FIELD(temp_r4, f32 *, 0x48) = temp_s1_2_c;
            if ((!(temp_s0_2_c >= 0.0f) && (M2C_FIELD(temp_r4, f32 *, 0x4C) >= temp_s1_2_c)) || ((temp_s0_2_c > 0.0f) && !(M2C_FIELD(temp_r4, f32 *, 0x4C) > temp_s1_2_c))) {
                M2C_FIELD(temp_r4, f32 *, 0x50) = 0.0f;
                M2C_FIELD(temp_r4, f32 *, 0x48) = (f32) M2C_FIELD(temp_r4, f32 *, 0x4C);
            }
            temp_s17 = M2C_FIELD(temp_r4, f32 *, 0x48) + M2C_FIELD(temp_r4, f32 *, 0);
            f32 p1_val = Piece1(tbl, var_r5, temp_s17);
            temp_r7 = sp38[var_r5];
            M2C_FIELD(temp_r7, f32 *, 0) = p1_val;
            M2C_FIELD(temp_r7, f32 *, 4) = (f32) (64.0f + (sub_DllSparringMenu_00000568(*((f32 *)(((s32 *)(tbl + (var_r5 * 4))))) * 0.7111111f) * temp_s17));
            f32 k = 64.0f;
            f32 arg1_0 = *((f32 *)(((s32 *)(tbl + (var_r5 * 4))))) * 0.7111111f;
            f32 p2_val = (f32) (k + (sub_DllSparringMenu_00000560(arg1_0) * M2C_FIELD(temp_r4, f32 *, 0)));
            temp_r7_2 = sp8[var_r5];
            M2C_FIELD(temp_r7_2, f32 *, 0) = p2_val;
            M2C_FIELD(temp_r7_2, f32 *, 4) = (f32) (64.0f + (sub_DllSparringMenu_00000568(*((f32 *)(((s32 *)(tbl + (var_r5 * 4))))) * 0.7111111f) * M2C_FIELD(temp_r4, f32 *, 0)));
            var_r5 += 1;
        } while (var_r5 < 6);
        sub_DllSparringMenu_00000570(M2C_FIELD(arg0, s32 *, 0x90), &sp38, 6, &data_DllSparringMenu_00000000, 1, 1);
        sub_DllSparringMenu_00000570(M2C_FIELD(arg0, s32 *, 0x90), sp8, 6, &data_DllSparringMenu_00000010, 1, 0);
        sub_DllSparringMenu_00000578(M2C_FIELD(arg0, s32 *, 0x90), M2C_FIELD(arg0, s32 *, 0x94), 0, 0);
    }
}