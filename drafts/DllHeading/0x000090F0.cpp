//! DllHeading:0x000090F0 sub_DllHeading_000090F0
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


extern "C" s32 sub_DllHeading_000001D8(u8 *, s32, int, int, int);
extern "C" s32 sub_DllHeading_00000208(u8 *, s32, int);
extern "C" s32 sub_DllHeading_00000220(int, int, int, int);
extern "C" s32 sub_DllHeading_00000270(Unk_DllBattle_Obj8* pane, u32 id);
extern "C" s32 sub_DllHeading_00000278(u8 *, s32, int);
extern "C" s32 sub_DllHeading_00000288(u8 *, s32, int);
extern "C" s32 sub_DllHeading_000005C8(int, int);
extern "C" s32 sub_DllHeading_00009248(u8 *);
extern "C" s32 sub_DllHeading_000093AC(u8 *);
extern "C" s32 sub_DllHeading_00009560(u8 *);
extern "C" s32 sub_DllHeading_000096AC(u8 *);











extern "C" void sub_DllHeading_000090F0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_2;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x1C) - 2;
    switch (temp_r0) {
    default:
        return;
    case 0:
        sub_DllHeading_00009248(arg0);
        return;
    case 1:
        sub_DllHeading_000093AC(arg0);
        return;
    case 2:
        sub_DllHeading_000096AC(arg0);
        return;
    case 3:
        s32 rhs = (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x4C), s16 *, 0x44);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x20) > rhs) {
            if (sub_DllHeading_00000270(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x10), 4) == 0) {
                sub_DllHeading_000001D8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x10), 4, 0, 1);
                sub_DllHeading_00000288(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x10), 0x77);
                return;
            }
            if (sub_DllHeading_00000208(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x10), 4) == 0) {
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x24) + 1;
                M2C_FIELD(arg0, s32 *, 0x24) = temp_r0_2;
                if (temp_r0_2 == 5) {
                    sub_DllHeading_00000220(0x10003A, 0, -1, 0);
                }
                return;
            }
            sub_DllHeading_00000278(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x10), 4);
        }
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, u8 *, 0x1C) = 6;
        break;
    case 4:
        sub_DllHeading_00009560(arg0);
        return;
    case 5:
        if (sub_DllHeading_000005C8(0x100055, -1) != 0) {
            M2C_FIELD(arg0, u8 *, 0x1C) = 8;
        }
        return;
    }
}
