//! DllBattle:0x000970AC sub_DllBattle_000970AC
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


extern "C" s32 sub_DllBattle_00000188(s32, int, s32);
extern "C" s32 sub_DllBattle_000001A0(s32, int, s32);
extern "C" s32 sub_DllBattle_000001A8(s32, s32, s32);
extern "C" s32 sub_DllBattle_000015F8(u8 *, s32, int);
extern "C" s32 sub_DllBattle_00001618(u8 *, int);
extern "C" s32 sub_DllBattle_00001620(u8 **);
extern "C" s32 sub_DllBattle_00001628(u8 **, int, int);







extern s32 data_DllBattle_00104AC8[3];

static __forceinline s32 Value1(s32 *val_1) { s32 r = ( ( s32 ) ( * val_1 ) ); return r; }
static __forceinline s32 Call1(const s32 &a0, const s32 &a1, const s32 &a2) { return sub_DllBattle_00000188(a0, a1, a2); }
extern "C" void sub_DllBattle_000970AC(u8 *arg0) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_sb;
    u8 temp_r0;
    u8 **temp_r0_2;
    temp_r8 = sub_DllBattle_00001618(arg0 + 4, 0);
    temp_sb = sub_DllBattle_00001618(arg0 + 4, 1);
    temp_r6 = data_DllBattle_00104AC8[1];
    temp_r5 = data_DllBattle_00104AC8[2];
    {
        temp_r7 = Value1(M2C_FIELD(arg0, s32 **, 0xD4));
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0xDC);
    switch (temp_r0) {
    default:
        break;
    case 5:
        temp_r7 = *M2C_FIELD(arg0, s32 **, 0xD8);
        s32 arg1_0 = temp_r5;
        sub_DllBattle_000001A0(temp_r5, 1, temp_r7);
        s32 arg2_0 = temp_r6;
        s32 r_ = Call1(arg2_0, 0x24, temp_r8);
        sub_DllBattle_000001A8(arg1_0, r_, temp_r8);
        break;
    case 1:
        sub_DllBattle_00000188(temp_r6, 0x20, temp_r8);
        sub_DllBattle_000001A0(temp_r5, 1, temp_r7);
        sub_DllBattle_000001A8(temp_r5, temp_sb, temp_r8);
        break;
    case 2:
        sub_DllBattle_00000188(temp_r6, 0x21, temp_r8);
        sub_DllBattle_000001A0(temp_r5, 1, temp_r7);
        sub_DllBattle_000001A8(temp_r5, temp_sb, temp_r8);
        break;
    case 3:
        sub_DllBattle_00000188(temp_r6, 0x22, temp_r8);
        sub_DllBattle_000001A8(temp_r5, temp_sb, temp_r8);
        break;
    case 4:
        sub_DllBattle_00000188(temp_r6, 0x23, temp_r8);
        sub_DllBattle_000001A8(temp_r5, temp_sb, temp_r8);
        break;
    case 6:
        sub_DllBattle_00000188(temp_r6, 0x53, temp_r8);
        sub_DllBattle_000001A0(temp_r5, 1, temp_r7);
        sub_DllBattle_000001A8(temp_r5, temp_sb, temp_r8);
        break;
    }
    sub_DllBattle_00001620(M2C_FIELD(arg0, u8 ***, 0xF8));
    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0xF8);
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0x10)(temp_r0_2, temp_sb);
    sub_DllBattle_00001628(M2C_FIELD(arg0, u8 ***, 0xF8), 1, 0);
    sub_DllBattle_000015F8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), 0x20);
}
