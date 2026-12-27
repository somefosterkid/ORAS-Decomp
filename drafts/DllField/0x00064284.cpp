//! DllField:0x00064284 sub_DllField_00064284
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


#include "Unk_Rec36_DllField_0008F998.h"
#include "Vec3.h"
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000B80(Vec3 *, Unk_Rec36_DllField_0008F998 *, u8 *);
extern "C" s32 sub_DllField_00000C00(s32);
extern "C" s32 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000E80(s32, int);
extern "C" u32 sub_DllField_000021A0(s32);
extern "C" s32 sub_DllField_00002EC8(s32, Vec3 *);
extern "C" s32 sub_DllField_000038B8(s32, Unk_Rec36_DllField_0008F998 *);
extern "C" s32 sub_DllField_00064450(u8 *, u8 *, s32);
extern "C" u32 sub_DllField_00075C1C(u8 *, s32);
extern "C" s32 sub_DllField_0008FA40(Unk_Rec36_DllField_0008F998 *, Unk_Rec36_DllField_0008F998 *);











extern s32 data_DllField_000F3318[8][8];

extern "C" s32 sub_DllField_00064284(u8 *arg0, u8 *arg1, s32 arg2, s32 *arg3) {
    Unk_Rec36_DllField_0008F998 sp0;
    Vec3 sp24;
    Vec3 sp30;
    s32 temp_r6;
    s32 temp_sb;
    s32 var_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 var_r4;
    u32 var_r6;
    sub_DllField_00002EC8(M2C_FIELD(arg0, s32 *, 0xC), &sp30);
    var_r6 = sub_DllField_00075C1C(arg1, M2C_FIELD(arg0, s32 *, 0xC));
    temp_sb = M2C_FIELD(arg0, s32 *, 0xC);
    Vec3 *pos = &sp24;
    if (M2C_FIELD(arg1, u8 *, 0) != 9 && sub_DllField_00000E80(temp_sb, 0x04000000) != 0) {
        sub_DllField_000038B8(temp_sb, &sp0);
        sub_DllField_0008FA40(&sp0, &sp0);
        sub_DllField_00000B80(pos, &sp0, arg1 + 8);
    } else {
        M2C_FIELD(pos, s32 *, 0x8) = M2C_FIELD(arg1, s32 *, 0x10);
        M2C_FIELD(pos, u64 *, 0) = M2C_FIELD(arg1, u64 *, 8);
    }
    sub_DllField_00000C00(M2C_FIELD(arg0, s32 *, 0xC));
    if (M2C_FIELD(arg1, u8 *, 0) == 9) {
        temp_r6 = sub_DllField_00000C30((M2C_FIELD(arg0, s32 *, 0xC)));
        temp_r0_3 = sub_DllField_00075C1C(arg1, M2C_FIELD(arg0, s32 *, 0xC));
        if (temp_r0_3 == 9) {
            var_r0 = 1;
            if ((u32) M2C_FIELD(arg0, u32 *, 0x3C) > 0x5AU) {
                return var_r0;
            }
            if (!(M2C_FIELD(arg0, u8 *, 0x14) != 0)) {
                return 0;
            }
            if (!((u32) M2C_FIELD(arg0, u32 *, 0x38) < 0xAU)) {
                var_r0 = 0x11;
            }
            return var_r0;
        }
        if (!(temp_r0_3 == temp_r6)) {
            if (M2C_FIELD(arg1, u8 *, 0x19) == 0) {
                return 0xE;
            }
        }
        return sub_DllField_00064450(arg0, arg1, arg2);
    }
    temp_r0_2 = sub_DllField_000021A0((M2C_FIELD(arg0, s32 *, 0xC)));
    var_r4 = temp_r0_2;
    if (!(temp_r0_2 < 8U)) {
        sub_DllField_00000330(0, 0, 0);
        var_r4 = 0;
    }
    if (!(var_r6 < 8U)) {
        sub_DllField_00000330(0, 0, 0);
        var_r6 = 0;
    }
    s32 val = data_DllField_000F3318[var_r4][var_r6];
    {
        s32 val_in = val;
        if (M2C_FIELD(arg1, u8 *, 0x19) != 0) {
            var_r0 = 0x13;
        } else if (!(M2C_FIELD(arg1, s32 *, 0x14) <= 0x3F6ED917)) {
            var_r0 = 2;
        } else {
            var_r0 = 0x12;
        }
        if (arg3 != 0) {
            *arg3 = val_in;
        }
    }
    return var_r0;
}
