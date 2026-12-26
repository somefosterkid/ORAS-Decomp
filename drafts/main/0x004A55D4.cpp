//@flags: fpreg
//! 0x004A55D4 sub_main_004A55D4
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E0348.h"
#include "main/Unk_main_vtable_005E1C5C.h"
#include "main/Unk_main_005E1C5C_Slot.h"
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


extern "C" void sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_0049ED80(u8 *);
extern "C" s32 sub_main_0049EF14(s32 *);
extern "C" s32 sub_main_004A0BD8(u8 *);
extern "C" s32 sub_main_004A4370(u8 *, int, u8 *);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
static __forceinline void Call1(s32 * const &a0) { sub_main_0049EF14(a0); }
extern "C" void sub_main_004A55D4(u8 *arg0) {
    Unk_main_vtable_005E1C5C *arg0_t = (Unk_main_vtable_005E1C5C *)arg0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s16 var_r4;
    s16 var_r5;
    s16 var_sl;
    s32 var_r4_2;
    u8 **temp_r0;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    {
        u8 *temp_r0_13;
        u8 *temp_r0_2;
        u8 *temp_r0_3;
        u8 *temp_r0_6;
        u8 *temp_r0_9;
        u8 *temp_r5;
        u8 *temp_sl_2;
        u8 *temp_r0_12_s38;
        s32 sp0;
        s32 sp20[8];
        temp_r0_12_s38 = temp_r0_12 + 0x1F00;
        if ((u8) arg0_t->m_1F5D != 0) {
            sub_00126174(0, 0, 0);
        }
        temp_r0 = M2C_FIELD(arg0, u8 ***, 0x28);
        if (temp_r0 != 0) {
            M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
            M2C_FIELD(arg0, u8 ***, 0x28) = 0;
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x24);
        if (temp_r0_2 != 0) {
            sub_main_00139DA4(temp_r0_2);
            M2C_FIELD(arg0, u8 **, 0x24) = 0;
        }
        sub_main_004A0BD8(arg0);
        var_r5 = 0;
        do {
            temp_r0_3 = arg0 + (var_r5 * 0x10);
            temp_r0_4 = M2C_FIELD(temp_r0_3, u8 ***, 0x21A8);
            M2C_FIELD(temp_r0_3, s32 *, 0x21AC) = -1;
            if (temp_r0_4 != 0) {
                M2C_FIELD(*temp_r0_4, s32 (**)(...), 4)(temp_r0_4);
                M2C_FIELD(temp_r0_3, u8 ***, 0x21A8) = 0;
            }
            temp_r0_5 = M2C_FIELD(temp_r0_3, u8 ***, 0x21A4);
            if (temp_r0_5 != 0) {
                M2C_FIELD(*temp_r0_5, s32 (**)(...), 4)(temp_r0_5);
                M2C_FIELD(temp_r0_3, u8 ***, 0x21A4) = 0;
            }
            temp_r0_6 = M2C_FIELD(temp_r0_3, u8 **, 0x21A0);
            if (temp_r0_6 != 0) {
                sub_main_00139DA4(temp_r0_6);
                M2C_FIELD(temp_r0_3, u8 **, 0x21A0) = 0;
            }
            var_r5 += 1;
        } while ((s32) var_r5 < 2);
        var_sl = 0;
        do {
            var_r4 = 0;
            do {
                temp_r5 = arg0 + (var_sl * 0x60) + (var_r4 * 4);
                temp_r0_7 = M2C_FIELD(((u8 *) (temp_r5 + 0x1000)), u8 ***, 0xFA0);
                if (temp_r0_7 != 0) {
                    M2C_FIELD(*temp_r0_7, s32 (**)(...), 4)(temp_r0_7);
                    M2C_FIELD(((u8 *) (temp_r5 + 0x1000)), u8 ***, 0xFA0) = 0;
                }
                temp_r0_8 = M2C_FIELD(temp_r5, u8 ***, 0x1F80);
                if (temp_r0_8 != 0) {
                    M2C_FIELD(*temp_r0_8, s32 (**)(...), 4)(temp_r0_8);
                    M2C_FIELD(temp_r5, u8 ***, 0x1F80) = 0;
                }
                temp_r0_9 = M2C_FIELD(((u8 *) (temp_r5 + 0x1000)), u8 **, 0xF60);
                if (temp_r0_9 != 0) {
                    sub_main_00139DA4(temp_r0_9);
                    M2C_FIELD(((u8 *) (temp_r5 + 0x1000)), u8 **, 0xF60) = 0;
                }
                var_r4 += 1;
            } while ((s32) var_r4 < 8);
            var_sl += 1;
        } while ((s32) var_sl < 6);
        var_r4_2 = 0;
        do {
            temp_r0_10 = arg0 + (var_r4_2 * 4);
            temp_r0_11 = M2C_FIELD(temp_r0_10, u8 **, 0x21C4);
            if (temp_r0_11 != 0) {
                sub_main_00139DA4(temp_r0_11);
                M2C_FIELD(temp_r0_10, u8 **, 0x21C4) = 0;
            }
            var_r4_2 += 1;
        } while (var_r4_2 < 2);
        M2C_FIELD(arg0, s8 *, 0x21C0) = -1;
        M2C_FIELD(arg0, s32 *, 0x1414) = 0;
        M2C_FIELD(arg0, u8 **, 0x24) = 0;
        M2C_FIELD(arg0, u8 ***, 0x28) = 0;
        sub_main_004A4370(arg0, 0xE, arg0 + 0x2C);
        M2C_FIELD(arg0, s8 *, 0x1F5C) = 0;
        *((0x1F5C | (0x1F5C >> 0xC)) + arg0) = 0;
        {
            Call1(&sp0);
            temp_sl_2 = ((u8 *) (arg0 + 0x1400)) + 0x18;
            temp_r0_12 = arg0 + 0x1400;
            temp_r0_13 = temp_r0_12 + 0x38;
            M2C_FIELD(((u8 *) (arg0 + 0x1400)), s32 *, 0x18) = sp0;
        }
        M2C_FIELD(temp_sl_2, s32 *, 4) = sp4;
        M2C_FIELD(temp_sl_2, s32 *, 8) = sp8;
        M2C_FIELD(temp_sl_2, s32 *, 0xC) = spC;
        M2C_FIELD(temp_sl_2, s32 *, 0x10) = sp10;
        M2C_FIELD(temp_sl_2, s32 *, 0x14) = sp14;
        M2C_FIELD(temp_sl_2, s32 *, 0x18) = sp18;
        M2C_FIELD(temp_sl_2, s32 *, 0x1C) = sp1C;
        M2C_FIELD(temp_r0_12_s38, s32 *, 0x0) = (s32) sp20[0];
        M2C_FIELD(temp_r0_13, s32 *, 4) = (s32) sp20[1];
        M2C_FIELD(temp_r0_13, s32 *, 8) = (s32) sp20[2];
        M2C_FIELD(temp_r0_13, s32 *, 0xC) = (s32) sp20[3];
        M2C_FIELD(temp_r0_13, s32 *, 0x10) = (s32) sp20[4];
        M2C_FIELD(temp_r0_13, s32 *, 0x14) = (s32) sp20[5];
        M2C_FIELD(temp_r0_13, s32 *, 0x18) = (s32) sp20[6];
        M2C_FIELD(temp_r0_13, s32 *, 0x1C) = (s32) sp20[7];
    }
    M2C_FIELD(arg0, s8 *, 0x1458) = 0;
    sub_main_0049ED80(arg0);
}
