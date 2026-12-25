//@flags: fpreg
//! DllUSGymFighting:0x000005C4 sub_DllUSGymFighting_000005C4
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


extern "C" u16 *sub_DllUSGymFighting_000001A0(s32, int);
extern "C" u8 *sub_DllUSGymFighting_000001A8(u8 *);
extern "C" s32 sub_DllUSGymFighting_000001C8(s32, int, s32, int, s32);
extern "C" s32 sub_DllUSGymFighting_000001D0(...);
extern "C" s32 sub_DllUSGymFighting_000001D8(s32, s32, s32, s32, u8 *, s32, s32 *);
extern "C" s32 sub_DllUSGymFighting_000001E0(void* p, void* obj, u32 a);
extern "C" s32 sub_DllUSGymFighting_000001E8(void* p, void* obj, u32 a);
extern "C" s32 sub_DllUSGymFighting_0000087C(u8 *, int);








extern s32 data_DllUSGymFighting_00001000;
extern s32 data_DllUSGymFighting_000010A4;

extern "C" void sub_DllUSGymFighting_000005C4(u8 *arg0) {
    s32 sp4[2];
    void *spC;
    s32 sp10[4];
    s32 temp_r5_2;
    s32 temp_r6_2;
    u16 temp_r5;
    u16 temp_r7_3;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r7_2;
    u8 *temp_r0_3;
    u8 *temp_r0_3_c2;
    u8 *temp_r0_3_c;
    s32 *temp_r6;
    u8 *temp_r6_3;
    u8 *temp_r7;
    spC = (void *) (M2C_FIELD(sub_DllUSGymFighting_000001A8(M2C_FIELD(arg0, u8 **, 8)), s32 *, 0x34));
    sub_DllUSGymFighting_000001C8(M2C_FIELD(arg0, s32 *, 0xC), 0, M2C_FIELD((M2C_FIELD(arg0, u8 **, 8)), s32 *, 0x2C), -1, M2C_FIELD((M2C_FIELD(arg0, u8 **, 8)), s32 *, 0x24));
    var_r5 = 0;
    do {
        u8 *temp_r0_2;
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 8);
        sub_DllUSGymFighting_000001D0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD((temp_r0_2 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_2, s32 *, 0x24), *(((s32 *)((u8 *)&data_DllUSGymFighting_000010A4 + (var_r5 * 4)))), arg0 + (var_r5 * 0x1C) + 0x14);
        var_r5 += 1;
    } while (var_r5 < 9U);
    var_r5_2 = 0;
    do {
        int const &c0 = 1;
        sp10[2] = 4;
        sp10[3] = 0;
        sp10[1] = 0;
        sp10[0] = c0;
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 8);
        temp_r0_3_c2 = temp_r0_3;
        temp_r0_3_c = temp_r0_3_c2;
        temp_r7 = arg0 + (var_r5_2 * 4);
        temp_r6 = ((s32 *)((u8 *)&data_DllUSGymFighting_00001000 + (var_r5_2 * 0xC)));
        sub_DllUSGymFighting_000001D8(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD((temp_r0_3_c + 0x24), s32 *, 8), M2C_FIELD(temp_r0_3_c, s32 *, 0x24), M2C_FIELD(temp_r6, s32 *, 0), temp_r7 + 0x110, 0, sp10);
        temp_r7_2 = M2C_FIELD(temp_r7, u8 ***, 0x110);
        sub_DllUSGymFighting_000001E0(spC, temp_r7_2, 0);
        sub_DllUSGymFighting_000001E8(spC, temp_r7_2, 0);
        M2C_FIELD(sp4, s32 *, 0) = -1;
        M2C_FIELD(sp4, s32 *, 4) = 0;
        u8 *ptr4 = M2C_FIELD(arg0, u8 **, 8);
        {
            s32 ha = M2C_FIELD(ptr4, s32 *, 0x2C);
            u8 ** temp_r7_2_in = temp_r7_2;
            M2C_FIELD(*temp_r7_2_in, s32 (**)(u8 **, s32, u8 *, s32, s32), 0x108)(temp_r7_2_in, ha, arg0 + (M2C_FIELD(temp_r6, s32 *, 4) * 0x1C) + 0x14, 0, 0);
        }
        M2C_FIELD(*temp_r7_2, s32 (**)(u8 **, u8, s32), 0x100)(temp_r7_2, M2C_FIELD(temp_r6, u8 *, 8), 0);
        if (M2C_FIELD(temp_r6, u8 *, 9) == 0) {
            M2C_FIELD(*temp_r7_2, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r7_2, 0, 0.0f);
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 9U);
    u8 *ptr1 = M2C_FIELD(arg0, u8 **, 8);
    u8 *ptr2 = M2C_FIELD(ptr1, u8 **, 0x60);
    s32 *ptr3 = M2C_FIELD(ptr2, s32 **, 0x1C);
    temp_r6_2 = *ptr3 + 0x13140;
    temp_r5 = *sub_DllUSGymFighting_000001A0(temp_r6_2, 0x40B3);
    temp_r7_3 = *sub_DllUSGymFighting_000001A0(temp_r6_2, 0x40B2);
    if (temp_r5 != 0) {
        var_r5_3 = 0;
        do {
            temp_r6_3 = arg0 + (var_r5_3 * 4);
            temp_r0_4 = M2C_FIELD(temp_r6_3, u8 ***, 0x124);
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_4, 0, 1.0f);
            temp_r0_5 = M2C_FIELD(temp_r6_3, u8 ***, 0x114);
            M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_5, 0, 5.0f);
            var_r5_3 += 1;
        } while (var_r5_3 < 4U);
    } else {
        s32 *ptr0 = M2C_FIELD(arg0, s32 **, 0x10);
        temp_r5_2 = *ptr0;
        if ((u8) temp_r5_2 == 2) {
            sub_DllUSGymFighting_0000087C(arg0, (u32) (temp_r5_2 << 0x10) >> 0x18);
            temp_r0_6 = M2C_FIELD((arg0 + ((u32) (temp_r5_2 & 0xFF00) >> 6)), u8 ***, 0x114);
            M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_6, 0, 5.0f);
        }
    }
    if (temp_r7_3 != 0) {
        temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x130);
        M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_7, 0, 1.0f);
        temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x120);
        M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_8, 0, 5.0f);
    }
    M2C_FIELD(arg0, s8 *, 0x134) = 4;
}
