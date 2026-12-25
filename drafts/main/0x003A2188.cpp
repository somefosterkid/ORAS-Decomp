//@flags: fpreg
//! 0x003A2188 sub_main_003A2188
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_small_00353EDC.h"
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


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_00138A18(s32, u8 *);
extern "C" u8 *sub_main_00138E34(...);
extern "C" s32 sub_main_0013927C(u8 **, u8 *, s32, s32, int, int, int, int);
extern "C" s32 sub_main_003031FE(...);
extern "C" Unk_main_Globals006173F0 data_006173F0;





extern s32 data_00617510;
extern s32 data_006176C8;

static __forceinline u8 * Piece1(u8 ** temp_r6, s32 temp_r7, M2C_UNK32 ahead, M2C_UNK32 ahead_2, s32 v1_1, s32 v2_1, u8 v3_1) { return sub_main_00138E34(temp_r6, v1_1 , v2_1 , temp_r7, ahead, ahead_2, &data_00617510 + ( v3_1 * 0x24), 0, 0); }
extern "C" void sub_main_003A2188(u8 *arg0, M2C_UNK32 arg1) {
    M2C_UNK32 temp_s16;
    s32 temp_r7;
    s32 temp_sb;
    u8 **temp_r6;
    u8 *temp_r0;
    u8 *temp_r1;
    if (!(M2C_FIELD(&data_006173F0, s32 *, 0x8C) & 1) && (sub_main_003031FE((s32 *)((u8 *)(&data_006176C8) - 0x24C)) != 0)) {
        M2C_FIELD(&data_006176C8, M2C_UNK32 *, 4) = arg1;
        M2C_FIELD(&data_006176C8, M2C_UNK32 *, 0xC) = arg1;
        M2C_FIELD(&data_006176C8, M2C_UNK32 *, 0x10) = arg1;
        sub_00126174((s32 *)((u8 *)(&data_006176C8) - 0x24C));
    }
    temp_r6 = M2C_FIELD(arg0, u8 ***, 4);
    M2C_UNK32 ahead = M2C_FIELD(&data_006176C8, M2C_UNK32 *, 4);
    M2C_UNK32 ahead_2 = M2C_FIELD(&data_006176C8, M2C_UNK32 *, 0x10);
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x28);
    temp_sb = M2C_FIELD(&data_006176C8, s32 *, 8);
    temp_s16 = M2C_FIELD(&data_006176C8, M2C_UNK32 *, 0xC);
    temp_r0 = Piece1(temp_r6, temp_r7, ahead, ahead_2, M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD((arg0 + 0x2C), s32 *, 4), M2C_FIELD(&data_006176C8, u8 *, 0x15));
    if (temp_r0 != 0) {
        sub_main_0013927C(temp_r6, temp_r0, temp_r7, temp_sb, 0, temp_s16, 0, 0);
        sub_main_00138A18(M2C_FIELD(*temp_r6, s32 *, 0x14), temp_r0);
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 **, 0) = temp_r0;
    M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 4), s8 *, 5) = 0;
    temp_r1 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 **, 0), u8 **, 4);
    M2C_FIELD(temp_r1, u8 *, 0x9C) = (u8) ((M2C_FIELD(temp_r1, u8 *, 0x9C) & ~4) | (M2C_FIELD(&data_006176C8, u8 *, 0x14) * 4));
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 *, 4) = (u8) M2C_FIELD(&data_006176C8, u8 *, 0x15);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 *, 5) = (u8) M2C_FIELD(&data_006176C8, u8 *, 0x16);
}
