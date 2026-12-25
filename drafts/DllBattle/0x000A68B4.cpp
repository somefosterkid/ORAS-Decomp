//@flags: fpreg
//! DllBattle:0x000A68B4 sub_DllBattle_000A68B4
// fuzzy twin of DllBattle:0x000A6794 sub_DllBattle_000A6794 (tools/g6/fuzzytwin.py, similarity 0.420)
#include "types.h"
extern u8 data_DllBattle_0000F404[];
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


extern "C" s32 sub_DllBattle_000015C0(...);
extern "C" s32 sub_DllBattle_00052790(...);
extern "C" s32 sub_DllBattle_000001A8(...);
extern "C" s32 sub_DllBattle_00000188(...);
extern "C" s32 sub_DllBattle_000015A0(...);
extern "C" s32 sub_DllBattle_0007A770(...);




static __forceinline bool Same1(u8 id) { u32 rhs = (sub_DllBattle_0007A770(id) & 1); u32 lhs = (M2C_FIELD((u8 *)data_DllBattle_0000F404, s32 *, 0x78) & 1); return lhs != rhs; }
static __forceinline s32 SideOffset(u8 id) {
    if ((M2C_FIELD((u8 *)data_DllBattle_0000F404, u16 *, 0x7C) == 0) && (Same1(id))) {
        if (*M2C_FIELD(M2C_FIELD((u8 *)data_DllBattle_0000F404, u8 **, 0), u8 **, 0x10) == 0) {
            return 1;
        } else {
            return 2;
        }
    } else {
        return 0;
    }
}

static inline void SetBase(u16 &idx, s32 kind, s32 arg1) { idx = (u16) (kind * 21 + arg1); }

//! DllBattle:0x000A68B4 sub_DllBattle_000A68B4
extern "C" void sub_DllBattle_000A68B4(s32 arg0, s32 arg1, s32 *arg2) {
    s32 kind;
    u8 temp_r6;
    u16 idx;

    temp_r6 = arg2[2] - 1;
    kind = 0;
    if (arg2[3] >= 3) {
        kind = 2;
    }
    if (arg2[3] == 2) {
        kind = 1;
    }
    SetBase(idx, kind, arg1);
    idx = (u16) (((temp_r6 * 3) + idx) + SideOffset(arg2[0]));
    sub_DllBattle_00052790((u8) arg2[0], 0);
    sub_DllBattle_000015C0(M2C_FIELD((u8 *)data_DllBattle_0000F404, s32 *, 8), 1, arg2[1]);
    sub_DllBattle_00000188(M2C_FIELD((u8 *)data_DllBattle_0000F404, s32 *, 0x18), idx, M2C_FIELD((u8 *)data_DllBattle_0000F404, s32 *, 0xC));
    sub_DllBattle_000001A8(M2C_FIELD((u8 *)data_DllBattle_0000F404, s32 *, 8), arg0, M2C_FIELD(((u8 *)data_DllBattle_0000F404 + 8), s32 *, 4));
}
