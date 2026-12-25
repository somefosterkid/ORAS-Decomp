//! DllPhotoSaverSecretBase:0x00001390 sub_DllPhotoSaverSecretBase_00001390
#include "types.h"
#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_vtable_00003394.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllPhotoSaverSecretBase_00000180(u32 size, void* heap);
extern "C" s32 sub_DllPhotoSaverSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000200(void* allocation);
extern "C" void *sub_DllPhotoSaverSecretBase_00000308(s32, s32, int);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000348(int);
extern "C" u8 **sub_DllPhotoSaverSecretBase_00000350(s32, s32, s32, int);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000358(u8 **, int, int, int, int);
extern "C" u32 sub_DllPhotoSaverSecretBase_00000360(u8 **, s32, int, int, int, int, int, int);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000368(u8 **);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000370(int);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000604(u8 *, u8 **);











extern "C" void sub_DllPhotoSaverSecretBase_00001390(Unk_DllPhotoSaverSecretBase_vtable_00003394 *arg0) {
    s8 temp_ip;
    s32 temp_r0;
    void *temp_r6;
    s32 var_r1;
    u32 temp_r0_2;
    u8 **var_r5;
    sub_DllPhotoSaverSecretBase_00000348(0x20);
    temp_ip = 4 * 0x100;
    var_r1 = temp_ip * 0x200;
    if (!(((((temp_ip * 0) + (((4 / 16777216) * 0x200) + ((4 * 0x100) / 8388608))) ^ 0) | (var_r1 ^ var_r1)) == 0)) {
        var_r1 = 0;
    }
    temp_r6 = sub_DllPhotoSaverSecretBase_00000308(M2C_FIELD(((u8 *)arg0), s32 *, 0x30), var_r1, 0x80);
    temp_r0 = sub_DllPhotoSaverSecretBase_00000180(0x88, M2C_FIELD(((u8 *)arg0), void **, 0x2C));
    if (!(temp_r0 != 0)) {
        var_r5 = 0;
    } else {
        var_r5 = sub_DllPhotoSaverSecretBase_00000350(temp_r0, (*(s32 *)&arg0->m_2c), M2C_FIELD((((u8 *)arg0) + 0x2C), s32 *, 4), 0x11C5);
    }
    sub_DllPhotoSaverSecretBase_00000358(var_r5, 0x130000, 0x190, 0xF0, 0);
    temp_r0_2 = sub_DllPhotoSaverSecretBase_00000360(var_r5, (*(s32 *)&arg0->m_24), 0, 0x200, 0x100, 0, 0, 0x50);
    switch (temp_r0_2) {
    case 1:
        goto sw0_1;
    case 2:
        M2C_FIELD(((u8 *)arg0), s8 *, 0x54) = 1;
        goto block_16;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 0:
        goto sw0_0;
    default:
        goto block_7;
    }
block_7:
    goto block_16;
sw0_1:
    sub_DllPhotoSaverSecretBase_000001B0(0, 0, 0);
    goto block_16;
sw0_2:
sw0_3:
    M2C_FIELD(((u8 *)arg0), s8 *, 0x54) = 1;
    goto block_16;
sw0_4:
    sub_DllPhotoSaverSecretBase_00000604(((u8 *)arg0), var_r5);
sw0_0:
block_16:
    sub_DllPhotoSaverSecretBase_00000368(var_r5);
    if (!(var_r5 == 0)) {
        M2C_FIELD(*var_r5, s32 (**)(u8 **), 4)(var_r5);
    }
    sub_DllPhotoSaverSecretBase_00000200(temp_r6);
    sub_DllPhotoSaverSecretBase_00000370(0x20);
    return;
}
