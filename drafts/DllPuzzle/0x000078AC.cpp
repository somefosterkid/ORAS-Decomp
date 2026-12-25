//! DllPuzzle:0x000078AC sub_DllPuzzle_000078AC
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


extern "C" s32 sub_DllPuzzle_00000380(u8 *, s32, int);
extern "C" s32 sub_DllPuzzle_00000388(u8 *, s32, int);
extern "C" s32 sub_DllPuzzle_000003B0(Unk_DllBattle_Obj8* pane, u32 id);
extern "C" s32 sub_DllPuzzle_000003B8(u8 *, s32, int);
extern "C" s32 sub_DllPuzzle_000003C0(u8 *, s32, int, int, int);
extern "C" s32 sub_DllPuzzle_000003D0(u8 *, s32, int);
extern "C" f32 sub_DllPuzzle_000003D8(u8 *, s32, int);
extern "C" s32 sub_DllPuzzle_000003E0(u32 a, u32 b, s32 c, u32 d);
extern "C" s32 sub_DllPuzzle_00000790(Unk_DllBattle_Obj8* pane, u32 id, f32 v);









#include "gdata/DllPuzzle/DllPuzzle_PuzzleBoard.h"


static __forceinline bool LessEq(const f32 &a, const f32 &b) {
    return a <= b;
}
static __forceinline bool GreaterEq(const f32 &a, const f32 &b) {
    return a >= b;
}
extern "C" void sub_DllPuzzle_000078AC(u8 *arg0) {
    f32 temp_s0;
    if (M2C_FIELD(arg0, s32 *, 0x20) == -1) {
        if (sub_DllPuzzle_000003B0(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x14), 0xB) == 0) {
            sub_DllPuzzle_000003C0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x14), 0xBU, 0, 1);
            sub_DllPuzzle_00000790(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x14), 0xB, 2.0f);
            sub_DllPuzzle_00000388(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x14), 0x39);
            sub_DllPuzzle_000003E0(0x10001F, 0, -1, 0);
        } else {
            if (sub_DllPuzzle_000003D0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x14), 0xB) != 0) {
                sub_DllPuzzle_000003B8(((u8 *) (arg0 + 4)), (M2C_FIELD(arg0, s32 *, 0x14)), 0xB);
                sub_DllPuzzle_00000380(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x14), 0x39);
                M2C_FIELD(arg0, s32 *, 0x20) = -1;
                M2C_FIELD(arg0, s8 *, 0x18) = 0xA;
            } else {
                temp_s0 = sub_DllPuzzle_000003D8(((u8 *) (arg0 + 4)), (M2C_FIELD(arg0, s32 *, 0x14)), 0xB);
                if (LessEq(20.0f, temp_s0) && GreaterEq(20.01f, temp_s0)) {
                    sub_DllPuzzle_00000388(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x14), 0x1E);
                    for (u8 i = 0; i < 0x34; i++) {
                        sub_DllPuzzle_00000388(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x14), data_DllPuzzle_0000ED34[i].m_0);
                        sub_DllPuzzle_000003C0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x14), data_DllPuzzle_0000ED34[i].m_4, 0, 1);
                    }
                }

            }
        }
    }
}
