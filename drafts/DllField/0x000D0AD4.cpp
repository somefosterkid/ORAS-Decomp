//! DllField:0x000D0AD4 sub_DllField_000D0AD4
#include "types.h"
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


extern "C" s32 sub_DllField_000016F0(...);
extern "C" s32 sub_DllField_00002C18(...);
extern "C" s32 sub_DllField_00003990(...);
extern "C" s32 sub_DllField_00069F54(...);
extern "C" s32 sub_DllField_0006B670(...);
extern "C" u8 *sub_DllField_0006D1EC(...);
extern "C" s32 sub_DllField_0006D594(...);
extern "C" s32 sub_DllField_0006D5C0(...);








static __forceinline void StopAnim(u8 *o, int id) {
    if (sub_DllField_000016F0(M2C_FIELD(o, s32 *, 0x70), id) != 0)
        sub_DllField_00003990(M2C_FIELD(o, s32 *, 0x70), id);
}
static __forceinline void ShowPane(u8 *o, s32 pane, s32 on) {
    sub_DllField_0006D1EC(o, M2C_FIELD(o, s32 *, 0x70), pane, on);
}
static __forceinline void Refresh(u8 *o, s32 flags) {
    s32 work = *M2C_FIELD(M2C_FIELD(M2C_FIELD(o, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x16800 + 0x2B8;
    if (flags & 2)
        sub_DllField_00002C18(work, 2);
    if (flags & 4)
        sub_DllField_00002C18(work, 3);
    if (flags & 1)
        sub_DllField_00002C18(work, 1);
}
extern "C" void sub_DllField_000D0AD4(u8 *arg0, s32 arg1) {
    u8 old = M2C_FIELD(arg0, u8 *, 0x81);
    u8 now = old | arg1;
    M2C_FIELD(arg0, u8 *, 0x81) = now;
    if (now != old) {
        Refresh(arg0, arg1);
        if (sub_DllField_0006B670(arg0, 1) != M2C_FIELD(arg0, u8 *, 0x80)) {
            s32 on = 1;
            ShowPane(arg0, 0x4C, on);
            ShowPane(arg0, 0x49, on);
            if (!(old & 4) && (arg1 & 4))
                sub_DllField_00069F54(arg0);
            sub_DllField_0006D5C0(arg0, M2C_FIELD(arg0, u8 *, 0x80));
            StopAnim(arg0, 0xA);
            StopAnim(arg0, 0xB);
            sub_DllField_0006D594(arg0, 2, 0x84, 0);
            sub_DllField_0006D594(arg0, 2, 0x88, 0);
        }
    }
}
