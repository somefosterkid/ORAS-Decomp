//@flags: fpreg
//! DllContest:0x0000DB94 sub_DllContest_0000DB94
#include "types.h"
struct Unk_main_Heap;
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


extern "C" u8 *sub_DllContest_000001C0(u32 size, Unk_main_Heap* heap);
extern "C" s32 sub_DllContest_000001E8(u8 *, int);


extern s32 data_DllContest_00015060;
extern s32 data_DllContest_00015070;
extern s32 data_DllContest_0001531C;

static inline void TwinHeld(u8 * temp_r0_3, int kHeld)
{
    if (temp_r0_3 != 0) {
        sub_DllContest_000001E8(temp_r0_3, kHeld);
    }
}

extern "C" void sub_DllContest_0000DB94(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;

    temp_r0 = sub_DllContest_000001C0(0xC, M2C_FIELD(arg0, Unk_main_Heap **, 0x14));
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, s8 *, 0) = 0;
        M2C_FIELD(temp_r0, s8 *, 1) = 0;
        M2C_FIELD(temp_r0, s8 *, 2) = 0;
        M2C_FIELD(temp_r0, s8 *, 3) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        M2C_FIELD(temp_r0, s8 *, 8) = 0;
        M2C_FIELD(temp_r0, s8 *, 9) = 0;
    }
    M2C_FIELD(arg0, u8 **, 0x24) = temp_r0;
    temp_r0_2 = sub_DllContest_000001C0(0x7C, M2C_FIELD(arg0, Unk_main_Heap **, 0x14));
    if (temp_r0_2 != 0) {
        sub_DllContest_000001E8(temp_r0_2, 0x78);
        M2C_FIELD(temp_r0_2, s16 *, 0x78) = 0;
        M2C_FIELD(temp_r0_2, s16 *, 0x18) = 0x26E;
        M2C_FIELD(temp_r0_2, s32 *, 0x2C) = -1;
        M2C_FIELD(temp_r0_2, s16 *, 0x30) = 0x26E;
        M2C_FIELD(temp_r0_2, s32 *, 0x44) = -1;
        { s16 *g_48 = &M2C_FIELD(temp_r0_2, s16 *, 0x48); (*g_48) = 0x26E;
        M2C_FIELD(temp_r0_2, s32 *, 0x5C) = -1;
        M2C_FIELD(temp_r0_2, s16 *, 0x60) = 0x26E;
        M2C_FIELD(temp_r0_2, s32 *, 0x74) = -1; }
}
    M2C_FIELD(arg0, u8 **, 0x28) = temp_r0_2;
    temp_r0_3 = sub_DllContest_000001C0(0x50, M2C_FIELD(arg0, Unk_main_Heap **, 0x14));
    TwinHeld(temp_r0_3, 80);
    M2C_FIELD(arg0, u8 **, 0x2C) = temp_r0_3;
    temp_r0_4 = sub_DllContest_000001C0(8, M2C_FIELD(arg0, Unk_main_Heap **, 0x14));
    if (temp_r0_4 != 0) {
        M2C_FIELD(temp_r0_4, s32 **, 0) = &data_DllContest_00015060;
        { u8 * *at = &M2C_FIELD(temp_r0_4, u8 **, 4); *at  = arg0;
     }}
    M2C_FIELD(arg0, u8 **, 0x44) = temp_r0_4;
    temp_r0_5 = sub_DllContest_000001C0(0x3C, M2C_FIELD(arg0, Unk_main_Heap **, 0x14));
    if (temp_r0_5 != 0) {
        M2C_FIELD(temp_r0_5, s32 **, 0) = &data_DllContest_0001531C;
        M2C_FIELD(temp_r0_5, u8 **, 4) = arg0;
        M2C_FIELD(temp_r0_5, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
        M2C_FIELD(temp_r0_5, u8 **, 0xC) = (u8 *) M2C_FIELD(arg0, u8 **, 0x24);
        M2C_FIELD(temp_r0_5, u8 **, 0x10) = (u8 *) M2C_FIELD(arg0, u8 **, 0x2C);
        M2C_FIELD(temp_r0_5, u8 **, 0x14) = (u8 *) M2C_FIELD(arg0, u8 **, 0x28);
        M2C_FIELD((temp_r0_5 + 0x14), s32 *, 4) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x30) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r0_5, s8 *, 0x38) = 0;
        M2C_FIELD(temp_r0_5, s8 *, 0x39) = 0;
    }
    M2C_FIELD(arg0, u8 **, 0x48) = temp_r0_5;
    temp_r0_6 = sub_DllContest_000001C0(0x10, M2C_FIELD(arg0, Unk_main_Heap **, 0x14));
    if (temp_r0_6 != 0) {
        M2C_FIELD(temp_r0_6, u8 **, 4) = 0;
        M2C_FIELD(temp_r0_6, s32 **, 0) = &data_DllContest_00015070;
        s32 kept = 0;
M2C_FIELD(temp_r0_6, s32 *, 8) =  kept;
        M2C_FIELD(temp_r0_6, s8 *, 0xC) = 0;
    }
    M2C_FIELD(arg0, u8 **, 0x10) = temp_r0_6;
    M2C_FIELD(temp_r0_6, u8 **, 4) = arg0;
}
