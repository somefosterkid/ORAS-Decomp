//@flags: fpreg
//! DllSkyTrip:0x0000A5CC sub_DllSkyTrip_0000A5CC
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_DllSkyTrip_00000340(...);
extern "C" s32 sub_DllSkyTrip_00000350(...);
extern "C" s32 sub_DllSkyTrip_000003D8(...);
extern "C" s32 sub_DllSkyTrip_00000468(...);
extern "C" s32 sub_DllSkyTrip_00000700(...);
extern "C" s32 sub_DllSkyTrip_00000D54(...);
extern "C" s32 sub_DllSkyTrip_00005E4C(...);







extern s32 data_DllSkyTrip_0000D060;
extern s32 data_DllSkyTrip_0000D888;

//! DllSkyTrip:0x0000A5CC sub_DllSkyTrip_0000A5CC
extern "C" void sub_DllSkyTrip_0000A5CC(Unk_DllSkyTrip_vtable_0000DFA0 *arg0) {
    s32 temp_r1;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_2_c;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r7;
    u8 *var_r0;

    temp_r0 = arg0->m_a5;
    switch (temp_r0) {                              /* irregular */
    case 3:
        (*(s8 *)&arg0->m_a7) = 1;
        return;
    case 0:
        if (sub_DllSkyTrip_00000340(0xA00AA, -1) != 0) {
            sub_DllSkyTrip_00000350(0xA00AA, 0, -1);
        }
        M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x20), s32 *, 0x30) = (s32) (*(s32 *)&arg0->m_16c);
        temp_r0_2 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x158), u8 *, 0);
        M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x20), s32 *, 0x20) = (s32) temp_r0_2;
        temp_r0_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0x20);
        if (temp_r0_2 == 0) {
            M2C_FIELD(temp_r0_3, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r0_3, s32 *, 0x24) | 1);
        }
        temp_r0_4 = M2C_FIELD(((u8 *)arg0), u8 **, 0x20);
        if (M2C_FIELD(temp_r0_4, s32 *, 0x20) == 1) {
            M2C_FIELD(temp_r0_4, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r0_4, s32 *, 0x24) | 2);
        }
        M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x20), u16 *, 0x2E) = (u16) M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x158), u16 *, 2);
        M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x20), s32 *, 0x34) = (s32) M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x158), s32 *, 4);
        temp_r5 = M2C_FIELD(((u8 *)arg0), u8 **, 0x15C);
        temp_r6 = M2C_FIELD(((u8 *)arg0), u8 **, 0x140);
        temp_r7 = (u8 *) ((u8 *)&data_DllSkyTrip_0000D060 + (((u32) (M2C_FIELD(((u8 *)&data_DllSkyTrip_0000D888 + (M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x20), u16 *, 0x2E) * 0xC)), s32 *, 8) << 8) >> 0x18) * 0x18));
        u8 *temp_r7_s10 = temp_r7 + 0x10;
        temp_r1 = M2C_FIELD(temp_r7_s10, s32 *, 0x0);
        CopyBlockTo<u32, 4>((u32 *) &M2C_FIELD(temp_r5, s32 *, 0), (const u32 *) &M2C_FIELD(temp_r7, s32 *, 0));
        
        M2C_FIELD((temp_r5 + 0x10), s32 *, 0x0) = temp_r1;
        M2C_FIELD((temp_r5 + 0x10), s32 *, 4) = (s32) M2C_FIELD((temp_r7 + 0x10), s32 *, 4);
        sub_DllSkyTrip_00000700(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x1C), s32 *, 0x24), temp_r1, 0xA);
        M2C_FIELD(temp_r5, s32 *, 0x18) = sub_DllSkyTrip_000003D8(temp_r6);
        M2C_FIELD(temp_r5, u8 **, 0x20) = (u8 *) (M2C_FIELD(temp_r6, u8 **, 0x1C) + 0x1F8);
        arg0->m_a5 = (u8) (arg0->m_a5 + 1);
        return;
    case 1:
        if (sub_DllSkyTrip_00000D54(M2C_FIELD(((u8 *)arg0), u8 **, 0x15C), M2C_FIELD(((u8 *)arg0), u8 **, 0x140)) == 1) {
            sub_DllSkyTrip_00005E4C(((u8 *)arg0));
            M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x20), s8 *, 0x28) = 3;
            /* Duplicate return node #27. Try simplifying control flow for better match */
            arg0->m_a5 = (u8) (arg0->m_a5 + 1);
            return;
        }
        break;
    case 2:
        temp_r6_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x160);
        var_r0 = M2C_FIELD(temp_r6_2, u8 **, 0xA0);
        if (var_r0 != 0) {
            do {
                temp_r1_2 = M2C_FIELD(var_r0, u8 **, 4);
                temp_r5_2 = M2C_FIELD((var_r0 + 4), u8 **, 4);
                u8 * temp_r5_2_t37 = temp_r5_2;
                temp_r5_2_c = temp_r5_2_t37;
                if (temp_r1_2 != 0) {
                    M2C_FIELD(temp_r1_2, u8 **, 8) = temp_r5_2_c;
                }
                temp_r1_3 = M2C_FIELD(var_r0, u8 **, 8);
                if (temp_r1_3 != 0) {
                    u8 *temp_r1_3_s4 = temp_r1_3 + 0x4;
                    M2C_FIELD(temp_r1_3_s4, u8 **, 0x0) = (u8 *) M2C_FIELD(var_r0, u8 **, 4);
                }
                M2C_FIELD(var_r0, u8 **, 4) = 0;
                M2C_FIELD(var_r0, u8 **, 8) = 0;
                if (var_r0 != 0) {
                    M2C_FIELD(M2C_FIELD(var_r0, u8 **, 0), s32 (**)(...), 4)(var_r0);
                }
                var_r0 = temp_r5_2_c;
            } while (var_r0 != 0);
        }
        M2C_FIELD(temp_r6_2, u8 **, 0xA0) = 0;
        if (M2C_FIELD(temp_r6_2, s32 *, 0xAC) != 0) {
            sub_DllSkyTrip_00000468();
            M2C_FIELD(temp_r6_2, s32 *, 0xAC) = 0;
        }
        if (M2C_FIELD(temp_r6_2, s32 *, 0xB8) != 0) {
            sub_DllSkyTrip_00000468();
            M2C_FIELD(temp_r6_2, s32 *, 0xB8) = 0;
        }
        /* Duplicate return node #27. Try simplifying control flow for better match */
        arg0->m_a5 = (u8) (arg0->m_a5 + 1);
        return;
    }
}
