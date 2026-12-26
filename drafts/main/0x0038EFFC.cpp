//@flags: O2
//! 0x0038EFFC sub_main_0038EFFC
#include "types.h"
#include "nw_gfx_SceneObject.h"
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


extern "C" s32 sub_main_00376BB4(s32, s32, u8, s32, f32, s32);

extern s32 data_005A55FC;
extern s32 data_006172DC;
extern s32 data_006173F0;

static inline s32 Get_0038EFFC(u8 *entry) {
    s32 *p = M2C_FIELD(M2C_FIELD(entry, u8 **, 0x14), s32 **, 0x20);
    if (p == 0) {
        for (;;) {
            if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0) {
                M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
            }
        }
    }
    return *p;
}

extern "C" void sub_main_0038EFFC(u8 *arg0, u8 **arg1, s32 arg2, s32 arg3, f32 arg_s0, s32 arg4) {
    s32 arg2_c2 = arg2;
    s32 arg4_c = arg4;
    s32 arg4_l = arg4_c;
    u8 *arg0_l = arg0;
    u8 *temp_r6 = M2C_FIELD(arg0_l, u8 **, 0x44);
    if (temp_r6 != 0) {
        u8 **arg1_c = arg1;
        f32 arg_s0_in = arg_s0;
        s32 arg2_c = arg2_c2;
        s32 arg3_c = arg3;
        u8 **var_r4 = M2C_FIELD(*arg1_c, u8 **(**)(u8 **), 0x24)(arg1_c);
        var_r4 = nw::ut::CheckedCast(var_r4, &data_006172DC);
        s32 *list = M2C_FIELD(var_r4, s32 **, 0x164);
        u8 *e = M2C_FIELD(temp_r6, u8 ***, 0x10)[arg4_l];
        s32 obj = list[arg2_c];
        u8 n = M2C_FIELD(e, u8 *, 4);
        s32 c = M2C_FIELD(e, s32 *, 0xC);
        sub_main_00376BB4(obj, Get_0038EFFC(e), n, arg3_c, arg_s0_in, c);
    }
}
