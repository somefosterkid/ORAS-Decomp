//! DllSequence:0x000107F4 sub_DllSequence_000107F4
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllSequence_000001A8(void *cursor, void *out, s32 advance);
extern "C" s32 sub_DllSequence_000001D8(void *cursor, void *out, s32 advance);
extern "C" u8 **sub_DllSequence_00000248(u32 size, Unk_main_Heap* heap);
extern "C" u8 **sub_DllSequence_00000930(u8 **);
extern "C" u8 **sub_DllSequence_00000A38(u8 **);
extern "C" s32 sub_DllSequence_00000A40(u8 **, u8 **, f32);






extern f32 data_005A56FC;
extern f32 data_005A5700;
extern f32 data_005A5704;
extern f32 data_005A5708;
extern s32 data_005A570C;

extern "C" void sub_DllSequence_000107F4(u8 *arg0, void *arg1) {
    u8 **temp_r1;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;
    sub_DllSequence_000001D8(arg1, arg0 + 0x38, 1);
    sub_DllSequence_000001D8(arg1, arg0 + 0x3C, 1);
    sub_DllSequence_000001D8(arg1, arg0 + 0x40, 1);
    sub_DllSequence_000001D8(arg1, arg0 + 0x44, 1);
    sub_DllSequence_000001A8(arg1, arg0 + 0x54, 1);
    sub_DllSequence_000001A8(arg1, arg0 + 0x58, 1);
    sub_DllSequence_000001A8(arg1, arg0 + 0x5C, 1);
    var_r0 = sub_DllSequence_00000248(0x94, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), Unk_main_Heap **, 0));
    if (var_r0 != 0) {
        var_r0 = sub_DllSequence_00000A38(var_r0);
    }
    M2C_FIELD(arg0, u8 ***, 0x2C) = var_r0;
    var_r0_2 = sub_DllSequence_00000248(0xB0, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 8), Unk_main_Heap **, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllSequence_00000930(var_r0_2);
    }
    u8 ** var_r0_2_in = var_r0_2;
    M2C_FIELD(arg0, u8 ***, 0x30) = var_r0_2_in;
    M2C_FIELD(*var_r0_2_in, s32 (**)(u8 **, u8 *, const Vec3 &, const Vec3 &, f32, f32, f32, f32, f32, f32, s32), 0x64)(var_r0_2_in, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 8), Vec3Init(0.0f, 0.0f, 0.0f), Vec3Init(0.0f, 0.0f, 0.0f), 0.1f, data_005A56FC, data_005A5700, 0.0f, data_005A5704, data_005A5708, data_005A570C);
    var_r0_3 = M2C_FIELD(arg0, u8 ***, 0x30);
    temp_r1 = M2C_FIELD(var_r0_3, u8 ***, 0x94);
    if (temp_r1 != 0) {
        var_r0_3 = temp_r1;
    }
    sub_DllSequence_00000A40(var_r0_3, temp_r1, 1.6666666f);
}
