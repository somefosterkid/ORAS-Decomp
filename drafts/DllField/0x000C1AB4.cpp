//@flags: fpreg
//! DllField:0x000C1AB4 sub_DllField_000C1AB4
//! DllField:0x000C1AB4 sub_DllField_000C1AB4
#include "types.h"
#include "InlineCopy.h"
#include "Unk_Rec16_0016BE00.h"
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


extern "C" s32 _Z17f_DllField_000708C4PvS_(...);
extern "C" Unk_Rec16_0016BE00 sub_DllField_000005A0(s32);
extern "C" s32 sub_DllField_000005C8(s32);
extern "C" s8 sub_DllField_000005D8(s32);
extern "C" s32 sub_DllField_000005F8(void);
extern "C" s32 sub_DllField_00000878(s32, u8 *);
extern "C" s32 sub_DllField_00003AF0(s32, int);
extern "C" u8 *sub_DllField_00003D08(...);
extern "C" s32 sub_DllField_00003D38(void);
extern "C" s32 sub_DllField_00003DA8(s32, int, int);
extern "C" s32 sub_DllField_00005360(s32, int, Unk_Rec16_0016BE00 *, s8 *, int, int);
extern "C" s32 sub_DllField_00005650(...);
extern "C" s32 sub_DllField_000C2108(u8 *);













extern "C" s32 sub_DllField_000C1AB4(u8 *arg0) {
    u8 ** temp_r0 = M2C_FIELD(arg0, u8 ***, 0x20);
    if ((temp_r0 != 0) && (M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32), 0xC)(temp_r0, M2C_FIELD(arg0, s32 *, 0x1C)) != 0)) {
        u8 * arg0_in = arg0;
        _Z17f_DllField_000708C4PvS_(arg0_in, arg0_in + 0x20);
    }
    if (M2C_FIELD(arg0, s8 *, 0x11F) == 0) {
        return 6;
    }
    sub_DllField_000005F8();
    sub_DllField_00003D38();
    u8 ** temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0xCC);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);
        M2C_FIELD(arg0, u8 ***, 0xCC) = 0;
    }
    s32 var_r6 = (M2C_FIELD(arg0, s8 *, 0x11C) == 0) ? 1 : 0;
    sub_DllField_00003DA8(M2C_FIELD(arg0, s32 *, 0x24), 1, 0);
    if (var_r6 != 0) {
        sub_DllField_00003AF0(M2C_FIELD(arg0, s32 *, 0x24), 1);
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x11C) == 0) {
        if (M2C_FIELD(arg0, u8 ***, 0x20) != 0) {
            _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
        }
        if (sub_DllField_000C2108(arg0) != 0) {
            return 0xB;
        }
        return 0x11;
    }
    s32 temp_r7 = sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x68));
    s32 temp_r5 = sub_DllField_00000878(M2C_FIELD(arg0, s32 *, 0x68), arg0 + 0xB8);
    u8 * temp_r4 = sub_DllField_00003D08(temp_r5);
    u8 * temp_r6 = sub_DllField_00003D08(temp_r7);
    f32 vec6[6];
    Unk_Rec16_0016BE00 cp0;
    CopyBlockTo<f32, 6>(vec6, (const f32 *) temp_r4);
    Unk_Rec16_0016BE00 rv0 = sub_DllField_000005A0(temp_r5);
    cp0 = rv0;
    sub_DllField_00005650(temp_r7, M2C_FIELD(temp_r6, s32 *, 0x18), M2C_FIELD(temp_r4, s32 *, 0x18), &cp0, vec6, M2C_FIELD(temp_r4, s32 *, 0x1C) & 3);
    if (temp_r5 != 0) {
        s8 sp28 = sub_DllField_000005D8(temp_r5);
        Unk_Rec16_0016BE00 cp1 = sub_DllField_000005A0(temp_r7);
        int k0 = 1;
        sub_DllField_00005360(temp_r5, 0, &cp1, &sp28, k0, 1);
    }
    return 0xE;
}
