//! DllBattleMatch:0x000122DC sub_DllBattleMatch_000122DC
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


extern "C" s32 sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattleMatch_00000314(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBattleMatch_000003FC(u8 *, int, int, int);
extern "C" s32 sub_DllBattleMatch_000005F4(u8 *, u8 *);
extern "C" u32 sub_DllBattleMatch_0000091C(int);
extern "C" s32 sub_DllBattleMatch_00000A74(int, int);
extern "C" s32 sub_DllBattleMatch_0000F3B0(u8 *, int);
extern "C" s32 sub_DllBattleMatch_00012468(u8 *);
extern "C" s32 sub_DllBattleMatch_0001258C(u8 *);









extern "C" void sub_DllBattleMatch_000122DC(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r6;
    u32 temp_r0_2;
    u8 temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6_2;

    temp_r0 = *M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 **, 0x1C);
    temp_r6 = sub_DllBattleMatch_00000A74(temp_r0 + 0x3800 + 0x194, 1);
    temp_r0_2 = sub_DllBattleMatch_0000091C(temp_r0 + 0x17000 + 0x1BC);
    switch (temp_r0_2) {
    default:
        return;
    case 0:
    case 1:
        temp_r5 = M2C_FIELD(arg0, u8 **, 0x14);
        if (M2C_FIELD(temp_r5, u8 *, 0xC4) == 0) {
            sub_DllBattleMatch_000005F4(temp_r5, M2C_FIELD(temp_r5, u8 **, 0x94));
        }
        M2C_FIELD(temp_r5, u8 *, 0xC4) = 1U;
        M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x94), u8 **, 0x88) = (u8 *) (arg0 + 0x54);
        temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0x94);
        M2C_FIELD(arg0, u8 **, 0x58) = temp_r5_2;
        sub_DllBattleMatch_000003FC(temp_r5_2, 1, 3, 0x1B);
        sub_DllBattleMatch_00000314(M2C_FIELD(temp_r5_2, void **, 0x5C), 1, 0, 1);
        sub_DllBattleMatch_00000314(M2C_FIELD(temp_r5_2, void **, 0x5C), 1, 0x9B, 0);
        sub_DllBattleMatch_00000314(M2C_FIELD(temp_r5_2, void **, 0x5C), 1, 0xA6, 0);
        temp_r6_2 = M2C_FIELD(arg0, u8 **, 0x58);
        sub_DllBattleMatch_000003FC(temp_r6_2, 1, 7, 0x5F);
        sub_DllBattleMatch_000003FC(temp_r6_2, 1, 9, 0x64);
        temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x4A);
        if (temp_r0_3 != 3) {
            if (temp_r0_3 != 7) {
                sub_DllBattleMatch_000001BC(0, 0, 0);
                return;
            }
            sub_DllBattleMatch_0000F3B0(M2C_FIELD(arg0, u8 **, 0x58), 2);
            return;
        }
        sub_DllBattleMatch_0000F3B0(M2C_FIELD(arg0, u8 **, 0x58), 0);
        return;
    case 3:
    case 4:
        if (temp_r6 != 0) {
        case 2:
            sub_DllBattleMatch_0001258C(arg0);
            return;
        }
    case 5:
    case 6:
    case 7:
        sub_DllBattleMatch_00012468(arg0);
        return;
    }
}
