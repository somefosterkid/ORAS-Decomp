//@flags: fpreg
//! DllField:0x000DA9DC sub_DllField_000DA9DC
#include "types.h"
#include "Vec3.h"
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
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00001118(s32);
extern "C" s32 sub_DllField_00001120(s32);
extern "C" s32 sub_DllField_00001150(s32, s32 *);
extern "C" s32 sub_DllField_00001DE0(s32);
extern "C" s32 sub_DllField_00005A88(u8 *);
extern "C" s32 sub_DllField_0006872C(u8 *, u8 *, u8 *, const Vec3 *, f32, u8 *, s32, s32);
extern "C" s32 sub_DllField_0008B67C(s32, s32 *);
extern "C" s32 sub_DllField_0008B6DC(s32);

static inline s32 ItemCount(const u8 *self) {
    return M2C_FIELD(self, u16 *, 0x30);
}

static inline void TestItem(u8 *self, u8 *item, u8 *hit, const Vec3 *down, f32 range, s32 target) {
    s32 target_s = target;
    s32 shape = sub_DllField_00001118(M2C_FIELD(&item, s32 *, 0));
    if (sub_DllField_0008B6DC(target) == 0) {
        sub_DllField_0006872C(self, item, hit, down, range, item, shape, target);
    } else {
        s32 key[4];
        s32 mesh = M2C_FIELD(M2C_FIELD(item, u8 **, 0xAC), s32 *, 0x7C);
        { s32 *at_0 = &M2C_FIELD(hit, s32 *, 0x14); *at_0 = 0; }
        sub_DllField_0008B67C(target_s, key);
        s32 index = sub_DllField_00001150(mesh, key);
        if (index != -1) {
            M2C_FIELD(hit, s32 *, 0xC) = index;
            M2C_FIELD(hit, s32 *, 0x180) |= 1;
        }
    }
}

extern "C" s32 sub_DllField_000DA9DC(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    u8 *arg2_c2 = arg2;
    u8 *arg2_c = arg2_c2;
    Vec3 down;
    down.Set(0.0f, -1.0f, 0.0f);
    if (arg3 != 0) {
        u8 *filter = M2C_FIELD(arg0, u8 **, 0xC8);
        if (filter != 0) {
            s32 verdict = M2C_FIELD(M2C_FIELD(filter, u8 **, 0), s32 (**)(u8 *, s32, u8 *), 0)(filter, arg1, arg2_c);
            switch (verdict) {
            case 0:
                break;
            case 1:
                return verdict;
            case 2:
                return 0;
            default:
                sub_DllField_00000330(0, 0, 0);
                break;
            }
        }
    }
    M2C_FIELD(arg2_c, s32 *, 0x180) = 0;
    for (s32 i = 0; ItemCount(arg0) > i; i++) {
        if (sub_DllField_00001120(M2C_FIELD(arg0, s32 **, 0x44)[i]) == 0) {
            continue;
        }
        if (sub_DllField_00001DE0(M2C_FIELD(arg0, s32 **, 0x44)[i]) != 4) {
            continue;
        }
        sub_DllField_00005A88(arg2_c);
        TestItem(arg0 + 0x4C, M2C_FIELD(arg0, u8 ***, 0x44)[i], arg2_c, &down, M2C_FIELD(arg0, f32 *, 0xC), arg1);
        if (M2C_FIELD(arg2_c, s32 *, 0x180) & 1) {
            if (arg3 != 0) {
                u8 *filter = M2C_FIELD(arg0, u8 **, 0xC8);
                if (filter != 0) {
                    s32 verdict = M2C_FIELD(M2C_FIELD(filter, u8 **, 0), s32 (**)(u8 *, s32, u8 *), 4)(filter, arg1, arg2_c);
                    switch (verdict) {
                    case 0:
                        break;
                    case 1:
                        return verdict;
                    case 2:
                        return 0;
                    default:
                        sub_DllField_00000330(0, 0, 0);
                        break;
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}
