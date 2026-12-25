//! DllSangoZukan:0x00006794 sub_DllSangoZukan_00006794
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


extern "C" s32 sub_DllSangoZukan_00000300(s32, s32, s32);
extern "C" s32 sub_DllSangoZukan_00000338(int, int);
extern "C" s32 sub_DllSangoZukan_000003D8(int, int, int, int);
extern "C" s32 sub_DllSangoZukan_000004D8(s32);
extern "C" s32 sub_DllSangoZukan_00005820(u8 *, s32, s32);
extern "C" s32 sub_DllSangoZukan_00006CDC(u8 *, s32, s32);
extern "C" s32 sub_DllSangoZukan_00008224(u8 *, s32);
extern "C" s32 sub_DllSangoZukan_0001828C(u8 *);
extern "C" s32 sub_DllSangoZukan_000197CC(s32, int);
extern "C" s32 sub_DllSangoZukan_000199CC(s32, int);










static __forceinline void SetState(u8 *self, s32 s) { M2C_FIELD(self, s32 *, 0x200) = s; M2C_FIELD(self, s32 *, 0x204) = 0; M2C_FIELD(self, s32 *, 0x208) = 0; }
static __forceinline void Sub(u8 *arg0, s32 arg2) {
        s32 mode = M2C_FIELD(arg0, s32 *, 0x48);
        switch (mode) {
        case 0: sub_DllSangoZukan_00005820(arg0, mode, arg2); break;
        case 1: sub_DllSangoZukan_00006CDC(arg0, mode, arg2); break;
        case 2: sub_DllSangoZukan_00008224(arg0, mode); break;
        }
}
extern "C" s32 sub_DllSangoZukan_00006794(u8 *arg0, s32 arg1, s32 arg2) {
    switch (M2C_FIELD(arg0, s32 *, 0x200)) {
    case 1:
        break;
    case 2:
        {
            s32 step = M2C_FIELD(arg0, s32 *, 0x204);
            switch (step) {
            case 0:
                {
                    u8 * c9_0 = M2C_FIELD(arg0, u8 **, 0x18);
                    sub_DllSangoZukan_000199CC(M2C_FIELD(c9_0, s32 *, 0x40), 3);
                }
                sub_DllSangoZukan_000197CC(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x40), 2);
                sub_DllSangoZukan_0001828C(arg0);
                {
                    s32 *at_0 = &M2C_FIELD(arg0, s32 *, 0x204);
                    *at_0 = M2C_FIELD(arg0, s32 *, 0x204) + 1;
                }
                break;
            case 1:
                sub_DllSangoZukan_00000338(2, 4);
                { s32 *at_0 = &M2C_FIELD(arg0, s32 *, 0x204); *at_0 = M2C_FIELD(arg0, s32 *, 0x204) + 1; }
                break;
            case 2:
                if (sub_DllSangoZukan_00000300(M2C_FIELD(arg0, s32 *, 0x204), arg1, arg2) != 0) {
                    SetState(arg0, 3);
                }
                break;
            }
        }
        break;
    case 3:
        Sub(arg0, arg2);
        break;
    case 4:
        switch (M2C_FIELD(arg0, s32 *, 0x204)) {
        case 0:
            sub_DllSangoZukan_000003D8(2, 0, 4, 0);
            M2C_FIELD(arg0, s32 *, 0x204) = M2C_FIELD(arg0, s32 *, 0x204) + 1;
            break;
        case 1:
            if (sub_DllSangoZukan_00000300(M2C_FIELD(arg0, s32 *, 0x204), arg1, arg2) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x20C);
                {
                    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x210);
                }
                SetState(arg0, 0);
            }
            break;
        }
        break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        sub_DllSangoZukan_000004D8(M2C_FIELD(arg0, s32 *, 0x40));
    }
    return 1;
}
