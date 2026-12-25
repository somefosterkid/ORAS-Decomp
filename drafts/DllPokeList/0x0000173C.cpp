//! DllPokeList:0x0000173C sub_DllPokeList_0000173C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllPokeList/PokeListLayoutView.h"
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


#include "Vec3.h"
extern "C" u8 *sub_DllPokeList_000001A4(void*, u32);
extern "C" s32 sub_DllPokeList_000001C4(u8 *);
extern "C" s32 sub_DllPokeList_00000224(u8 **, s32, int, int);
extern "C" s32 sub_DllPokeList_0000025C(s32, u8 *, u32, Vec3 *);
extern "C" s32 sub_DllPokeList_0000027C(s32, u8 *, u32, Vec3 *);
extern "C" s32 sub_DllPokeList_000002E4(u8 *);
extern "C" s32 sub_DllPokeList_000002EC(s32);
extern "C" s32 sub_DllPokeList_000002F4(s32);
extern "C" s32 sub_DllPokeList_000002FC(s32);
extern "C" int sub_DllPokeList_00000304(void* p);
extern "C" s32 sub_DllPokeList_0000030C(...);
extern "C" s32 sub_DllPokeList_00000314(s32);
extern "C" s32 sub_DllPokeList_0000031C(u8 **, s32, int, int);
extern "C" s32 sub_DllPokeList_00000E38(u8 *, u8);
extern "C" PokeListPaneRow data_DllPokeList_000116E8;












extern "C" void sub_DllPokeList_0000173C(u8 *arg0) {
    Vec3 sp0;
    f32 temp_s0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r7;
    s32 temp_r7_2;
    u8 var_r4;
    u8 var_r4_2;
    u8 **temp_r0_4;
    u8 *temp_r0_3;
    if (M2C_FIELD(arg0, u8 *, 0xD4) != 0) {
        {
            s32 rc = sub_DllPokeList_000002E4(arg0 + 0x20);
            temp_r0 = rc;
        }
        if (sub_DllPokeList_000002EC(temp_r0) != 0) {
            temp_r7 = sub_DllPokeList_000001C4(arg0 + 0xC);
            sub_DllPokeList_0000025C(temp_r7, sub_DllPokeList_000001A4(arg0 + 0xC, 0U), 0x144U, &sp0);
            {
                s32 rc = sub_DllPokeList_000002F4(temp_r0);
                temp_r4 = rc;
            }
            temp_s0 = (f32) (0x78 - sub_DllPokeList_000002FC(temp_r0));
            sp0.x = (f32) (temp_r4 - 0xA0);
            sp0.y = temp_s0;
            sub_DllPokeList_0000027C(temp_r7, sub_DllPokeList_000001A4(arg0 + 0xC, 0U), 0x144U, &sp0);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0xC4) != 0) {
        f32 temp_s1;
        f32 temp_s1_c;
        {
            s32 rc = sub_DllPokeList_000002E4(arg0 + 0x20);
            temp_r0_2 = rc;
        }
        if (sub_DllPokeList_000002EC(temp_r0_2) != 0) {
            temp_r7_2 = sub_DllPokeList_000001C4(arg0 + 0xC);
            u8 * arg1_148 = sub_DllPokeList_000001A4(arg0 + 0xC, 0U);
            u8 * arg0_in = arg0;
            u32 arg2_148 = (&data_DllPokeList_000116E8)[M2C_FIELD(arg0_in, u8 *, 0xC5)].m_0[1];
            sub_DllPokeList_0000025C(temp_r7_2, arg1_148, arg2_148, &sp0);
            {
                s32 rc = sub_DllPokeList_000002F4(temp_r0_2);
                temp_r4_2 = rc;
            }
            temp_s1 = (f32) (0x78 - sub_DllPokeList_000002FC(temp_r0_2));
            temp_s1_c = temp_s1;
            sp0.x = M2C_FIELD(arg0_in, f32 *, 0xC8) + (f32) (temp_r4_2 - 0xA0);
            sp0.y = temp_s1_c + M2C_FIELD(arg0_in, f32 *, 0xCC);
            sub_DllPokeList_0000027C(temp_r7_2, sub_DllPokeList_000001A4(arg0_in + 0xC, 0U), (&data_DllPokeList_000116E8)[M2C_FIELD(arg0_in, u8 *, 0xC5)].m_0[1], &sp0);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x58) != 0) {
        var_r4 = 0;
        do {
            u8 * arg0_s_c = arg0;
            if ((M2C_FIELD(arg0_s_c, u8 *, 0xC4) == 0) || (M2C_FIELD(arg0_s_c, u8 *, 0xC5) != var_r4)) {
                sub_DllPokeList_00000E38(arg0_s_c, var_r4);
            }
            var_r4 += 1;
        } while ((u32) var_r4 < 6U);
    }
    if (M2C_FIELD(arg0, u8 *, 0x3C) == 1) {
        var_r4_2 = 0;
        do {
            temp_r0_3 = M2C_FIELD((arg0 + (var_r4_2 * 4)), u8 **, 0x2C);
            if (temp_r0_3 != 0 && sub_DllPokeList_00000304(temp_r0_3) != 0) {
                break;
            }
            var_r4_2 += 1;
        } while ((u32) var_r4_2 < 4U);
    }
    sub_DllPokeList_0000030C(sub_DllPokeList_000001A4(arg0 + 0xC, 0U));
    sub_DllPokeList_00000314(M2C_FIELD(arg0, s32 *, 0xE4));
    {
        s32 rc = sub_DllPokeList_00000224(M2C_FIELD(arg0, u8 ***, 0x40), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s32 *, 4), 0, -2);
        temp_r4_3 = rc;
    }
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x40);
    M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 8)(temp_r0_4);
    sub_DllPokeList_0000031C(M2C_FIELD(arg0, u8 ***, 0x40), temp_r4_3, 1, 1);
    sp0.x = 0.0f;
}
