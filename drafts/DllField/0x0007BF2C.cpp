//! DllField:0x0007BF2C sub_DllField_0007BF2C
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


#include "Vec3.h"
extern "C" s32 sub_DllField_00000968(void* p, void* obj, u32 a);
extern "C" s32 sub_DllField_00000970(void* p, void* obj, u32 a);
extern "C" u8 *sub_DllField_00004230(s32);
extern "C" s32 sub_DllField_0007CA74(u8 *, int, int, int);
extern "C" s32 sub_DllField_0007CB64(u8 *, u8, s32);
extern "C" s32 sub_DllField_0007CD68(u8 *, s32, int);
extern "C" s32 sub_DllField_0007CEA4(u8 *, Vec3 *);
extern "C" s32 sub_DllField_0007CF98(...);
extern "C" s32 sub_DllField_00082E74(s32, Vec3 *);
extern "C" s32 sub_DllField_00098C3C(u8 *);










extern "C" void sub_DllField_0007BF2C(u8 *arg0, s32 arg1, s32 arg2) {
    Vec3 sp0;
    u8 **temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;

    sub_DllField_0007CF98(arg0, 0, arg2);
    sub_DllField_00000968(M2C_FIELD(arg0, void **, 0x7C), M2C_FIELD(arg0, u8 ***, 0x15C), M2C_FIELD(arg0, s32 *, 8));
    sub_DllField_00000970(M2C_FIELD(arg0, void **, 0x7C), M2C_FIELD(arg0, u8 ***, 0x15C), M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0x178) = 1;
    sub_DllField_0007CF98(arg0, 1);
    sub_DllField_00000968(M2C_FIELD(arg0, void **, 0x7C), M2C_FIELD(arg0, u8 ***, 0x160), M2C_FIELD(arg0, s32 *, 8));
    sub_DllField_00000970(M2C_FIELD(arg0, void **, 0x7C), M2C_FIELD(arg0, u8 ***, 0x160), M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0x17C) = 1;
    sub_DllField_0007CF98(arg0, 2);
    sub_DllField_00000968(M2C_FIELD(arg0, void **, 0x7C), M2C_FIELD(arg0, u8 ***, 0x164), M2C_FIELD(arg0, s32 *, 8));
    sub_DllField_00000970(M2C_FIELD(arg0, void **, 0x7C), M2C_FIELD(arg0, u8 ***, 0x164), M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0x180) = 1;
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x164);
    M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32), 0x48)(temp_r0, 0);
    temp_r0_2 = sub_DllField_00004230(M2C_FIELD(arg0, s32 *, 0));
    temp_r1 = temp_r0_2 + 0x88;
    sp0 = M2C_FIELD(temp_r0_2, Vec3 *, 0x88);
    sub_DllField_0007CEA4(arg0, &sp0);
    if (arg2 != 0) {
        if (M2C_FIELD(temp_r0_2, u8 *, 0x94) == 1) {
            sub_DllField_00082E74(M2C_FIELD(arg0, s32 *, 0x20), &sp0);
        }
        sub_DllField_0007CD68(arg0, arg1, 0);
        if (M2C_FIELD(temp_r0_2, u8 *, 0x94) != 1) {
            sub_DllField_0007CB64(arg0, M2C_FIELD(temp_r0_2, u8 *, 0x24), arg1);
        } else {
            sub_DllField_0007CA74(arg0, 1, 2, 0);
            sub_DllField_0007CA74(arg0, 1, 6, 1);
        }
    } else {
        sub_DllField_00098C3C(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s8 *, 0x31) = 0;
    M2C_FIELD(arg0, s16 *, 0x32) = 0;
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x36) = 0;
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
}
