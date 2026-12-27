//! DllBattle:0x00087F74 sub_DllBattle_00087F74
#include "types.h"
struct Unk_FieldCamParams;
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


extern "C" s32 sub_DllBattle_00000E08(u8 *, s32);
extern "C" s32 sub_DllBattle_00001158(s32);
extern "C" s32 sub_DllBattle_00001B68(int, int);
extern "C" s32 sub_DllBattle_00001CE8(...);
extern "C" s32 sub_DllBattle_00001CF0(s32);
extern "C" s32 sub_DllBattle_0005E970(s32, u8);
extern "C" s32 sub_DllBattle_000626F0(u8 **);








extern "C" void sub_DllBattle_00087F74(s32 arg0, u8 *arg1) {
    u8 *arg1_c = arg1;
    s32 temp_r0_4;
    s32 temp_r1_2;
    u32 temp_r1;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r5;
    u8 *temp_r0_3;
    u8 *temp_r4;
    temp_r1 = M2C_FIELD(arg1_c, u32 *, 0x20);
    switch (temp_r1) {
    default:
        return;
    case 0:
        temp_r0 = M2C_FIELD(arg1_c, u8 ***, 8);
        M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 **), 0xD4)(temp_r0);
        M2C_FIELD(arg1_c, u32 *, 0x20) = (u32) (M2C_FIELD(arg1_c, u32 *, 0x20) + 1);
        return;
    case 1:
        if (M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0), u8 *, 0x94) != 0) {
            temp_r0_2 = M2C_FIELD(arg1_c, u8 ***, 8);
            M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 **), 0xC4)(temp_r0_2);
            M2C_FIELD(arg1_c, u32 *, 0x20) = (u32) (M2C_FIELD(arg1_c, u32 *, 0x20) + 1);
            return;
        }
        return;
    case 2:
        temp_r5 = M2C_FIELD(arg1_c, u8 ***, 8);
        M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(u8 **, s32), 0xEC)(temp_r5, M2C_FIELD(M2C_FIELD((M2C_FIELD(arg1_c, u8 **, 0)), u8 **, 0), s32 (**)(u8 *, u8), 0x40)((M2C_FIELD(arg1_c, u8 **, 0)), M2C_FIELD(arg1_c, u8 *, 0xC)));
        M2C_FIELD(arg1_c, u32 *, 0x20) = (u32) (M2C_FIELD(arg1_c, u32 *, 0x20) + 1);
        return;
    case 3:
        temp_r1_2 = M2C_FIELD(arg1_c, s32 *, 0x28);
        temp_r0_4 = M2C_FIELD(arg1_c, s32 *, 0x24) + 1;
        M2C_FIELD(arg1_c, s32 *, 0x24) = temp_r0_4;
        if (temp_r1_2 > 0 && (s32) (temp_r0_4 + 3) > temp_r1_2) {
            while (sub_DllBattle_00001158(M2C_FIELD(M2C_FIELD(arg1_c, u8 ***, 8), s32 *, 0x164)) == 0) {
                {
                    {
                        u8 arg2_0 = 0x989680;
                        s32 arg2_1 = 0;
                        sub_DllBattle_00001B68(arg2_0, arg2_1);
                    }
                }
                sub_DllBattle_00001CF0(M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0), s32 *, 0xCC));
            }
        }
        if (sub_DllBattle_00001158(M2C_FIELD(M2C_FIELD(arg1_c, u8 ***, 8), s32 *, 0x164)) != 0) {
            sub_DllBattle_000626F0(M2C_FIELD(arg1_c, u8 ***, 8));
            sub_DllBattle_0005E970(M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0), s32 *, 0x190), M2C_FIELD(arg1_c, u8 *, 0xC));
            temp_r0_5 = M2C_FIELD(arg1_c, u8 ***, 8);
            M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(u8 **, u8 *), 0xC)(temp_r0_5, arg1_c + 0x10);
            temp_r0_6 = M2C_FIELD(arg1_c, u8 ***, 8);
            M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0), s32 (**)(u8 **, f32), 0x5C)(temp_r0_6, M2C_FIELD(arg1_c, f32 *, 0x1C));
            temp_r0_7 = M2C_FIELD(arg1_c, u8 ***, 8);
            {
                f32 arg2_4 = 0.0f;
                f32 h0 = 0.0f;
                f32 h1 = 0.0f;
                M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(u8 **, f32, f32, f32), 0x1C)(temp_r0_7, h0, arg2_4, h1);
            }
            temp_r0_8 = M2C_FIELD(arg1_c, u8 ***, 8);
            Unk_FieldCamParams * arg2_0 = (Unk_FieldCamParams *)(0);
            M2C_FIELD(M2C_FIELD(temp_r0_8, u8 **, 0), s32 (**)(u8 **, s32), 0x110)(temp_r0_8, 0);
            {
                u8 *at_4 = &M2C_FIELD(M2C_FIELD(arg1_c, u8 ***, 8), u8 *, 0x196);
                *at_4 = (u8) M2C_FIELD(arg1_c, u8 *, 0x2C);
            }
            sub_DllBattle_00001CE8(arg2_0, ((s32 *)(*((s32 *)L"..."))));
            {
                u32 *at = &M2C_FIELD(arg1_c, u32 *, 0x20);
                *at = (u32) (M2C_FIELD(arg1_c, u32 *, 0x20) + 1);
            }
            return;
        }
        return;
    case 4:
        u8 * h2 = M2C_FIELD(arg1_c, u8 **, 0);
        M2C_FIELD(h2, s8 *, 0x733) = 0;
        temp_r4 = M2C_FIELD(arg1_c, u8 **, 4);
        sub_DllBattle_00000E08(temp_r4 + 4, arg0);
        M2C_FIELD(temp_r4, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x3C) - 1);
        return;
    }
}
