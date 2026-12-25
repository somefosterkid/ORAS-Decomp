//@flags: fpreg
//! DllField:0x000BB764 sub_DllField_000BB764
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


#include "Unk_Rec16_0016BE00.h"
extern "C" s32 sub_DllField_00000328(int, int, int, int);
extern "C" s32 sub_DllField_00000520(u8 *, int);
extern "C" s32 sub_DllField_000005A0(Unk_Rec16_0016BE00 *, s32);
extern "C" s32 sub_DllField_000005B0(s32);
extern "C" s32 sub_DllField_000005E8(s32, s32);
extern "C" s32 sub_DllField_00000600(s32);
extern "C" s32 sub_DllField_00000890(s32);
extern "C" u8 *sub_DllField_00003C90(...);
extern "C" s32 sub_DllField_00003C98(s32, s32, s32, s32 *);
extern "C" u8 **sub_DllField_00003CC8(s32, u8 *);
extern "C" s32 sub_DllField_000051C0(s32);
extern "C" s32 sub_DllField_00070CA8(u8 *, s32, s32, s32, s32);












extern "C" u8 *sub_DllField_000BB764(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, M2C_UNK32 arg7, M2C_UNK32 arg8, s32 arg9) {
    s32 arg4_c = arg4;
    Unk_Rec16_0016BE00 sp0;
    f32 sp10[2];
    M2C_UNK32 temp_s17;
    f32 temp_s18;
    s32 temp_r0_2;
    u8 **temp_r0_4;
    u8 **temp_r0_4_c;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r6;
    temp_s17 = M2C_FIELD(&arg4_c, M2C_UNK32 *, 0);
    temp_s18 = M2C_FIELD(&arg5, f32 *, 0);
    sub_DllField_00070CA8(arg0, arg1, arg2, arg3, arg9);
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x18);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x1C), s32 *, 0x19C);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(temp_r0, s32 *, 0x38);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x54) = temp_s17;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x58) = arg7;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x5C) = arg7;
    M2C_FIELD(arg0, f32 *, 0x68) = temp_s18;
    if ((temp_r0_2 = sub_DllField_000005E8(M2C_FIELD(temp_r0, s32 *, 0x38), arg6)) != 0) {
        temp_r0_3 = sub_DllField_00003C90();
        M2C_FIELD(&sp0, s32 *, 0x8) = M2C_FIELD(temp_r0_3, s32 *, 4);
        sp10[0] = (f32) M2C_FIELD(temp_r0_3, f32 *, 8);
        sp10[1] = (f32) M2C_FIELD((temp_r0_3 + 8), f32 *, 4);
        M2C_FIELD(&sp0, s32 *, 0x0) = sub_DllField_00000600(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x24));
        sub_DllField_00003C98(M2C_FIELD(arg0, s32 *, 0x44), arg6, M2C_FIELD(temp_r0_3, s32 *, 0), &M2C_FIELD(&sp0, s32 *, 0x8));
    }
    M2C_FIELD(arg0, s32 *, 0x64) = temp_r0_2;
    s32 temp_r0_2_in = temp_r0_2;
    if ((temp_r0_2_in != 0) && (sub_DllField_000005B0(temp_r0_2_in) != 0)) {
        sub_DllField_00000890(M2C_FIELD(arg0, s32 *, 0x64));
        sub_DllField_000051C0(M2C_FIELD(arg0, s32 *, 0x64));
        sub_DllField_00003C90(M2C_FIELD(arg0, s32 *, 0x64));
        temp_r5 = M2C_FIELD(arg0, u8 **, 0x28);
        sub_DllField_00000520(temp_r5, 0x58);
        M2C_FIELD(temp_r5, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
        M2C_FIELD(temp_r5, M2C_UNK32 *, 0xC) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x58);
        M2C_FIELD(temp_r5, M2C_UNK32 *, 0x10) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x5C);
        M2C_FIELD(temp_r5, s8 *, 0x50) = 1;
        M2C_FIELD(temp_r5, M2C_UNK32 *, 0x14) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x54);
        M2C_FIELD(temp_r5, s32 *, 0x48) = 1;
        M2C_FIELD(temp_r5, s8 *, 0x52) = 1;
        M2C_FIELD(temp_r5, s8 *, 0x51) = 1;
        M2C_FIELD(temp_r5, s8 *, 0x53) = 1;
        sub_DllField_000005A0(&sp0, M2C_FIELD(arg0, s32 *, 0x64));
        temp_r6 = temp_r5 + 0x18;
        M2C_FIELD(temp_r5, Unk_Rec16_0016BE00 *, 0x18) = sp0;
        temp_r0_4 = sub_DllField_00003CC8(M2C_FIELD(arg0, s32 *, 0x1C), temp_r5);
        temp_r0_4_c = temp_r0_4;
        M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_4_c;
        M2C_FIELD(*temp_r0_4_c, s32 (**)(u8 **, s32), 8)(temp_r0_4_c, M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(arg0, s8 *, 0x50) = 0;
        sub_DllField_00000328(0x60031, 0, -1, 0);
    } else {
        M2C_FIELD(arg0, s8 *, 0x50) = 3;
    }
    return arg0;
}
