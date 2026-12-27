//@flags: O2
//! DllBattlePartySelect:0x0000121C sub_DllBattlePartySelect_0000121C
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


extern "C" s32 sub_DllBattlePartySelect_000001D8(u8 *);
extern "C" s32 sub_DllBattlePartySelect_000001E8(u8 *, int);
extern "C" s32 sub_DllBattlePartySelect_00000210(u8 *, int, int, int);
extern "C" s32 sub_DllBattlePartySelect_00000270(u8 *);
extern "C" u8 *sub_DllBattlePartySelect_00000340(s32, u8 *, s32, s32);
extern "C" s32 sub_DllBattlePartySelect_00000348(u8 *, u8 *, int);
extern "C" s32 sub_DllBattlePartySelect_00000350(s32, s32);
extern "C" s32 sub_DllBattlePartySelect_00000358(void);
extern "C" s32 sub_DllBattlePartySelect_00000360(...);
extern "C" s32 sub_DllBattlePartySelect_00000368(...);
extern "C" s32 sub_DllBattlePartySelect_00000370(...);
extern "C" s32 sub_DllBattlePartySelect_00000378(...);
extern "C" s32 sub_DllBattlePartySelect_00000380(...);
extern "C" s32 sub_DllBattlePartySelect_00000388(u8 *, u8 *);
extern "C" s32 sub_DllBattlePartySelect_00000390(u8 *, int);
extern "C" s32 sub_DllBattlePartySelect_00000E8C(u8 *);
















extern s32 data_DllBattlePartySelect_00002214;
extern s32 data_DllBattlePartySelect_000023C0;

static __forceinline u8 *Step1(u8 *temp_r0_c, u8 *arg1, s32 kept) { u8 *temp_r5; temp_r5 = ( u8 * ) ( ( s32 * ) ( ( u8 * ) ( & data_DllBattlePartySelect_00002214 ) - 0x3C ) ) ; sub_DllBattlePartySelect_00000360 ( temp_r0_c , arg1 , 0 , 2 , temp_r5 , 3 , & data_DllBattlePartySelect_00002214 , 2 , kept , 0 , 0 , 8 ) ; sub_DllBattlePartySelect_00000368 ( sub_DllBattlePartySelect_000001D8 ( temp_r0_c ) , 1 , temp_r5 - 0x1D8 , 5 ) ; return temp_r5; }
extern "C" u8 *sub_DllBattlePartySelect_0000121C(s32 arg0, u8 *arg1) {
    u8 *temp_r5;
    u8 *temp_r0;
    u8 *temp_r0_c;
    s32 kept = 0xA1;
    temp_r0 = sub_DllBattlePartySelect_00000340(arg0, arg1, M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x10));
    temp_r0_c = temp_r0;
    s32 * h0 = (s32 *)((u8 *)(&data_DllBattlePartySelect_000023C0) + 0x48);
    M2C_FIELD(temp_r0_c, s32 **, 0) = &data_DllBattlePartySelect_000023C0;
    M2C_FIELD(temp_r0_c, u8 **, 0x74) = (u8 *) (h0);
    M2C_FIELD((temp_r0_c + 0x74), u8 **, 4) = arg1;
    M2C_FIELD((temp_r0_c + 0x74), s32 *, 8) = 0;
    M2C_FIELD(temp_r0_c, s32 *, 0x88) = 0;
    M2C_FIELD(temp_r0_c, s8 *, 0x8F) = 0;
    sub_DllBattlePartySelect_00000348(temp_r0_c, arg1, 1);
    sub_DllBattlePartySelect_00000350(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8));
    sub_DllBattlePartySelect_00000358();
    temp_r5 = Step1(temp_r0_c, arg1, kept);
    sub_DllBattlePartySelect_00000370(temp_r0_c, M2C_FIELD(temp_r0_c, s32 *, 0x78), sub_DllBattlePartySelect_000001E8(temp_r0_c, 1), temp_r5 - 0x174, 3);
    sub_DllBattlePartySelect_00000378(sub_DllBattlePartySelect_00000270(temp_r0_c), 0x12, 0x60001);
    sub_DllBattlePartySelect_00000378(sub_DllBattlePartySelect_00000270(temp_r0_c), 0x15, 0x60001);
    sub_DllBattlePartySelect_00000378(sub_DllBattlePartySelect_00000270(temp_r0_c), 0x18, 0x60001 | (0x60001 >> 0x11));
    sub_DllBattlePartySelect_00000380(sub_DllBattlePartySelect_00000270(temp_r0_c), 0x18, 0x20, 0);
    sub_DllBattlePartySelect_00000E8C(temp_r0_c);
    sub_DllBattlePartySelect_00000210(temp_r0_c, 1, 3, 0x13);
    sub_DllBattlePartySelect_00000210(temp_r0_c, 1, 5, 0x2D);
    sub_DllBattlePartySelect_00000210(temp_r0_c, 1, 8, 0x2E);
    sub_DllBattlePartySelect_00000210(temp_r0_c, 1, 0xB, 0x2C);
    sub_DllBattlePartySelect_00000388(temp_r0_c, temp_r0_c + 0x74);
    sub_DllBattlePartySelect_00000390(temp_r0_c, 1);
    return temp_r0_c;
}
