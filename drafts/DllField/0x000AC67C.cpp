//@flags: fpreg
//! DllField:0x000AC67C sub_DllField_000AC67C
#include "types.h"
#include "Vec3.h"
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" u8 *sub_DllField_00001300(...);
extern "C" u32 sub_DllField_00003F48(s32);
extern "C" u8 *sub_DllField_00003F50(s32, int);
extern "C" s32 sub_DllField_00004EE8(s32, u32);
extern "C" s32 sub_DllField_000735FC(...);





//! DllField:0x000AC67C sub_DllField_000AC67C
static inline void TwinHeld(u8 * arg0, u32 var_r5, int kHeld)
{
    if (sub_DllField_00003F48(M2C_FIELD(arg0, s32 *, 0x28)) > kHeld) {
        do {
            u8 * temp_r0 = sub_DllField_00001300(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x10)), s32 *, 0xA8), M2C_FIELD(sub_DllField_00003F50(M2C_FIELD(arg0, s32 *, 0x28), var_r5), u16 *, 4));
            s32 temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x30);
            s32 temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x28);
            u8 * temp_r3 = (u8 *) (M2C_FIELD(arg0, s32 *, 0x33C) + (var_r5 * 0xC));
            u8 temp_r2 = M2C_FIELD((temp_r0 + 0x28), s32 *, 4);
            var_r5 += 1;
            M2C_FIELD(temp_r3, s32 *, 8) = temp_r0_2;
            M2C_FIELD(temp_r3, s32 *, 0) = temp_r1;
            u8 temp_r2_t93 = temp_r2;
            M2C_FIELD(temp_r3, s32 *, 4) = temp_r2_t93;
        } while (sub_DllField_00003F48(M2C_FIELD(arg0, s32 *, 0x28)) > var_r5);
    }
}

static __forceinline u8 * Call1(u16 a1, s32 a0) { return sub_DllField_00001300(a0, a1); }
extern "C" void sub_DllField_000AC67C(u8 *arg0) {
    int var_r5_2;
    u32 var_r5;
    f32 vs2;
    f32 vs0;
    f32 vs1;
    vs1 = 0.0f;
    vs0 = 320.0f;
    s32 sp0[3];
    vs2 = 0.0f;
    M2C_FIELD(sp0, Vec3 *, 0).Set(vs0, vs1, vs2);
    var_r5 = 0;
    TwinHeld(arg0, var_r5, 0);
    for (var_r5_2 = 0; sub_DllField_00003F48(M2C_FIELD(arg0, s32 *, 0x28)) > var_r5_2; var_r5_2 += 1) {
        if (sub_DllField_00004EE8(M2C_FIELD(arg0, s32 *, 0x28), var_r5_2) != 0) {
            
            sub_DllField_000735FC(Call1(M2C_FIELD(sub_DllField_00003F50(M2C_FIELD(((u8 *) (arg0 + 0x10)), s32 *, 0x18), var_r5_2), u16 *, 4), M2C_FIELD((M2C_FIELD(((u8 *) (arg0 + 0x10)), u8 **, 0x0)), s32 *, 0xA8)), sp0);
        }
    }
}
