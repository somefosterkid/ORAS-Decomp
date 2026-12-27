//! DllSangoZukan:0x000157CC sub_DllSangoZukan_000157CC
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


extern "C" s32 sub_DllSangoZukan_000002B0(int, int, int = 0);
extern "C" u8 *sub_DllSangoZukan_000002E0(...);
extern "C" s32 sub_DllSangoZukan_00000318(...);
extern "C" s32 sub_DllSangoZukan_00000320(s32, s32, int);
extern "C" s32 sub_DllSangoZukan_00000340(...);
extern "C" s32 sub_DllSangoZukan_00000408(...);
extern "C" s32 sub_DllSangoZukan_00000490(s32, int, s32);
extern "C" s8 sub_DllSangoZukan_000004A0(...);
extern "C" s32 sub_DllSangoZukan_000005E8(s32, int, s32);
extern "C" s32 sub_DllSangoZukan_000005F0(s32);
extern "C" s32 sub_DllSangoZukan_00000A88(...);
extern "C" s32 sub_DllSangoZukan_00000B40(...);
extern "C" s32 sub_DllSangoZukan_00000B50(s32);
extern "C" s32 sub_DllSangoZukan_00000B58(s32, u32, int);
extern "C" s32 sub_DllSangoZukan_00000B60(s32, u32);















extern s32 data_DllSangoZukan_0002CAF0;

static __forceinline void Piece1(const s32 &v1_1, s32 v2_1, s32 v3_1) { sub_DllSangoZukan_00000408( v1_1 , v2_1 , 4, v3_1 , 0x19); }
static __forceinline bool Ask1(u32 var_r5_2) {
    if (var_r5_2 < 0xB4U) {
        return true;
    }
    return false;
}

static __forceinline void Step1(u8 *arg0, u32 var_r5_2) {
    if (Ask1(var_r5_2)) {
        s32 val = 0x3C;
        if (M2C_FIELD((arg0 + val + var_r5_2), u8 *, 0x34) != 0) {
            sub_DllSangoZukan_00000B58(M2C_FIELD(arg0, s32 *, 0x12C), var_r5_2, 1);
        }
    } else {
        sub_DllSangoZukan_000002B0(0, 0);
    }
}
extern "C" void sub_DllSangoZukan_000157CC(u8 *arg0) {
    s32 *temp_r6;
    s32 *temp_r6_2;
    s32 temp_r0_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r7;
    s32 var_r8;
    s8 var_sb;
    u32 var_r5;
    u32 var_r5_2;
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r1;
    u8 *temp_r7;
    u8 *temp_r7_2;
    var_r8 = 1;
    u8 *ptr15 = M2C_FIELD(arg0, u8 **, 0x18);
    u8 *ptr16 = M2C_FIELD(ptr15, u8 **, 0x34);
    sub_DllSangoZukan_00000A88(M2C_FIELD(ptr16, s32 *, 0xDC), 0, M2C_FIELD(arg0, u16 *, 0x3C));
    temp_r1 = M2C_FIELD(arg0, u8 **, 0x18);
    temp_r0 = M2C_FIELD(temp_r1, u8 **, 0x34);
    temp_r0_c = temp_r0;
    u8 *ptr0 = M2C_FIELD(temp_r1, u8 **, 0x1C);
    {
        u8 c32_0 = M2C_FIELD(temp_r0_c, u8 *, 0xE0);
        s32 *slot_c = M2C_FIELD((temp_r0_c + (c32_0 * 4)), s32 * *, 0xC);
        sub_DllSangoZukan_00000B40(M2C_FIELD(ptr0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD((temp_r0_c + (c32_0 * 4)), s32 *, 0xC), M2C_FIELD(temp_r0_c, s32 *, 0xDC), 0xA, 0x17);
    }
    if ((sub_DllSangoZukan_00000340(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x3C), s32 **, 0x18) + 0x13400 + 0x248) == 0) && (M2C_FIELD(arg0, u16 *, 0x4A) == 0)) {
        var_r7 = 0;
    } else {
        var_r7 = 1;
    }
    u8 *ptr13 = M2C_FIELD(arg0, u8 **, 0x18);
    s32 *ptr14 = M2C_FIELD(ptr13, s32 **, 0x10);
    var_sb = sub_DllSangoZukan_000004A0(*ptr14 + 0x13400 + 0x248, M2C_FIELD(arg0, u16 *, 0x3C), 0);
    if (var_r7 == 0) {
        var_sb = 0;
    }
    temp_r0_2 = sub_DllSangoZukan_00000B50(M2C_FIELD(arg0, s32 *, 0x134));
    var_r5 = 0;
    while (temp_r0_2 > (s32) var_r5) {
        sub_DllSangoZukan_00000B58(M2C_FIELD(arg0, s32 *, 0x12C), var_r5, 0);
        var_r5 += 1;
    }
    s32 temp_r0_2_in = temp_r0_2;
    if (M2C_FIELD(arg0, u8 *, 0x6F) != 0) {
        if (var_r7 != 0) {
            ptr15 = M2C_FIELD(arg0, u8 **, 0x18);
            temp_r0_3 = sub_DllSangoZukan_000002E0(M2C_FIELD(M2C_FIELD(ptr15, u8 **, 0x40), s32 *, 0x40), 6);
            var_r5_2 = 0;
            M2C_FIELD(temp_r0_3, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_3, u8 *, 0xB7) & 0xFE);
            while ((s32) var_r5_2 < temp_r0_2_in) {
                sub_DllSangoZukan_00000B60(M2C_FIELD(arg0, s32 *, 0x134), var_r5_2);
                {
                    Step1(arg0, var_r5_2);
                    var_r5_2 += 1;
                }
            }
        } else {
            temp_ip = M2C_FIELD(arg0, u8 **, 0x18);
            temp_r0_4 = M2C_FIELD(temp_ip, u8 **, 0x34);
            s32 *slot_4 = M2C_FIELD((temp_r0_4 + (M2C_FIELD(temp_r0_4, u8 *, 0xE0) * 4)), s32 * *, 0xC);
            sub_DllSangoZukan_00000408(M2C_FIELD(M2C_FIELD(temp_ip, u8 **, 0x1C), s32 *, 0x54), M2C_FIELD(M2C_FIELD(temp_ip, u8 **, 0x40), s32 *, 0x40), 4, slot_4, 0x1A);
            u8 *ptr7 = M2C_FIELD(arg0, u8 **, 0x18);
            u8 *ptr8 = M2C_FIELD(ptr7, u8 **, 0x40);
            temp_r0_5 = sub_DllSangoZukan_000002E0(M2C_FIELD(ptr8, s32 *, 0x40), 6);
            var_r8 = 0;
            var_r5_3 = 0;
            M2C_FIELD(temp_r0_5, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_5, u8 *, 0xB7) & 0xFE) | 1);
            do {
                u8 * h0 = arg0 + (var_r5_3 * 4);
                temp_r7 = h0;
                temp_r6 = (s32 *)((u8 *)(&data_DllSangoZukan_0002CAF0) + (var_r5_3 * 8));
                sub_DllSangoZukan_00000318(M2C_FIELD(arg0, s32 *, 0x2C), *((s32 *)((u8 *)(temp_r6) + (M2C_FIELD(temp_r7, s32 *, 0x150) * 4))));
                {
                    s32 *at_2 = &M2C_FIELD(temp_r7, s32 *, 0x150);
                    *at_2 = 0;
                }
                sub_DllSangoZukan_00000320(M2C_FIELD(arg0, s32 *, 0x2C), *temp_r6, 0);
                var_r5_3 += 1;
            } while (var_r5_3 < 3);
        }
        {
            u8 *at_3 = &M2C_FIELD(arg0, u8 *, 0x140);
            *at_3 = var_sb;
        }
    } else {
        u8 *temp_r0_7_c;
        temp_r0_6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x34);
        {
            u8 * c94_3;
            u8 * c94_0 = M2C_FIELD(arg0, u8 **, 0x18);
            u8 * c94_1 = M2C_FIELD(c94_0, u8 **, 0x40);
            u8 * c94_2 = M2C_FIELD(arg0, u8 **, 0x18);
            c94_3 = M2C_FIELD(c94_2, u8 **, 0x40);
            u8 c94_4 = M2C_FIELD(temp_r0_6, u8 *, 0xE0);
            u8 * c94_1_in = c94_1;
            Piece1(M2C_FIELD(c94_1_in, s32 *, 0x54), M2C_FIELD(c94_3, s32 *, 0x40), M2C_FIELD((temp_r0_6 + (c94_4 * 4)), s32 *, 0x40));
        }
        u8 *ptr3 = M2C_FIELD(arg0, u8 **, 0x18);
        u8 *ptr4 = M2C_FIELD(ptr3, u8 **, 0x40);
        temp_r0_7 = sub_DllSangoZukan_000002E0(M2C_FIELD(ptr4, s32 *, 0x40), 6);
        temp_r0_7_c = temp_r0_7;
        var_r5_4 = 0;
        var_r8 = 0;
        M2C_FIELD(temp_r0_7_c, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_7_c, u8 *, 0xB7) & 0xFE) | 1);
        do {
            temp_r6_2 = (s32 *)((u8 *)(&data_DllSangoZukan_0002CAF0) + (var_r5_4 * 8));
            temp_r7_2 = arg0 + (var_r5_4 * 4);
            sub_DllSangoZukan_00000318(M2C_FIELD(arg0, s32 *, 0x2C), *((s32 *)((u8 *)(temp_r6_2) + (M2C_FIELD(temp_r7_2, s32 *, 0x150) * 4))));
            {
                s32 *at_5 = &M2C_FIELD(temp_r7_2, s32 *, 0x150);
                *at_5 = 0;
            }
            sub_DllSangoZukan_00000320(M2C_FIELD(arg0, s32 *, 0x2C), *temp_r6_2, 0);
            var_r5_4 += 1;
        } while (var_r5_4 < 3);
        {
            u8 *at_6 = &M2C_FIELD(arg0, u8 *, 0x140);
            *at_6 = var_sb;
        }
    }
    u8 * temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x18);
    if (M2C_FIELD(temp_r0_8, s32 *, 0x4C) != 1) {
        sub_DllSangoZukan_000005E8(M2C_FIELD(temp_r0_8, s32 *, 0x2C), 0x26, var_r8);
        temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x18);
        sub_DllSangoZukan_00000490(M2C_FIELD(temp_r0_5, s32 *, 0x2C), 0x26, var_r8);
        u8 *ptr1 = M2C_FIELD(arg0, u8 **, 0x18);
        sub_DllSangoZukan_000005F0(M2C_FIELD(ptr1, s32 *, 0x2C));
    }
}
