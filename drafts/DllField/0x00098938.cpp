//! DllField:0x00098938 sub_DllField_00098938
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllField_000009B8(u8 **, Vec3 *);
extern "C" u16 *sub_DllField_00000A38(...);
extern "C" s32 sub_DllField_000017A0(u8 **, Vec3 *);
extern "C" u8 *sub_DllField_00004230(s32);
extern "C" s32 sub_DllField_000048F0(s32);
extern "C" s32 sub_DllField_000048F8(s32);
extern "C" s32 sub_DllField_0007C8F0(s32, Vec3 *);
extern "C" s32 sub_DllField_0007CA74(u8 *, int, int, int);








extern "C" void sub_DllField_00098938(u8 *arg0) {
    Vec3 sp0;
    u16 *temp_r0;
    u8 temp_r0_4;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r5;
    temp_r5 = sub_DllField_00004230(M2C_FIELD(arg0, s32 *, 0));
    sub_DllField_000048F0(M2C_FIELD(arg0, s32 *, 0));
    temp_r0 = sub_DllField_00000A38(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), s32 **, 0x1C) + 0x13140, 0x4049);
    if (!(*temp_r0 != 0)) {
        *temp_r0 = 2;
    }
    if (M2C_FIELD(temp_r5, u8 *, 0x94) == 1) {
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x15C);
        M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32), 0x48)(temp_r0_6, 0);
        sub_DllField_0007CA74(arg0, 1, 3, 0);
        sub_DllField_0007CA74(arg0, 1, 7, 1);
        temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x160);
        M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_7, 0, 1.0f);
        sub_DllField_000009B8(M2C_FIELD(arg0, u8 ***, 0x15C), &sp0);
        sub_DllField_0007CA74(arg0, 2, 0, 1);
        sub_DllField_000017A0(M2C_FIELD(arg0, u8 ***, 0x164), &sp0);
        temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x164);
        M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32), 0x48)(temp_r0_8, 1);
        temp_r0_9 = M2C_FIELD(arg0, u8 ***, 0x164);
        M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_9, 0, 1.0f);
        sub_DllField_0007C8F0(M2C_FIELD(arg0, s32 *, 0x20), &sp0);
    } else {
        sub_DllField_0007CA74(arg0, 0, 2, 0);
        sub_DllField_0007CA74(arg0, 0, 5, 1);
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x15C);
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_2, 0, 1.0f);
        temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x15C);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_3, 1, 1.0f);
        temp_r0_4 = M2C_FIELD(temp_r5, u8 *, 0x24);
        if (temp_r0_4 != 7 && temp_r0_4 != 8 && temp_r0_4 != 6) {
            sub_DllField_0007CA74(arg0, 1, 3, 0);
            sub_DllField_0007CA74(arg0, 1, 7, 1);
            temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x160);
            M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_5, 0, 1.0f);
        }
    }
    sub_DllField_000048F8(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}
