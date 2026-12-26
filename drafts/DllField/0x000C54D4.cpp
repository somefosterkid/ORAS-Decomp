//! DllField:0x000C54D4 sub_DllField_000C54D4
#include "types.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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

extern "C" s32 sub_DllField_00070880(u8 *obj);
extern "C" s32 sub_DllField_000005C8(s32 handle);
extern "C" s32 sub_DllField_00005460(s32 handle);
extern "C" s32 sub_DllField_000005E8(s32 handle, u8 *v);
extern "C" void sub_DllField_00000810(u32 a0);
extern "C" u8 **sub_DllField_00003A98(s32 a1, u8 *req);
extern "C" s32 sub_DllField_00003C70(s32 handle);
extern "C" void sub_DllField_0006F208(u8 *obj, s32 mode);
extern "C" s32 sub_DllField_0006F11C(u8 *obj);
extern "C" void sub_DllField_0006F3E4(u8 *obj, u8 *req);
extern "C" s32 sub_DllField_0006F284(u8 *obj);

extern "C" s32 sub_DllField_000C54D4(u8 *arg0) {
    s32 temp_r0;
    u8 *temp_r5;
    u8 **temp_r0_2;
    if (sub_DllField_00070880(arg0) != 0) {
        return 2;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x54) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x5C) != 4) {
            M2C_FIELD(arg0, s8 *, 0xC0) = 0;
            if (sub_DllField_00005460(sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x64))) != 0) {
                temp_r0 = sub_DllField_000005E8(M2C_FIELD(arg0, s32 *, 0x64), &M2C_FIELD(arg0, u8 *, 0x88));
                if ((temp_r0 != 0) && (sub_DllField_00003C70(temp_r0) != 0)) {
                    temp_r5 = M2C_FIELD(arg0, u8 **, 0x28);
                    M2C_FIELD(temp_r5, s32 *, 0) = 0;
                    M2C_FIELD(temp_r5, s32 *, 4) = 0;
                    M2C_FIELD(temp_r5, s32 *, 8) = 0;
                    M2C_FIELD(temp_r5, s32 *, 0xC) = 0;
                    M2C_FIELD(temp_r5, s32 *, 0x10) = 0;
                    M2C_FIELD(temp_r5, s32 *, 0x14) = 0;
                    M2C_FIELD(temp_r5, s32 *, 0x18) = 0;
                    {
                        s32 *at = &M2C_FIELD(temp_r5, s32 *, 0);
                        at[0] = M2C_FIELD(arg0, s32 *, 0x2C);
                        at[1] = M2C_FIELD(arg0, s32 *, 0x68);
                        at[2] = M2C_FIELD(arg0, s32 *, 0x6C);
                    }
                    M2C_FIELD(temp_r5, s32 *, 0xC) = 0x150;
                    sub_DllField_00000810(1);
                    temp_r0_2 = sub_DllField_00003A98(M2C_FIELD(arg0, s32 *, 0x1C), temp_r5);
                    M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_2;
                    {
                        s32 ha = M2C_FIELD(arg0, s32 *, 0x1C);
                        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 8)(temp_r0_2, ha);
                    }
                    return 3;
                }
            }
        }
        return sub_DllField_0006F284(arg0);
    }
    sub_DllField_0006F208(arg0, 0);
    if (sub_DllField_0006F11C(arg0) != 0) {
        return 1;
    }
    sub_DllField_0006F3E4(arg0, &M2C_FIELD(arg0, u8 *, 0x5C));
    return 0;
}
