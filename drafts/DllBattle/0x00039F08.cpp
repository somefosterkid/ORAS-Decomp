//! DllBattle:0x00039F08 sub_DllBattle_00039F08
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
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


extern "C" s32 sub_DllBattle_0005E13C(u8 *, int);
extern "C" s32 sub_DllBattle_0005E560(u8 *);
extern "C" s32 sub_DllBattle_0005E740(s32);
extern "C" s32 sub_DllBattle_0005E970(s32, u8);
extern "C" s32 sub_DllBattle_0005E9B0(u8 *, u8, u8);





extern "C" s32 sub_DllBattle_00039F08(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 *temp_r2;
    u8 *temp_r2_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6BC);
    switch (temp_r0) {
    case 0:
        {
        goto block_3;
        }
        break;
    case 1:
        {
    goto block_8;
block_3:
    sub_DllBattle_0005E9B0(arg0, M2C_FIELD(arg0, u8 *, 0x6CC), M2C_FIELD(arg0, u8 *, 0x6CD));
    sub_DllBattle_0005E970(M2C_FIELD(arg0, s32 *, 0x190), M2C_FIELD((arg0 + 0x400), u8 *, 0x2CC));
    sub_DllBattle_0005E970(M2C_FIELD(arg0, s32 *, 0x190), M2C_FIELD((arg0 + 0x600), u8 *, 0xCD));
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x190);
    var_r0 = 0;
loop_4:
    temp_r2 = (u8 *) (temp_r1 + (var_r0 * 4));
    var_r0 += 1;
    temp_r2_2 = M2C_FIELD(temp_r2, u8 **, 0x8E4);
    if (temp_r2_2 == 0) {
        goto block_6;
    }
    M2C_FIELD(temp_r2_2, s8 *, 0x44) = 1;
block_6:
    if (var_r0 < 6) {
        goto loop_4;
    }
    sub_DllBattle_0005E740(temp_r1 + 0x288);
    sub_DllBattle_0005E560(arg0);
    sub_DllBattle_0005E13C(arg0, 0);
    reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf77();
    temp_r0_2 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x6CC) * 4)), u8 ***, 0x100);
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32, s32), 0x110)(temp_r0_2, 1, 0);
    temp_r0_3 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x6CD) * 4)), u8 ***, 0x100);
    M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, s32), 0x110)(temp_r0_3, 1, 0);
    M2C_FIELD((arg0 + 0x400), s32 *, 0x2BC) = (s32) (M2C_FIELD(arg0, s32 *, 0x6BC) + 1);
    goto block_10;
block_8:
    if (sub_DllBattle_0005E560(arg0) == 0) {
        goto block_10;
    }
    return 1;
block_10:
    return 0;
        }
        break;
    default:
        {
        goto block_10;
        }
        break;
    }
}
