//@flags: fpreg
//! DllPhotoSaverSecretBase:0x00001EE0 sub_DllPhotoSaverSecretBase_00001EE0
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


extern "C" s32 sub_DllPhotoSaverSecretBase_00000218(s32);
extern "C" u8 *sub_DllPhotoSaverSecretBase_000002C8(void);
extern "C" s32 sub_DllPhotoSaverSecretBase_000003C8(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_000003D0(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_000003D8(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000450(s32, int, int, int);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000460(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000468(s32 *);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000470(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000478(s32);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000480(s32);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000488(s32);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000490(s32);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000498(s32);
extern "C" s32 sub_DllPhotoSaverSecretBase_000004A0(s32 *);















extern s32 data_DllPhotoSaverSecretBase_00003048;
extern s32 data_DllPhotoSaverSecretBase_0000552C;

static inline void TwinHeld(s32 *sp8, int kHeld)
{
    sp8[5] = kHeld;
}

extern "C" void sub_DllPhotoSaverSecretBase_00001EE0(s32 arg0, s32 arg1, s32 arg2) {
    s32 arg1_c32;
    s32 sp8[6];
    
    if (M2C_FIELD(((s32 *)((u8 *)(&data_DllPhotoSaverSecretBase_0000552C) - 0xC)), s32 *, 0) & 1) {
        TwinHeld(sp8, 8);
    } else {
        if (sub_DllPhotoSaverSecretBase_000003C8((s32 *)((u8 *)(&data_DllPhotoSaverSecretBase_0000552C) - 0xC)) != 0) {
            M2C_FIELD(&data_DllPhotoSaverSecretBase_0000552C, s32 *, 8) = 0;
            sub_DllPhotoSaverSecretBase_000003D0((s32 *)((u8 *)(&data_DllPhotoSaverSecretBase_0000552C) - 0xC));
        }
        TwinHeld(sp8, 8);
    }
    int const &c0 = 0x3B;
    sp8[2] = c0;
    sp8[3] = 1;
    sp8[4] = 0;
    M2C_FIELD(sp8, s32 * *, 0) = &data_DllPhotoSaverSecretBase_00003048;
    sp8[1] = 1;
    arg1_c32 = arg1;
    sub_DllPhotoSaverSecretBase_000003D8(arg0, arg1_c32, arg2, 1, &data_DllPhotoSaverSecretBase_0000552C, 1);
    sub_DllPhotoSaverSecretBase_00000460(&sp8[0], *M2C_FIELD(sub_DllPhotoSaverSecretBase_000002C8(), s32 **, 0x1C) + 0x20400);
    s32 temp_r5 = sub_DllPhotoSaverSecretBase_00000468(&sp8[0]);
    sub_DllPhotoSaverSecretBase_00000470(sub_DllPhotoSaverSecretBase_00000218(arg0), 5, temp_r5, 6, 1, 1);
    sub_DllPhotoSaverSecretBase_00000450(arg0, 0, 0x2B, 0xC);
    s32 temp_ret = sub_DllPhotoSaverSecretBase_00000478(arg0 + 0x78);
    s32 temp_r5_2 = temp_ret + ((((s32) (temp_ret) / 100)) * -0x64);
    sub_DllPhotoSaverSecretBase_00000470(sub_DllPhotoSaverSecretBase_00000218(arg0), 0, temp_r5_2, 2, 2, 1);
    s32 temp_r5_3 = sub_DllPhotoSaverSecretBase_00000480(arg0 + 0x78);
    sub_DllPhotoSaverSecretBase_00000470(sub_DllPhotoSaverSecretBase_00000218(arg0), 1, temp_r5_3, 2, 0, 1);
    s32 temp_r5_4 = sub_DllPhotoSaverSecretBase_00000488(arg0 + 0x78);
    sub_DllPhotoSaverSecretBase_00000470(sub_DllPhotoSaverSecretBase_00000218(arg0), 2, temp_r5_4, 2, 0, 1);
    s32 temp_r5_5 = sub_DllPhotoSaverSecretBase_00000490(arg0 + 0x78);
    sub_DllPhotoSaverSecretBase_00000470(sub_DllPhotoSaverSecretBase_00000218(arg0), 3, temp_r5_5, 2, 1, 1);
    s32 temp_r5_6 = sub_DllPhotoSaverSecretBase_00000498(arg0 + 0x78);
    sub_DllPhotoSaverSecretBase_00000470(sub_DllPhotoSaverSecretBase_00000218(arg0), 4, temp_r5_6, 2, 2, 1);
    sub_DllPhotoSaverSecretBase_00000450(arg0, 0, 0x31, 0xA);
    sub_DllPhotoSaverSecretBase_000004A0(&sp8[0]);
}
