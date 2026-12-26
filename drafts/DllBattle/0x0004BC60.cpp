//@flags: fpregO2
//! DllBattle:0x0004BC60 sub_DllBattle_0004BC60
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


extern "C" s32 sub_DllBattle_00000568(...);
extern "C" s32 sub_DllBattle_00001490(...);
extern "C" s32 sub_DllBattle_00001498(s32, s32, int);
extern "C" s32 sub_DllBattle_000014A0(...);
extern "C" s32 sub_DllBattle_000014A8(void);
extern "C" s32 sub_DllBattle_000014B0(...);






extern s32 data_DllBattle_000E57E0;
extern s32 data_DllBattle_000E60C4;
extern s32 data_DllBattle_000E6154;
extern s32 data_DllBattle_000E6178;
extern s32 sub_0011EC58;
extern s32 sub_DllBattle_00002168;
extern s32 sub_DllBattle_000D725C;

// Sub-object initialisers: the object pointer is an inlined parameter, so it
// stays a real register value instead of being folded into the store offsets.
static inline void InitHead(u8 *p) {
    { s32 *at_0 = &M2C_FIELD(p, s32 *, 4); *at_0 = 0; }
    M2C_FIELD(p, s8 *, 0x14) = 0;
    M2C_FIELD(p, s8 *, 0x15) = 2;
}

static inline u8 *InitEntry(u8 *p) {
    u8 *q = p + 0xAC;
    M2C_FIELD(q, s32 *, 0) = -1;
    q += 0x10;
    M2C_FIELD(q, s32 *, 4) = 0xFFFF;
    M2C_FIELD(q, s32 *, 8) = 0;
    return q;
}

extern "C" u8 *sub_DllBattle_0004BC60(u8 *arg0) {
    s32 r1;
    s32 r2;
    s32 r3;
    s32 r4;
    s32 temp_r0;
    s32 temp_r1;
    u8 *temp_r4;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_4_c;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;

    M2C_FIELD(arg0, s32 **, 0) = &data_DllBattle_000E57E0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    r1 = sub_DllBattle_00001490(arg0 + 0x14 + 0x120);
    r2 = sub_DllBattle_00000568(r1 + 0x8C, &sub_0011EC58, 4, 2);
    r3 = sub_DllBattle_00000568(r2 + 0x48, &sub_DllBattle_000D725C, 0xC, 2);
    r4 = sub_DllBattle_00000568(r3 + 0x18, &sub_DllBattle_000D725C, 0xC, 2);
    temp_r0 = sub_DllBattle_00000568(r4 + 0x18, &sub_DllBattle_000D725C, 0xC, 2);
    temp_r1 = temp_r0 - 0x238;
    InitHead((u8 *) (temp_r0 + 0x34));
    temp_r0_3 = (u8 *) (sub_DllBattle_000014A0(sub_DllBattle_00001498(temp_r1 + 0x284, temp_r1, 2) + 0x23C) - 0x4C0);
    M2C_FIELD(temp_r0_3, s8 *, 0x698) = 3;
    temp_r0_4 = (u8 *) ((sub_DllBattle_00000568(temp_r0_3 + 0x400 + 0x2F4, &sub_DllBattle_000D725C, 0xC, 1) - 0x400) - 0x2F4);
    temp_r0_4_c = temp_r0_4;
    { s32 *rt_4 = &M2C_FIELD(temp_r0_4_c, s32 *, 0x760); rt_4[0] = 0; rt_4[1] = 0; }
    M2C_FIELD(temp_r0_4_c, s32 *, 0x79C) = 0;
    M2C_FIELD(temp_r0_4_c, s8 *, 0x7A4) = 1;
    M2C_FIELD(temp_r0_4_c, s32 **, 0x774) = &data_DllBattle_000E6178;
    { s32 *g_7a8 = &M2C_FIELD(temp_r0_4_c, s32 *, 0x7A8); g_7a8[0] = 0;
    g_7a8[1] = 0;
    g_7a8[2] = 0;
    M2C_FIELD(temp_r0_4_c, s32 *, 0x7DC) = 0;
    M2C_FIELD(temp_r0_4_c, s8 *, 0x7E4) = 1;
    M2C_FIELD(temp_r0_4_c, s32 **, 0x7B4) = &data_DllBattle_000E6178;
    M2C_FIELD(temp_r0_4_c, s32 *, 0x7E8) = 0;
    M2C_FIELD(temp_r0_4_c, s32 *, 0x7EC) = 0;
    M2C_FIELD(temp_r0_4_c, s32 *, 0x7F0) = 0;
    M2C_FIELD(temp_r0_4_c, s32 *, 0x804) = 0;
    M2C_FIELD(temp_r0_4_c, s8 *, 0x80C) = 1;
    M2C_FIELD(temp_r0_4_c, s32 **, 0x7F4) = &data_DllBattle_000E60C4;
    M2C_FIELD(temp_r0_4_c, s32 *, 0x820) = 0;
    M2C_FIELD(temp_r0_4_c, s8 *, 0x828) = 1;
    M2C_FIELD(temp_r0_4_c, s32 **, 0x810) = &data_DllBattle_000E6154;
    M2C_FIELD(temp_r0_4_c, s8 *, 0x838) = 1;
    temp_r0_5 = (u8 *) (sub_DllBattle_00001490(temp_r0_4_c + 0x800 + 0x48) + 0x48);
    M2C_FIELD(temp_r0_5, s32 *, 4) = 0xFFFF;
    M2C_FIELD(temp_r0_5, s32 *, 8) = 0;
    temp_r0_6 = (u8 *) (sub_DllBattle_00000568(temp_r0_5 + 0x2C, &sub_DllBattle_00002168, 0x14, 6) - 0x2C);
    temp_r0_7 = InitEntry(temp_r0_6);
    temp_r0_8 = (u8 *) (sub_DllBattle_00000568(temp_r0_7 + 0x2C, &sub_DllBattle_00002168, 0x14, 6) - 0x2C);
    M2C_FIELD(temp_r0_8, s32 *, 0xAC) = -1;
    M2C_FIELD(temp_r0_8, s8 *, -0x6E5) = 0;
    M2C_FIELD(temp_r0_8, s8 *, -0x6E4) = 0;
    M2C_FIELD(temp_r0_8, s8 *, -0x10C) = 0;
    M2C_FIELD(temp_r0_8, s32 *, -0xC4) = 0;
    M2C_FIELD(temp_r0_8, s8 *, -3) = 0;
    temp_r4 = (temp_r0_8 - 0x800) - 0x14C;
    M2C_FIELD(temp_r0_8, s8 *, 0xC8) = 0;
    sub_DllBattle_000014B0(sub_DllBattle_000014A8(), temp_r4);
    return temp_r4; }
}
