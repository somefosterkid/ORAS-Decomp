//! DllField:0x000D88F0 sub_DllField_000D88F0
#include "types.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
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


extern "C" s32 sub_DllField_00001260(...);
extern "C" s32 sub_DllField_0006897C(...);
extern "C" s32 sub_DllField_00068FC0(...);
extern "C" s32 sub_DllField_00069088(...);





extern s32 data_DllField_000FA01C[];
extern s32 data_DllField_000FAD94[];

static s32 sub_DllField_000D88F0_body(u8 *arg0, s32 k0) {
    s32 temp_r0;
    s32 var_r6;
    u8 ***temp_r0_2;
    Unk_DllField_00001300_Obj *temp_r0_4;
    u8 *temp_r5;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    switch (temp_r0) {
    case 0:
        temp_r0_2 = M2C_FIELD(arg0, u8 ****, 8);
        s32 idx = M2C_FIELD(arg0, u8 *, 0x10) * 2 + 2;
        temp_r5 = (u8 *) temp_r0_2 + idx * 0x14 + 4;
        if (M2C_FIELD(*((u8 **) (*temp_r0_2)), s32 (**)(u8 **, s32), 0xC)(((u8 **) (*temp_r0_2)), idx) == 0) {
            break;
        }
        if (M2C_FIELD(temp_r5, u16 *, 4) != 0) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
        break;
    case 1:
        sub_DllField_00068FC0(arg0, *M2C_FIELD(arg0, u16 **, 0x2C));
        temp_r0_4 = sub_DllField_00001300(M2C_FIELD(arg0, void **, 4), data_DllField_000FA01C[M2C_FIELD(arg0, u8 *, 0x10)]);
        if (!(!(M2C_FIELD(temp_r0_4, u8 *, 0xB7) & 1))) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        u8 * arg0_in = arg0;
        { s32 arg1_2 = 1; sub_DllField_0006897C(arg0_in, data_DllField_000FAD94[M2C_FIELD(arg0_in, u8 *, 0x10)], arg1_2); }
        M2C_FIELD(temp_r0_4, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_4, u8 *, 0xB7) & 0xFE) | var_r6);
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
        break;
    case 2:
        if (!(sub_DllField_00001260(M2C_FIELD(arg0, s32 *, 4), *M2C_FIELD(arg0, u16 **, 0x2C)) == 0)) {
            sub_DllField_00069088(arg0, *M2C_FIELD(arg0, u16 **, 0x2C));
            M2C_FIELD(arg0, s32 *, 0x28) = k0;
            return 1;
        }
        break;
    }
    return 0;
}

extern "C" s32 sub_DllField_000D88F0(u8 *arg0) {
    return sub_DllField_000D88F0_body(arg0, 0);
}
