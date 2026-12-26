//! DllFieldEventSlopeSlip:0x000006F4 sub_DllFieldEventSlopeSlip_000006F4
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


extern "C" s32 sub_DllFieldEventSlopeSlip_00000188(s32);
extern "C" s32 sub_DllFieldEventSlopeSlip_00000198(int, int, int);
extern "C" s32 sub_DllFieldEventSlopeSlip_000001C8(s32);
extern "C" s32 sub_DllFieldEventSlopeSlip_000001D0(s32);
extern "C" s32 sub_DllFieldEventSlopeSlip_000001D8(s32);
extern "C" s32 sub_DllFieldEventSlopeSlip_000001E8(int, int, int, int);
extern "C" s32 sub_DllFieldEventSlopeSlip_000001F0(s32, u8 *, int);
extern "C" s32 sub_DllFieldEventSlopeSlip_000001F8(s32, int, int);
extern "C" s32 sub_DllFieldEventSlopeSlip_00000200(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllFieldEventSlopeSlip_00000218(s32);
extern "C" s32 sub_DllFieldEventSlopeSlip_00000488(u8 *, s32, s32, s32);











extern "C" s32 sub_DllFieldEventSlopeSlip_000006F4(u8 *arg0, s32 af_p1, s32 af_p2, s32 af_p3) {
    u8 *arg0_s;
    s32 temp_r0;
    s32 one;
    u8 temp_r2;
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x30);
    if (temp_r2 == 0) {
        arg0_s = arg0;
        if (sub_DllFieldEventSlopeSlip_000001C8(M2C_FIELD(arg0_s, s32 *, 0x1C)) != 0 && sub_DllFieldEventSlopeSlip_000001D0(M2C_FIELD(arg0_s, s32 *, 0x1C)) != 0) {
            
            {
s32 rc = sub_DllFieldEventSlopeSlip_00000188(M2C_FIELD(arg0_s, s32 *, 0x1C));
                temp_r0 = rc;
            }
            s32 c1 = sub_DllFieldEventSlopeSlip_000001D8(temp_r0);
            one = 1;
            if (c1 != 0 || sub_DllFieldEventSlopeSlip_00000218(temp_r0) != 9) {
                if (!((s32) M2C_FIELD(arg0_s, s32 *, 0x2C) > 0)) {
                    sub_DllFieldEventSlopeSlip_000001E8(0xA0061, 0, -1, 0);
                }
                M2C_FIELD(arg0_s, u16 *, 0x20) = (u16) M2C_FIELD(arg0_s, u16 *, 0x32);
                M2C_FIELD(arg0_s, s8 *, 0x23) = 1;
                M2C_FIELD(arg0_s, u8 *, 0x22) = (u8) M2C_FIELD(arg0_s, u8 *, 0x24);
                sub_DllFieldEventSlopeSlip_000001F0(M2C_FIELD(arg0_s, s32 *, 0x1C), arg0_s + 0x20, 1);
                M2C_FIELD(arg0_s, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0_s, s32 *, 0x2C) + 1);
                sub_DllFieldEventSlopeSlip_000001F8(M2C_FIELD(arg0_s, s32 *, 0x1C), 0xE, 4);
                if (!((s32) M2C_FIELD(arg0_s, s32 *, 0x2C) <= 0x28)) {
                    sub_DllFieldEventSlopeSlip_00000200(0, 0, 0);
                    return one;
                }
            } else {
                
                sub_DllFieldEventSlopeSlip_00000198(0xA0061, 0, -1);
                return one;
            }
        }
        return 0;
    }
    if (temp_r2 != 1) {
        sub_DllFieldEventSlopeSlip_00000200(0, 0, 0);
        return 1;
    }
    return sub_DllFieldEventSlopeSlip_00000488(arg0, af_p1, *(u8 *)((u8 *)arg0 + 0x30), af_p3);
}

