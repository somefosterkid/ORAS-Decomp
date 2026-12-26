//@flags: fpreg
//! DllGameClearSave:0x00000454 sub_DllGameClearSave_00000454
#include "types.h"
#include "DllGameClearSave/Unk_DllGameClearSave_vtable_000010C4.h"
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


extern "C" u8 *sub_DllGameClearSave_000001A0(u8 *);
extern "C" s32 sub_DllGameClearSave_000001A8(...);
extern "C" s32 sub_DllGameClearSave_000001B0(s32);
extern "C" s32 sub_DllGameClearSave_000001B8(...);
extern "C" s32 sub_DllGameClearSave_000001C0(...);
extern "C" u8 sub_DllGameClearSave_000001C8(u8 *);
extern "C" s32 sub_DllGameClearSave_000001D0(s32);
extern "C" s32 sub_DllGameClearSave_000001D8(u8 *);
extern "C" s32 sub_DllGameClearSave_000001E0(void);
extern "C" s32 sub_DllGameClearSave_000001E8(...);
extern "C" s32 sub_DllGameClearSave_0000085C(u8 *, int, int);











static __forceinline s32 Result(Unk_DllGameClearSave_vtable_000010C4 *arg0, u8 *q) {
    switch (arg0->m_41) {
    case 0:
        return 1;
    case 1:
        sub_DllGameClearSave_000001D0(M2C_FIELD(q, s32 *, 0x18));
s32 kept = 0;
        return  kept;
    default:
        return 2;
    }
}
extern "C" s32 sub_DllGameClearSave_00000454(Unk_DllGameClearSave_vtable_000010C4 *arg0) {
    switch (arg0->m_40) {
    case 0:
        arg0->m_40 = 1U;
    case 1:
        {
            sub_DllGameClearSave_0000085C(M2C_FIELD(((u8 *)arg0), u8 **, 0x38), 0x10, 0);
            u8 *p = M2C_FIELD(sub_DllGameClearSave_000001A0(((u8 *)arg0)), u8 **, 0x1C);
            sub_DllGameClearSave_000001A8(M2C_FIELD(p, s32 *, 0) + 0x1C800 + 0xD4, 1);
            sub_DllGameClearSave_000001B0(M2C_FIELD(p, s32 *, 0x18));
            sub_DllGameClearSave_000001B8(M2C_FIELD(p, s32 *, 0x18), M2C_FIELD(p, s32 *, 0) + 0xEB0);
            sub_DllGameClearSave_000001C0(p, M2C_FIELD(*M2C_FIELD(((u8 *)arg0), u8 ***, 0x24), s32 (**)(...), 0x34)(M2C_FIELD(((u8 *)arg0), u8 ***, 0x24)));
            arg0->m_41 = 1U;
            arg0->m_40 = 2U;
        }
    case 2:
        {
            s8 temp_r6 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x38), s8 *, 0x79);
            u8 *q = M2C_FIELD(sub_DllGameClearSave_000001A0(((u8 *)arg0)), u8 **, 0x1C);
            if (arg0->m_41 == 1) {
                arg0->m_41 = sub_DllGameClearSave_000001C8(q);
            }
            s32 r = Result(arg0, q);
            if (temp_r6 != 0 && r != 0) {
                arg0->m_40 = r == 1 ? 3 : 4;
            }
            break;
        }
    case 3:
        {
            s32 t = *M2C_FIELD(sub_DllGameClearSave_000001A0(((u8 *)arg0)), s32 **, 0x1C) + 0x12000 + 0x9A0;
            sub_DllGameClearSave_000001D8(M2C_FIELD(((u8 *)arg0), u8 **, 0x38));
            sub_DllGameClearSave_000001E8(sub_DllGameClearSave_000001E0(), 0, t);
            sub_DllGameClearSave_0000085C(M2C_FIELD(((u8 *)arg0), u8 **, 0x38), 0x11, 2);
            arg0->m_40 = 5U;
            break;
        }
    case 4:
        sub_DllGameClearSave_0000085C(M2C_FIELD(((u8 *)arg0), u8 **, 0x38), 0x13, 2);
        arg0->m_40 = 5U;
        break;
    case 5:
        if (M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x38), u8 *, 0x79) != 0) {
            arg0->m_40 = 6U;
        }
        break;
    case 6:
        return 1;
    }
    return 0;
}
