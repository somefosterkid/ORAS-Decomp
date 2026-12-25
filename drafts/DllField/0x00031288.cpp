//@flags: fpreg
//! DllField:0x00031288 sub_DllField_00031288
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


extern "C" s32 sub_DllField_00000328(...);
extern "C" s32 sub_DllField_00000550(...);
extern "C" s32 sub_DllField_00000568(...);
extern "C" s32 sub_DllField_00001568(...);
extern "C" s32 sub_DllField_000019E8(...);
extern "C" u32 sub_DllField_00001BE8(...);
extern "C" s32 sub_DllField_00001BF0(...);
extern "C" s32 sub_DllField_00001C28(...);
extern "C" s32 sub_DllField_00030ECC(...);
extern "C" s32 sub_DllField_00030FE8(...);
extern "C" s32 sub_DllField_00031470(...);
extern "C" s32 sub_DllField_00088138(...);












//! DllField:0x00031288 sub_DllField_00031288
extern "C" s32 sub_DllField_00031288(u8 *arg0, u8 *arg1) {
    int k62 = 0;
    u8*arg0_c = arg0;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r8;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 var_r0;
    u32 var_r5;
    u32 idx;
    u8 **temp_r0_3;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x28);
    switch (temp_r0) {
        default:
        break;
        case 0:
        sub_DllField_00088138(M2C_FIELD(arg0_c, u8 **, 0x2C), 0, 1);
        M2C_FIELD(arg0_c, u32 *, 0x28) = (u32) (M2C_FIELD(arg0_c, u32 *, 0x28) + 1);
        break;
        case 1:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), u8 *, 0x24) == 0) {
            var_r0 = 2;
            M2C_FIELD(arg0_c, u32 *, 0x28) = var_r0;
        }
        break;
        case 2:
        if (sub_DllField_00031470(arg0) == 1) {
            sub_DllField_00030ECC(arg0);
            sub_DllField_00030FE8(arg0, arg1);
            sub_DllField_00000328(0xA00A3, 0, -1, 0);
            M2C_FIELD(arg0_c, u32 *, 0x28) = (u32) (M2C_FIELD(arg0_c, u32 *, 0x28) + 1);
        }
        break;
        case 3:
        idx = k62;
        temp_r8 = M2C_FIELD(arg0_c, s32 *, 0x30) + 0x1A4;
        temp_r0_2 = sub_DllField_00001BE8(M2C_FIELD(arg0_c, u8 ***, 0x44));
        for (var_r5 = k62; var_r5 < temp_r0_2; var_r5++) {
            temp_r0_3 = M2C_FIELD(arg0_c + idx * 4, u8 ***, 0x44);
            if (M2C_BITWISE(s32, M2C_FIELD(*temp_r0_3, f32 (**)(u8 **, u32), 0x3C)(temp_r0_3, var_r5)) < 0x41F00000) {
                return 0;
            }
        }
        if ((sub_DllField_000019E8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), s32 *, 0xC)) != 0) && (sub_DllField_00001C28(temp_r8) != 0)) {
            sub_DllField_00000568(0, 0, 0x1E, 1);
            M2C_FIELD(arg0, u32 *, 0x28) = (u32) (M2C_FIELD(arg0_c, u32 *, 0x28) + 1);
        }
        break;
        case 4:
        temp_r6 = M2C_FIELD(arg0, s32 *, 0x30) + 0x1A4;
        if (sub_DllField_00000550() != 0) {
            temp_r5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x48), u8 **, 0x100), s32 *, 0x34);
            M2C_FIELD(*(M2C_FIELD(arg0_c, u8 ***, 0x44)), s32 (**)(u8 **, s32), 0x1C)((M2C_FIELD(arg0_c, u8 ***, 0x44)), 0);
            u8* a_86 = arg0_c;
            sub_DllField_00001BF0(temp_r5, M2C_FIELD(a_86, u8 ***, 0x44));
            sub_DllField_00000328(0xA001D, 0, -1, 0);
            sub_DllField_00001568(temp_r6, 0);
            var_r0 = M2C_FIELD(arg0, u32 *, 0x28) + 1;
            M2C_FIELD(arg0_c, u32 *, 0x28) = var_r0;
        }
        break;
        case 5:
        return 1;
    }
    return 0;
}
