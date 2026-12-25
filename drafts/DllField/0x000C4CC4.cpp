//@flags: fpreg
//! DllField:0x000C4CC4 sub_DllField_000C4CC4
#include "types.h"
#include <new>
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


extern "C" s32 sub_DllField_0006F11C(u8 *);
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllField_00000278(int);
extern "C" s32 sub_DllField_000008A8(...);
extern "C" s32 sub_DllField_000008C0(...);
extern "C" s32 sub_DllField_000008D0(s32);
extern "C" s32 sub_DllField_000008E8(s32 *);
extern "C" u8 **sub_DllField_00003C78(s32, u8 *);
extern "C" s32 sub_DllField_00005698(...);
extern "C" s32 sub_DllField_0006F208(u8 *, int);
extern "C" s32 sub_DllField_0006F33C(u8 *);
extern "C" s32 sub_DllField_00070880(u8 *);
extern "C" s32 sub_DllField_000C4CC4(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r6;
    s32 temp_r7;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 *temp_r0;
    s32 sp0[40];
    if (sub_DllField_00070880(arg0) != 0) {
        return 9;
    }
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x28);
    if (M2C_FIELD(temp_r0, u8 *, 0x19) != 0) {
        sub_DllField_000008A8(sp0, sub_DllField_00000278(0xED));
        temp_r7 = sub_DllField_00005698(sp0, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 **, 0x1C), s32 *, 0x14));
        temp_r0_2 = sub_DllField_000008C0(*M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x18)), s32 **, 0x1C) + 0x3800 + 0x194, sub_DllField_00000278(0xED));
        temp_r6 = sub_DllField_00005698(sp0, temp_r0_2);
        if (temp_r0_2 != 0) {
            sub_DllField_000008D0(temp_r0_2);
            _ZdlPv();
        }
        if ((temp_r7 | temp_r6) != 0) {
            sub_DllField_0006F33C(arg0);
            sub_DllField_000008E8(sp0);
            return 2;
        } else {
            M2C_FIELD(arg0, s32 *, 0xD0) = (s32) M2C_FIELD(arg0, s32 *, 0x68);
            M2C_FIELD(arg0, s32 *, 0xD4) = (s32) M2C_FIELD(arg0, s32 *, 0x6C);
            M2C_FIELD(arg0, s8 *, 0xF6) = 0;
            M2C_FIELD(arg0, s32 *, 0xCC) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
            M2C_FIELD(arg0, s32 *, 0xC8) = 0;
            M2C_FIELD(arg0, s8 *, 0xD8) = 2;
            M2C_FIELD(arg0, s32 *, 0xF0) = 0x15C;
            M2C_FIELD(arg0, s8 *, 0xF4) = 0;
            M2C_FIELD(arg0, s8 *, 0xF5) = 0;
            temp_r0_3 = sub_DllField_00003C78(M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0xC8);
            M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_3;
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 8)(temp_r0_3, M2C_FIELD(arg0, s32 *, 0x1C));
            sub_DllField_000008E8(sp0);
            return 0xB;
        }
    }
    if (!(M2C_FIELD(temp_r0, u8 *, 0x1A) != 0)) {
        sub_DllField_0006F208(arg0, 0);
        sub_DllField_0006F11C(arg0);
        return 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0xD0) = (s32) M2C_FIELD(arg0, s32 *, 0x68);
        M2C_FIELD(arg0, s32 *, 0xD4) = (s32) M2C_FIELD(arg0, s32 *, 0x6C);
        M2C_FIELD(arg0, s8 *, 0xF6) = 0;
        M2C_FIELD(arg0, s32 *, 0xCC) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
        M2C_FIELD(arg0, s32 *, 0xC8) = 0;
        M2C_FIELD(arg0, s8 *, 0xD8) = 9;
        M2C_FIELD(arg0, s32 *, 0xF0) = 0x15B;
        M2C_FIELD(arg0, s8 *, 0xF4) = 0;
        M2C_FIELD(arg0, s8 *, 0xF5) = 0;
        temp_r0_4 = sub_DllField_00003C78(M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0xC8);
        M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_4;
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 8)(temp_r0_4, M2C_FIELD(arg0, s32 *, 0x1C));
        return 0xA;
    }
}
