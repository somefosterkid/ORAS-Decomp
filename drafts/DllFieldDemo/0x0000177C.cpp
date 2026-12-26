//@flags: fpreg
//! DllFieldDemo:0x0000177C sub_DllFieldDemo_0000177C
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


#include "MathTypes.h"
extern "C" s32 sub_DllFieldDemo_00000190(void* dev, u32 i);
extern "C" s32 sub_DllFieldDemo_000002E0(void);
extern "C" s32 sub_DllFieldDemo_000003E0(s32);
extern "C" s32 sub_DllFieldDemo_000003E8(u8 *);
extern "C" void *sub_DllFieldDemo_000003F0(void);
extern "C" s32 sub_DllFieldDemo_000003F8(u8 *, s32);
extern "C" s32 sub_DllFieldDemo_00000400(u8 *, s32);
extern "C" s32 sub_DllFieldDemo_00000408(u8 *);
extern "C" s32 sub_DllFieldDemo_00000410(...);
extern "C" s32 sub_DllFieldDemo_00000418(s32);
extern "C" s32 sub_DllFieldDemo_00000420(s32);
extern "C" s32 sub_DllFieldDemo_00000428(s32);
extern "C" s32 sub_DllFieldDemo_00000430(...);
extern "C" s32 sub_DllFieldDemo_00000438(u8 *);
extern "C" s32 sub_DllFieldDemo_00000440(s32);
extern "C" s32 sub_DllFieldDemo_00000448(s32);
extern "C" s32 sub_DllFieldDemo_00000450(...);
extern "C" s32 sub_DllFieldDemo_00000458(s32);
extern "C" s32 sub_DllFieldDemo_00000460(s32, int, int);
extern "C" s32 sub_DllFieldDemo_00000468(s32, Vec4 *);
extern "C" s32 sub_DllFieldDemo_00000470(s32);
extern "C" s32 sub_DllFieldDemo_00000478(s32, s32);
extern "C" s32 sub_DllFieldDemo_00000480(u8 *);
extern "C" s32 sub_DllFieldDemo_00000A38(u8 *);
extern "C" s32 sub_DllFieldDemo_00000B84(u8 *);

























extern "C" void sub_DllFieldDemo_0000177C(u8 *arg0) {
    Vec4 sp0;
    s32 var_r1_2;
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x98);
    switch (temp_r0) {
    default:
        M2C_FIELD(arg0, s8 *, 0x28) = 1;
        return;
    case 0:
        if (sub_DllFieldDemo_000003E8(M2C_FIELD(arg0, u8 **, 0x14)) != 0) {
            sub_DllFieldDemo_000002E0();
            temp_r5 = sub_DllFieldDemo_00000190(sub_DllFieldDemo_000003F0(), 0);
            {
                u8 *at_2 = &M2C_FIELD(arg0, u8 *, 0x94);
                *at_2 = 1U;
            }
            if (M2C_FIELD(arg0, u8 *, 0xB0) == 0) {
                sub_DllFieldDemo_00000400(M2C_FIELD(arg0, u8 **, 0x14), 1);
            } else {
                sub_DllFieldDemo_00000A38(arg0);
                sub_DllFieldDemo_000003F8(M2C_FIELD(arg0, u8 **, 0x14), M2C_FIELD(arg0, s32 *, 0xAC));
                sub_DllFieldDemo_00000400(M2C_FIELD(arg0, u8 **, 0x14), 0);
            }
            sub_DllFieldDemo_00000408(M2C_FIELD(arg0, u8 **, 0x14));
            {
                u8 * c34_0 = M2C_FIELD(arg0, u8 **, 0x14);
                u8 * c34_1 = M2C_FIELD(c34_0, u8 **, 0xC);
                sub_DllFieldDemo_00000410(M2C_FIELD(c34_1, s32 *, 0x268));
            }
            sub_DllFieldDemo_00000418(M2C_FIELD(arg0, s32 *, 0x10));
            sub_DllFieldDemo_00000420(M2C_FIELD(arg0, s32 *, 0x10));
            sub_DllFieldDemo_00000428(M2C_FIELD(arg0, s32 *, 0xC));
            sub_DllFieldDemo_00000430(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0xC), s32 *, 0x268));
            sub_DllFieldDemo_00000438(M2C_FIELD(arg0, u8 **, 0x14));
            sub_DllFieldDemo_00000440(M2C_FIELD(arg0, s32 *, 0x10));
            sub_DllFieldDemo_00000448(M2C_FIELD(arg0, s32 *, 0xB8));
            sub_DllFieldDemo_00000450(M2C_FIELD(arg0, s32 *, 0xC), 1, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0xC), s32 *, 0x10));
            sub_DllFieldDemo_00000B84(arg0);
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0xC), u8 *, 0x26E) != 0) {
                sub_DllFieldDemo_00000458(M2C_FIELD(arg0, s32 *, 8));
            }
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *, 0x17) == 0 || (sub_DllFieldDemo_00000460(temp_r5, 0x1000, 0) == 0 && sub_DllFieldDemo_00000460(temp_r5, 0x20, 0) == 0 && sub_DllFieldDemo_00000460(temp_r5, 0x10, 0) == 0)) {
                break;
            }
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s8 **, 0x18) != 0) {
                sp0.x = 0.0f;
                sp0.y = 0.0f;
                M2C_FIELD(&sp0.z, f32 *, 0) = 0.0f;
                M2C_FIELD(&sp0.z, f32 *, 4) = 1.0f;
                sub_DllFieldDemo_00000468(0, &sp0);
                *M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s8 **, 0x18) = 1;
            }
            M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) + 1);
            return;
        } else if (M2C_FIELD(arg0, u8 *, 0x94) == 1) {
            var_r0 = M2C_FIELD(arg0, s32 *, 0x98) + 1;
            M2C_FIELD(arg0, s32 *, 0x98) = var_r0;
            break;
        }
        break;
    case 2:
        if (sub_DllFieldDemo_000003E0(M2C_FIELD(arg0, s32 *, 4)) != 0) {
            s32 next = M2C_FIELD(arg0, s32 *, 0x98) + 1;
            {
                s8 *at_1 = &M2C_FIELD(arg0, s8 *, 0x28);
                *at_1 = 1;
            }
            var_r0 = next;
            M2C_FIELD(arg0, s32 *, 0x98) = var_r0;
        }
        break;
    case 1:
        if (M2C_FIELD(arg0, u8 *, 0xA0) != 0) {
            if (sub_DllFieldDemo_00000470(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0x10)) != 0) {
                var_r1_2 = 0;
            } else {
                var_r1_2 = 1;
            }
            sub_DllFieldDemo_00000478(M2C_FIELD(arg0, s32 *, 4), var_r1_2);
        }
        sub_DllFieldDemo_00000480(M2C_FIELD(arg0, u8 **, 0x14));
        var_r0 = M2C_FIELD(arg0, s32 *, 0x98) + 1;
        M2C_FIELD(arg0, s32 *, 0x98) = var_r0;
        break;
    }
}
