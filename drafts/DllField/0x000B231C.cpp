//@flags: fpregO2
//! DllField:0x000B231C sub_DllField_000B231C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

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


extern "C" s32 **sub_DllField_000001F8(...);
extern "C" u8 **sub_DllField_00005088(s32, u8 *);
extern "C" s32 sub_DllField_00070CA8(s32 **, s32, s32, int, u8 *);
extern "C" s32 **sub_DllField_00070CF8(s32 **);
extern "C" s32 sub_DllField_00071260(s32);

extern s32 data_DllField_0010AA6C;

// 16-byte block copied with ldm/stm (to move into a shared header)
struct Words4 {
    u32 w[4];
};

// adjacent handle + object pair at +0x1C (loaded together with ldm)
struct HandleObj {
    s32 handle;
    u8 **obj;
};

static inline s32 ihget_llField_000B231C_0_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x20); }
static inline s32 ihget_llField_000B231C_1_c(u8 * p) { return M2C_FIELD(p, s32 *, 4); }
static inline s32 ihget_llField_000B231C_2_c(u8 * p) { return M2C_FIELD(p, s32 *, 8); }
static inline f32 ihget_llField_000B231C_3_c(u8 * p) { return M2C_FIELD(p, f32 *, 0x1C); }
static inline M2C_UNK32 ihget_llField_000B231C_4_c(u8 * p) { return M2C_FIELD(p, M2C_UNK32 *, 0xC); }
static inline f32 ihget_llField_000B231C_5_c(u8 * p) { return M2C_FIELD(p, f32 *, 0x24); }
static inline s32 ihget_llField_000B231C_6_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x10); }

static __forceinline void Step1(u8 *arg0, s32 **var_r0_in, HandleObj &h) {
    M2C_FIELD(*h.obj, s32 (**)(u8 **, s32), 0xC)(h.obj, h.handle);
    M2C_FIELD(arg0, s32 ***, 0x430) = var_r0_in;
}
extern "C" void sub_DllField_000B231C(u8 *arg0, s8 arg1) {
    s32 **var_r0;
    M2C_UNK32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    s32 temp_r0;
    s32 temp_r6;
    u8 **temp_r0_2;
    u8 *temp_r1;
    temp_r0 = ihget_llField_000B231C_0_c(arg0);
    if (temp_r0 != 0) {
        sub_DllField_00071260(temp_r0);
    }
    var_r0 = sub_DllField_000001F8(0x38, ihget_llField_000B231C_1_c(arg0));
    if (var_r0 != 0) {
        var_r0 = sub_DllField_00070CF8(var_r0);
        *var_r0 = &data_DllField_0010AA6C;
    }
    temp_r6 = ihget_llField_000B231C_2_c(arg0);
    temp_s18 = ihget_llField_000B231C_3_c(arg0);
    temp_s16 = ihget_llField_000B231C_4_c(arg0);
    temp_s17 = ihget_llField_000B231C_5_c(arg0);
    s32 ** var_r0_in = var_r0;
    sub_DllField_00070CA8(var_r0_in, ihget_llField_000B231C_6_c(arg0), temp_r6, 0, arg0 + 0x30);
    temp_r1 = M2C_FIELD(var_r0_in, u8 **, 0x28);
    {
        s32 *rt_0 = &M2C_FIELD(temp_r1, s32 *, 8);
        rt_0[0] = 0;
        rt_0[1] = 0;
        rt_0[2] = 0;
        rt_0[3] = 0;
    }
    M2C_FIELD(temp_r1, M2C_UNK32 *, 0x18) = 0;
    M2C_FIELD(temp_r1, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r1, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r1, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r1, s32 *, 4) = temp_r6;
    M2C_FIELD(temp_r1, f32 *, 0) = temp_s18;
    M2C_FIELD(temp_r1, Words4 *, 8) = M2C_FIELD(arg0, Words4 *, 0x438);
    M2C_FIELD(temp_r1, s8 *, 0x24) = arg1;
    M2C_FIELD(temp_r1, s8 *, 0x25) = 0;
    M2C_FIELD(temp_r1, M2C_UNK32 *, 0x18) = temp_s16;
    M2C_FIELD(temp_r1, f32 *, 0x1C) = temp_s17;
    {
        s8 *at_11 = &M2C_FIELD(temp_r1, s8 *, 0x26);
        *at_11 = 0;
    }
    temp_r0_2 = sub_DllField_00005088(M2C_FIELD(var_r0_in, s32 *, 0x1C), temp_r1);
    M2C_FIELD(var_r0_in, u8 ***, 0x20) = temp_r0_2;
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 8)(temp_r0_2, M2C_FIELD(var_r0_in, s32 *, 0x1C));
    HandleObj h = M2C_FIELD(var_r0_in, HandleObj *, 0x1C);
    Step1(arg0, var_r0_in, h);
}
