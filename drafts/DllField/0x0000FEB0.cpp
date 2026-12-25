//@flags: fpreg
//! DllField:0x0000FEB0 sub_DllField_0000FEB0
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


extern "C" s32 sub_DllField_00000270(u8 *);
extern "C" s32 sub_DllField_000003F8(u8 **, int);
extern "C" s32 sub_DllField_00000550(u8, s32, s32);
extern "C" s32 sub_DllField_00000568(int, int, int, int);
extern "C" s32 sub_DllField_00000808(u8 *);
extern "C" s64 sub_DllField_00000818(u8 *);
extern "C" s32 sub_DllField_00000820(void* o);
extern "C" s32 sub_DllField_0000FD48(u8 *);








extern "C" s32 sub_DllField_0000FEB0(u8 *arg0, s32 arg1, s32 arg2) {
    u8 state = M2C_FIELD(arg0, u8 *, 0x48);

    u8 kept = 3;
switch (state) {
    case 0:
        sub_DllField_0000FD48(arg0);
        return 1;
    case 1: {
        if (M2C_FIELD(arg0, u8 *, 0x49) == 0) {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), u8 *, 0x52) == 0) {
                return 1;
            }
            const u32 &limit = 30000;
            u32 cnt = M2C_FIELD(arg0, u32 *, 0x40) + 1;
            M2C_FIELD(arg0, u32 *, 0x40) = cnt;
            if (cnt < 0xAU) {
                return 1;
            }
            sub_DllField_00000808(arg0 + 0x38);
            s64 t38 = sub_DllField_00000818(arg0 + 0x38);
            s64 t30 = sub_DllField_00000818(arg0 + 0x30);
            s64 diff = t38 - t30;
            if (diff >= limit) {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), u8 *, 0x54) = 0;
                M2C_FIELD(arg0, u8 *, 0x49) = 1;
            } else {
                if (M2C_FIELD(arg0, u8 *, 0x49) == 0) {
                    return 1;
                }
            }
        }
        sub_DllField_000003F8(M2C_FIELD(arg0, u8 ***, 0x10), 0);
        u8 *p = M2C_FIELD(arg0, u8 **, 0x44);
        if ((M2C_FIELD(p, u8 *, 0x53) == 0 || M2C_FIELD(p, u8 *, 0x54) == 0)
            && M2C_FIELD(p, u8 *, 0x51) == 0) {
            sub_DllField_00000568(1, 4, 1, 0);
        }
        M2C_FIELD(arg0, u8 *, 0x48) = 2;
        return 1;
    }
      case 2: {
          u8 kept = 3;
        if (sub_DllField_00000550(state, arg1, arg2) != 0) {
            M2C_FIELD(arg0, u8 *, 0x48) =  kept;
        }
        return 1;
      }
    case 3: {
        u8 *p = M2C_FIELD(arg0, u8 **, 0x44);
        if (M2C_FIELD(p, u8 *, 0x53) != 0 && M2C_FIELD(p, u8 *, 0x54) != 0) {
            return 1;
        }
        void *obj = M2C_FIELD(p, void **, 0x14);
        if (obj != 0) {
            if (sub_DllField_00000820(obj) == 0) {
                return 1;
            }
        }
        u8 **vobj = M2C_FIELD(arg0, u8 ***, 0x10);
        if (vobj != 0) {
            M2C_FIELD(*vobj, s32 (**)(u8 **), 0x18)(vobj);
            M2C_FIELD(arg0, u8 ***, 0x10) = 0;
        }
        sub_DllField_00000270(arg0 + 0x14);
        M2C_FIELD(arg0, u8 *, 0x48) = 4;
        return 0;
    }
    case 4:
        return 0;
    default:
        return 1;
    }
}
