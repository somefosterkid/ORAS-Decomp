//@flags: fpreg
#include "DllField/Unk_Field36.h"
//! DllField:0x0004804C sub_DllField_0004804C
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


#include "Vec2f.h"
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_00000BD0(u8 *);
extern "C" s32 sub_DllField_00000DD0(u8 *, u8, Unk_F36Pair34 *, int);
extern "C" s32 sub_DllField_00002198(u8 *, u8 *, f32);
extern "C" s32 sub_DllField_00082534(u8 *, u8, int, int);
extern "C" s32 sub_DllField_0008EBE0(u8 *, int, int);
extern "C" s32 sub_DllField_0008F0B4(Unk_F36Pair34 *, Unk_F36Vec3 *);
extern "C" Unk_F36Pair34 *sub_DllField_00090314(Unk_F36Pair34 *, Unk_F36Pair);








extern "C" s32 sub_DllField_0004804C(u8 *arg0) {
    u8 *arg0_s = arg0;
    Unk_F36Pair34 sp0;
    Unk_F36Vec3 v;
    u8 *temp_r0;
    u8 *temp_r6;
    u8 *temp_r7;
    temp_r6 = arg0 + 0x10;
    sub_DllField_00082534(arg0, M2C_FIELD(arg0, u8 *, 0xA), 8, 9);
    temp_r7 = M2C_FIELD(arg0_s, u8 **, 0);
    M2C_FIELD(temp_r6, s8 *, 0x1E) = 4;
    temp_r0 = sub_DllField_00000BD0(temp_r7);
    if (temp_r0 != 0) {
        if ((M2C_FIELD(temp_r0, u8 *, 0x23C) != 7) && (M2C_FIELD(temp_r0, s32 *, 0x224) != 0)) {
            sub_DllField_00000330(0, 0, 0);
        }
        {
            u8 *f36o = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0x8B4), u8 **, 0x10), u8 **, 0x10C);
            Unk_F36Pair f36p = { M2C_FIELD(f36o, s32 *, 0x7C), f36o };
            sub_DllField_00090314(&sp0, f36p);
        }
        sub_DllField_00000DD0(temp_r7, M2C_FIELD(arg0_s, u8 *, 0xA), &sp0, 3);
        sub_DllField_0008F0B4(&sp0, &v);
        u8 * temp_r0_c = temp_r0;
    u8 *temp_r0_c_s = temp_r0_c;
        v.m_y += 24.0f;
        M2C_FIELD(temp_r0_c, u32 *, 0x230) = M2C_BITWISE(u32, v.m_x);
        M2C_FIELD(temp_r0_c, u32 *, 0x234) = M2C_BITWISE(u32, v.m_y);
        M2C_FIELD(temp_r0_c, u32 *, 0x238) = M2C_BITWISE(u32, v.m_z);
        if (M2C_FIELD(temp_r0_c, u8 *, 0x1D8) != 0) {
            sub_DllField_00002198(temp_r0_c, temp_r0_c + 0x230, M2C_FIELD(temp_r0_c, f32 *, 0x244));
        }
        sub_DllField_0008EBE0(temp_r0_c_s, 0, 0);
          s32 e = M2C_FIELD(temp_r6, s8 *, 0x1E);
          M2C_FIELD(temp_r0_c_s, s8 *, 0x1E0) = 1;
          M2C_FIELD(temp_r0_c_s, s32 *, 0x1E4) = e + 8;
    }
    return 1;
}
