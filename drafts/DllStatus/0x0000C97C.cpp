//! DllStatus:0x0000C97C sub_DllStatus_0000C97C
#include "types.h"
#include "DllStatus/Unk_DllStatus_Page.h"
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


extern "C" s32 sub_DllStatus_00000190(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllStatus_00000198(s32, s8);
extern "C" s32 sub_DllStatus_000001A0(...);
extern "C" s32 sub_DllStatus_000001A8(...);
extern "C" s32 sub_DllStatus_000001C8(s32, int);
extern "C" s32 sub_DllStatus_000001D0(s32);
extern "C" s32 sub_DllStatus_000001E0(int, int, int, s32);
extern "C" s32 sub_DllStatus_00000200(void*, u32);
extern "C" s32 sub_DllStatus_00000210(u8 *);
extern "C" s32 sub_DllStatus_00000218(s32);
extern "C" s32 sub_DllStatus_00000220(s32);
extern "C" s32 sub_DllStatus_00000228(s32);
extern "C" void *sub_DllStatus_00000348(u8 *);
extern "C" s32 sub_DllStatus_00000350(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllStatus_000003C8(u8 *);
extern "C" s32 sub_DllStatus_00000458(s32, s32);
extern "C" s32 sub_DllStatus_00000500(s32, s32, s32);
extern "C" s32 sub_DllStatus_00000508(...);
extern "C" s32 sub_DllStatus_00000510(s32, int, s32);
extern "C" s32 sub_DllStatus_00000518(s32, s32);
extern "C" s32 sub_DllStatus_00000520(...);
extern "C" s32 sub_DllStatus_00000528(s32, int);
extern "C" s32 sub_DllStatus_00000530(s32);
extern "C" s32 sub_DllStatus_000031D0(...);
























extern s32 data_DllStatus_00015530;

static __forceinline void Call1(const s32 &a0, const s32 &a1) { sub_DllStatus_00000500(a0, a1, 0x71); }
extern const Unk_DllStatus_PageNext data_DllStatus_00010050;
extern "C" s32 sub_DllStatus_0000C97C(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r6;
    s32 temp_r6_2;
    u8 *temp_r0_3;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    s32 afret0;
    s32 v;
    s32 v_in;
    u8 *c63_0;
    u8 *c67_0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r0) {
    default:
        sub_DllStatus_00000190(0, 0, 0);
        return 1;
    case 0:
        Call1(M2C_FIELD(arg0, s32 *, 0x28), sub_DllStatus_00000200(M2C_FIELD(arg0, u8 **, 0x1C), 0));
        temp_r6 = M2C_FIELD(&data_DllStatus_00015530, s32 *, 0xC);
        temp_r0_2 = sub_DllStatus_00000508(sub_DllStatus_000003C8(M2C_FIELD(arg0, u8 **, 0x1C)), 0);
        sub_DllStatus_00000510(temp_r6, 0x35, temp_r0_2);
        sub_DllStatus_00000518(M2C_FIELD(arg0, s32 *, 0x28), temp_r0_2);
        sub_DllStatus_00000198(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s8 *, 0x24));
        sub_DllStatus_000001A0(M2C_FIELD(arg0, s32 *, 0x28), 1, 1);
        sub_DllStatus_000001A0(M2C_FIELD(arg0, s32 *, 0x28), 0xB, 0);
        sub_DllStatus_000001A0(M2C_FIELD(arg0, s32 *, 0x28), 0xD, 0);
        sub_DllStatus_000001A0(M2C_FIELD(arg0, s32 *, 0x28), 0x1F, 0);
        sub_DllStatus_000001A0(M2C_FIELD(arg0, s32 *, 0x28), 0, 0);
        sub_DllStatus_000001A0(M2C_FIELD(arg0, s32 *, 0x28), 0x20, 0);
        sub_DllStatus_000001A0(M2C_FIELD(arg0, s32 *, 0x28), 0x21, 0);
        sub_DllStatus_000001A8(M2C_FIELD(arg0, s32 *, 0x28), 1, 0);
        sub_DllStatus_000001A8(M2C_FIELD(arg0, s32 *, 0x28), 0, 0);
        sub_DllStatus_000001C8(M2C_FIELD(arg0, s32 *, 0x28), 1);
        sub_DllStatus_000001D0(M2C_FIELD(arg0, s32 *, 0x28));
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    case 1:
        afret0 = sub_DllStatus_00000210(arg0 + 0x10);
        if (sub_DllStatus_00000218(afret0) != 0) {
            s32 temp_r5 = sub_DllStatus_00000210(arg0 + 0x10);
            s32 temp_r5_c = temp_r5;
            temp_r6_2 = sub_DllStatus_00000220(temp_r5_c);
            sub_DllStatus_000031D0((M2C_FIELD(arg0, u8 **, 0x1C)), temp_r6_2, sub_DllStatus_00000228(temp_r5_c), M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x1C)), s32 *, 0x8C));
        } else {
            temp_r6_3 = M2C_FIELD(arg0, u8 **, 0x1C);
            s32 temp_r5_2 = M2C_FIELD(temp_r6_3, s32 *, 0x8C);
            s32 temp_r5_2_c = temp_r5_2;
            v = sub_DllStatus_00000458(M2C_FIELD(temp_r6_3, s32 *, 0x1C), temp_r5_2_c);
            v_in = v;
            {
                sub_DllStatus_00000520(M2C_FIELD(temp_r6_3, s32 *, 0x1C), v_in);
            }
            sub_DllStatus_00000200(temp_r6_3, 0);
            sub_DllStatus_00000528(M2C_FIELD(temp_r6_3, s32 *, 0x18), 1);
            sub_DllStatus_000001E0(0x6000A, 0, -1, 0);
            temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x1C);
            if (M2C_FIELD(temp_r0_3, s32 *, 0x88) != temp_r5_2_c) {
                M2C_FIELD(temp_r0_3, s32 *, 0x88) = temp_r5_2_c;
                {
                    {
                        c63_0 = M2C_FIELD(arg0, u8 **, 0x1C);
                        M2C_FIELD(c63_0, s8 *, 0x9C) = 1;
                    }
                }
            } else {
                {
                    {
                        c63_0 = M2C_FIELD(arg0, u8 **, 0x1C);
                        M2C_FIELD(c63_0, s8 *, 0x9C) = 1;
                    }
                }
            }
            temp_r6_4 = M2C_FIELD(arg0, u8 **, 0x1C);
            sub_DllStatus_00000200(temp_r6_4, 0);
            sub_DllStatus_00000350(sub_DllStatus_00000348(temp_r6_4), 0, 0x4C, 0);
            {
                {
                    c67_0 = M2C_FIELD(arg0, u8 **, 0x1C);
                    M2C_FIELD(arg0, u16 *, 0x22) = (u16) M2C_FIELD((c67_0 + (temp_r5_2_c * 2)), u16 *, 0x80);
                }
            }
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
        }
        return 0;
    case 2:
        if (sub_DllStatus_00000530(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0x1C)) != 0) {
            const Unk_DllStatus_PageNext*arg0_2c = &data_DllStatus_00010050;
            ((Unk_DllStatus_Page *)arg0)->SetNext((*arg0_2c));
        }
        return 0;
    }
}
