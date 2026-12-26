//! DllPhotoSaverSecretBase:0x00001790 sub_DllPhotoSaverSecretBase_00001790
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


extern "C" u8 *sub_DllPhotoSaverSecretBase_000003B0(s32);
extern "C" u8 *sub_DllPhotoSaverSecretBase_000003B8(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_000003C0(int);



extern s32 data_DllPhotoSaverSecretBase_000032D0;
extern s32 data_DllPhotoSaverSecretBase_000033DC;

//! DllPhotoSaverSecretBase:0x00001790 sub_DllPhotoSaverSecretBase_00001790
static __forceinline u8 * Value1(u8 *arg1_1) { u8 *r = arg1_1 + 0x10; return r; }
extern "C" u8 *sub_DllPhotoSaverSecretBase_00001790(s32 arg0, u8 *arg1) {
    s32 var_r0;
    s32 var_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    temp_r0 = sub_DllPhotoSaverSecretBase_000003B0(arg0);
    M2C_FIELD(temp_r0, const void **, 0) = ((u8 *)&data_DllPhotoSaverSecretBase_000032D0);
    {
        const void * *g_20 = &M2C_FIELD(temp_r0, const void **, 0x20);
        (*g_20) = (((u8 *)&data_DllPhotoSaverSecretBase_000032D0) + 0x3C);
        temp_r0_2 = sub_DllPhotoSaverSecretBase_000003B8(temp_r0 + 0x20 + 8);
        M2C_FIELD(temp_r0_2, s32 *, 0x30) = 0;
        temp_r4 = temp_r0_2 - 0x28;
        M2C_FIELD(temp_r0_2, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0);
        var_r0 = M2C_FIELD(arg1, s32 *, 4);
        if (var_r0 == 0) {
            var_r0 = sub_DllPhotoSaverSecretBase_000003C0(0x16);
        }
        M2C_FIELD(temp_r4, s32 *, 0x40) = var_r0;
        var_r0_2 = M2C_FIELD(arg1, s32 *, 8);
        if (var_r0_2 == 0) {
            var_r0_2 = sub_DllPhotoSaverSecretBase_000003C0(0x17);
        }
        {
            s32 *at_5 = &M2C_FIELD(temp_r4, s32 *, 0x44);
            *at_5 = var_r0_2;
        }
        u8 *pp = Value1(arg1);
        M2C_FIELD(temp_r4, u8 **, 0x64) = pp;
        s32 *vt_a = &data_DllPhotoSaverSecretBase_000033DC;
        {
            M2C_FIELD(temp_r4, s32 **, 0) = vt_a;
            M2C_FIELD(temp_r4, u8 **, 0x20) = ((u8 *) ((u8 *)vt_a + 0x3C));
        }
        M2C_FIELD(temp_r4, s32 *, 0x60) = 0;
        return temp_r4;
    }
}
