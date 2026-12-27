//@flags: fpreg
//! DllPoke3Select:0x00003B9C sub_DllPoke3Select_00003B9C
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_DllPoke3Select_0000024C(u8 *, int, s32);
extern "C" s32 sub_DllPoke3Select_0000033C(s32, s32, int, int);
extern "C" u8 *sub_DllPoke3Select_000004FC(s32, u8 *, s32, s32, s32 *);
extern "C" s32 sub_DllPoke3Select_00000504(u8 *);
extern "C" s32 sub_DllPoke3Select_0000050C(u8 *);
extern "C" s32 sub_DllPoke3Select_00000514(f32, s32);
extern "C" s32 sub_DllPoke3Select_0000051C(u8 *);
extern "C" s32 sub_DllPoke3Select_00000524(u8 *, int);
extern "C" s32 sub_DllPoke3Select_0000052C(u8 *, u8 *, f32);
extern "C" s32 sub_DllPoke3Select_00000534(u8 *, s32, s32, s32, int);










extern "C" s32 sub_DllPoke3Select_00003B9C(u8 *arg0, u8 *arg1) {
    f32 ahead_2;
    f32 h1;
    s32 sp4[15];
    s32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    s32 h2 = M2C_FIELD(arg0, s32 *, 0x70);
    u8 *temp_r0_6;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *temp_r5_2;
    temp_r0 = h2;
    switch (temp_r0) {
    case 0:
        M2C_FIELD(sp4, s8 *, 0xC) = 0;
        M2C_FIELD(sp4, s8 *, 0xD) = 0;
        sp4[0] = 0;
        M2C_FIELD(sp4, s8 *, 0x4) = 1;
        M2C_FIELD(sp4, s8 *, 0xE) = 0;
        M2C_FIELD(sp4, s8 *, 0xF) = 1;
        M2C_FIELD(sp4, s8 *, 0x11) = 1;
        sp4[5] = 0;
        M2C_FIELD(sp4, u8 ** *, 0x18) = 0;
        sp4[7] = 0;
        sp4[8] = -1;
        M2C_FIELD(sp4, s8 *, 0x24) = 0;
        sp4[10] = 0;
        M2C_FIELD(sp4, s8 *, 0x2C) = 0;
        sp4[12] = 0;
        sp4[13] = 1;
        M2C_FIELD(sp4, s8 *, 0x38) = 0;
        sp4[2] = 0;
        M2C_FIELD(sp4, s8 *, 0x10) = 1;
        if (!(M2C_FIELD(arg0, u16 *, 0xC) != 0x290)) {
            M2C_FIELD(sp4, s8 *, 0x11) = 0;
        }
        M2C_FIELD(sp4, u8 ** *, 0x18) = M2C_FIELD(arg1, u8 ***, 8);
        sp4[7] = M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 8), s32 (**)(...), 0x34)(M2C_FIELD(arg1, u8 ***, 8));
        sp4[8] = M2C_FIELD(arg0, s32 *, 0x68);
        M2C_FIELD(arg0, u8 **, 0x6C) = sub_DllPoke3Select_000004FC(M2C_FIELD(arg0, s32 *, 8), arg0 + 0xC, M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), &sp4[0]);
        M2C_FIELD((arg0 + 0x6C), s32 *, 4) = 1;
    case 1:
        if (!(sub_DllPoke3Select_00000504(M2C_FIELD(arg0, u8 **, 0x6C)) == 0)) {
            sub_DllPoke3Select_0000050C(M2C_FIELD(arg0, u8 **, 0x6C));
            temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6C), u8 **, 0x20);
            if (!(temp_r0_2 == 0)) {
                M2C_FIELD(temp_r0_2, s32 *, 0x140) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x140) | 0x10);
            }
            u8 * h0 = M2C_FIELD(arg0, u8 **, 0x6C);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6C), s8 *, 0x3F5) = 1;
            sub_DllPoke3Select_00000514(1.0f, 1);
            temp_r1 = arg0 + 0x18;
            temp_r5 = (M2C_FIELD(arg0, u8 **, 0x6C)) + 0x228;
            M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x6C)), Vec3 *, 0x228) = M2C_FIELD(arg0, Vec3 *, 0x18);
            M2C_FIELD((h0), s8 *, 0x337) = 1;
            { u8 * rc = M2C_FIELD(arg0, u8 **, 0x6C); temp_r0_4 = rc; }
            temp_r5_2 = temp_r0_4 + 0x240;
            CopyBlockTo<u32, 3>((u32 *) temp_r5_2, (const u32 *) &M2C_FIELD(arg0, s32 *, 0x24));
            M2C_FIELD(temp_r0_4, s8 *, 0x337) = 1;
            sub_DllPoke3Select_0000024C(M2C_FIELD(arg0, u8 **, 0x6C), 0, 0);
            sub_DllPoke3Select_0000051C(M2C_FIELD(arg0, u8 **, 0x6C));
            sub_DllPoke3Select_00000524(M2C_FIELD(arg0, u8 **, 0x6C), 1);
            temp_r0_5 = arg0 + 0x48;
            f32 h3 = M2C_FIELD(arg0, f32 *, 0x18);
            f32 ahead = M2C_FIELD(arg0, f32 *, 0x18);
            temp_r0_6 = arg0 + 0x134;
            f32 ahead_3 = M2C_FIELD((arg0 + 0x1C), f32 *, 4);
            h1 = M2C_FIELD(arg0, f32 *, 0x48) + h3;
            M2C_FIELD(arg0, f32 *, 0x134) = (f32) (h1);
            M2C_FIELD(temp_r0_6, f32 *, 4) = (f32) (M2C_FIELD(temp_r0_5, f32 *, 4) + ahead);
            M2C_FIELD(temp_r0_6, f32 *, 8) = (f32) ((M2C_FIELD(temp_r0_5, f32 *, 8)) + ahead_3);
            sub_DllPoke3Select_0000052C(M2C_FIELD(arg0, u8 **, 0x6C), arg0 + 0x134, 0.0f);
            sp4[0] = 0;
            sub_DllPoke3Select_00000534(M2C_FIELD(arg0, u8 **, 0x6C), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x60), -1);
            sub_DllPoke3Select_0000033C(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6C), s32 *, 0x1D0), 1, -1);
            M2C_FIELD(arg0, s32 *, 0x70) = 2;
        case 2:
            return 1;
        default: ;
        }
        return 0;
    }
}
