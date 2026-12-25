//@flags: fpreg
//! DllPokeList:0x0000E4FC sub_DllPokeList_0000E4FC
#include "types.h"
struct Unk_DllBattle_Obj8;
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


extern "C" Unk_DllBattle_Obj8 *sub_DllPokeList_000001A4(void*, u32);
extern "C" s32 sub_DllPokeList_000002BC(u8 *, Unk_DllBattle_Obj8 *, int, int, int);
extern "C" s32 sub_DllPokeList_00000584(u8 *, Unk_DllBattle_Obj8 *, s32, s32, int, int);
extern "C" s32 sub_DllPokeList_000006BC(s32, int, int, int, int, int);
extern "C" u32 sub_DllPokeList_000007D4(s32);
extern "C" s32 sub_DllPokeList_000007DC(Unk_DllBattle_Obj8* pane, u32 id);






extern "C" void sub_DllPokeList_0000E4FC(u8 *arg0) {
    s32 temp_r8;
    Unk_DllBattle_Obj8 *temp_sb;
    u32 temp_r0;
    u32 temp_r7;
    u8 *temp_r6;
    u8 *temp_r6_c;

    temp_sb = sub_DllPokeList_000001A4((void *)(M2C_FIELD(arg0, s32 *, 0x44) + 0xC), 0);
    temp_r0 = sub_DllPokeList_000007D4(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x5C));
    u32 temp_r0_l = temp_r0;
    temp_r6 = M2C_FIELD(arg0, u8 **, 8);
    temp_r6_c = temp_r6;
    { s32 *g_8 = &M2C_FIELD(temp_r6_c, s32 *, 8); temp_r8 = (*g_8);
    temp_r7 = temp_r0_l / 60u;
    sub_DllPokeList_000006BC(temp_r8, 0, temp_r7, 2, 0, 1);
    { int k0 = 2; sub_DllPokeList_000006BC(temp_r8, 1, temp_r0_l + (temp_r7 * -0x3C), k0, 2, 1);
     }s32 arg2_117 = M2C_FIELD(temp_r6_c, s32 *, 4);
    sub_DllPokeList_00000584(arg0 + 0x14, temp_sb, arg2_117, temp_r8, 0x4C, 0xC6);
    if ((temp_r0_l <= 0xAU) && (sub_DllPokeList_000007DC(temp_sb, 7) == 0)) {
        sub_DllPokeList_000002BC(arg0 + 0x14, temp_sb, 7, 1, 1);
    } }
}
