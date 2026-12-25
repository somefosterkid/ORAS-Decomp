//! DllSangoZukan:0x0000F930 sub_DllSangoZukan_0000F930
#include "types.h"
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


extern "C" s32 sub_DllSangoZukan_00000210(u32 size, void* heap);
extern "C" s32 sub_DllSangoZukan_000005C0(...);
extern "C" s32 sub_DllSangoZukan_000005C8(u8);
extern "C" s32 sub_DllSangoZukan_000005D0(...);
extern "C" s32 sub_DllSangoZukan_00000648(void);
extern "C" s32 sub_DllSangoZukan_000008D8(s32, s32);






extern s32 data_DllSangoZukan_00030F50;
extern u8 data_DllSangoZukan_000312EC;

static __forceinline void Put(u8 *self, s32 v) { ((s32 *)(self + 0xC))[M2C_FIELD(self, u8 *, 0xE0)] = v; }
static __forceinline s32 Make(void *heap, u8 kind, u8 *arg0) {
    s32 obj = sub_DllSangoZukan_00000210(0x28, heap);
    return obj != 0 ? sub_DllSangoZukan_000005D0(obj, sub_DllSangoZukan_000005C8(kind), 3, M2C_FIELD(arg0, s32 *, 4), 1, 5) : 0;
}
extern "C" u8 *sub_DllSangoZukan_0000F930(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r0_c;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r2;
    s32 var_r3;
    u32 temp_r1_2;
    u8 temp_r1_3;
    u8 var_r0;
    u8 var_r5;
    u8 *temp_r1;
    M2C_FIELD(arg0, s32 **, 0) = &data_DllSangoZukan_00030F50;
    var_r3 = 7;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 **, 8) = (s32 *) M2C_FIELD(arg1, s32 **, 4);
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    var_r2 = 0;
    M2C_FIELD(arg0, u8 *, 0xE0) = 0U;
    M2C_FIELD(arg0, s8 *, 0xE1) = 0;
    for (;;) {
        var_r3 -= 1;
        temp_r1 = arg0 + (var_r2 * 0x1C);
        var_r2 += 1;
        M2C_FIELD(temp_r1, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x24) = 0;
        if (var_r3 != 0) continue;
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        M2C_FIELD(arg0, s32 *, 0xD8) = 0;
        temp_r1_2 = sub_DllSangoZukan_00000648() - 2;
        var_r0 = 0;
        switch (temp_r1_2) {
            case 0:
            var_r0 = 1;
            break;
            case 1:
            var_r0 = 2;
            break;
            case 2:
            var_r0 = 3;
            break;
            case 3:
            var_r0 = 4;
            break;
            case 5:
            var_r0 = 5;
            break;
            case 6:
            var_r0 = 6;
            break;
        }
        M2C_FIELD(arg0, u8 *, 0xE0) = var_r0;
        var_r0_2 = sub_DllSangoZukan_00000210(0x28, M2C_FIELD(arg0, void **, 4));
        if (!(var_r0_2 == 0)) {
            var_r0_2 = sub_DllSangoZukan_000008D8(var_r0_2, M2C_FIELD(arg0, s32 *, 4));
        }
        M2C_FIELD(arg0, s32 *, 0xDC) = var_r0_2;
        temp_r0 = sub_DllSangoZukan_000005C0(*M2C_FIELD(arg0, s32 **, 8) + 0x14C00 + 0x368);
        temp_r0_c = temp_r0;
        temp_r1_3 = M2C_FIELD(arg0, u8 *, 0xE0);
        switch (temp_r1_3) {
            case 0:
            if (!(temp_r0_c == 0)) {
                var_r5 = 1;
                break;
                default:
            }
            var_r5 = M2C_FIELD((&data_DllSangoZukan_000312EC + temp_r1_3), u8 *, 0);
            break;
        }
        ((s32 *)(arg0 + 0xC))[M2C_FIELD(arg0, u8 *, 0xE0)] = Make(M2C_FIELD(arg0, void **, 4), var_r5, arg0);
        return arg0;
    }
}
