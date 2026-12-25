//@flags: fpreg
//! DllSangoZukan:0x0002993C sub_DllSangoZukan_0002993C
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


extern "C" s32 sub_DllSangoZukan_00000F88(s32, int);
extern "C" s32 sub_DllSangoZukan_00000F90(u8 *, s32 *);
extern "C" s32 sub_DllSangoZukan_00000F98(u8 *, s32, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllSangoZukan_00000FA0(u8 *, s32, s32, int);

static inline void ShowPages(u8 *arg0, s32 a, s32 b) {
    u8 mode = M2C_FIELD(arg0, u8 *, 0x31);
    switch (mode) {
    case 1:
        {
            sub_DllSangoZukan_00000F98(M2C_FIELD(arg0, u8 **, 0x38), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x40), a, b, 0, 0);
        }
        break;
    case 2:
        {
            sub_DllSangoZukan_00000F98(M2C_FIELD(arg0, u8 **, 0x38), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x40), a, b, 1, 0);
            u8 **obj = M2C_FIELD(arg0, u8 ***, 0x28);
            if (M2C_FIELD(*obj, s32 (**)(u8 **), 8)(obj) != 0) {
                obj = M2C_FIELD(arg0, u8 ***, 0x28);
                M2C_FIELD(*obj, void (**)(u8 **), 0xC)(obj);
                sub_DllSangoZukan_00000F98(M2C_FIELD(arg0, u8 **, 0x38), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x40), a, b, 1, 0);
                obj = M2C_FIELD(arg0, u8 ***, 0x28);
                M2C_FIELD(*obj, void (**)(u8 **), 0x10)(obj);
            }
            sub_DllSangoZukan_00000F98(M2C_FIELD(arg0, u8 **, 0x38), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x40), a, b, 2, 0);
            sub_DllSangoZukan_00000F98(M2C_FIELD(arg0, u8 **, 0x38), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x40), a, b, 3, 0);
            return;
        }
        break;
    }
    sub_DllSangoZukan_00000F98(M2C_FIELD(arg0, u8 **, 0x38), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x40), a, b, 1, 0);
}

extern "C" void sub_DllSangoZukan_0002993C(u8 *arg0) {
    s32 sp10[6];
    u8 **obj;
  u8 * arg0_l = arg0;
    s32 a = sub_DllSangoZukan_00000F88(M2C_FIELD(arg0_l, s32 *, 0x1C), 0);
    s32 b = sub_DllSangoZukan_00000F88(M2C_FIELD(arg0_l, s32 *, 0x1C), 2);
    obj = M2C_FIELD(arg0_l, u8 ***, 0x20);
    M2C_FIELD(*obj, void (**)(u8 **), 0x14)(obj);
    sp10[0] = M2C_FIELD(arg0_l, s32 *, 0x1C);
    sp10[1] = M2C_FIELD(arg0_l, s32 *, 0x40);
    sp10[2] = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0x38), u8 **, 0x48), s32 *, 0x10F0);
    sp10[3] = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0x38), u8 **, 0x48), s32 *, 0x10F8);
    sp10[4] = -1;
    M2C_FIELD(sp10, s8 *, 0x14) = 1;
    M2C_FIELD(sp10, s8 *, 0x15) = 0;
    M2C_FIELD(sp10, s8 *, 0x16) = 0;
    sub_DllSangoZukan_00000F90(M2C_FIELD(arg0_l, u8 **, 0x38), &sp10[0]);
    ShowPages(arg0_l, a, b);
    sub_DllSangoZukan_00000FA0(M2C_FIELD(arg0_l, u8 **, 0x38), M2C_FIELD(arg0_l, s32 *, 0x1C), M2C_FIELD(arg0_l, s32 *, 0x40), 0);
    obj = M2C_FIELD(arg0_l, u8 ***, 0x20);
    M2C_FIELD(*obj, void (**)(u8 **), 0x18)(obj);
}
