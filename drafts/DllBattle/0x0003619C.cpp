//@flags: fpreg
//! DllBattle:0x0003619C sub_DllBattle_0003619C
#include "types.h"
#include "DllBattle/Unk_DllBattle_ObjD8.h"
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


extern "C" u8 **_ZnwjP13Unk_main_Heap(...);
extern "C" s32 sub_DllBattle_0005EE90(u8 *, s32);
extern "C" u8 **sub_DllBattle_00060C6C(u8 **, s32, s32, s32);
extern "C" u8 **sub_DllBattle_00060FF0(u8 **, s32, s32, s32);
extern "C" s32 sub_DllBattle_0007C71C(...);





extern "C" void sub_DllBattle_0003619C(u8 *arg0) {
    u8 *arg0_c = arg0;
    s32 sp0[4];
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r6_2;
    u8 temp_r0;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;

    temp_r0 = M2C_FIELD(arg0_c, Unk_DllBattle_ObjD8 **, 0x70)->GetD8();
    switch (temp_r0) {                              /* irregular */
    case 1:
        M2C_FIELD(arg0_c, s32 *, 0x84) = (s32) M2C_FIELD(arg0_c, s32 *, 0x7C);
        M2C_FIELD(arg0_c, s32 *, 0x8C) = (s32) M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x70), u8 *, 0xD9);
        sub_DllBattle_0005EE90(M2C_FIELD(arg0_c, u8 **, 0x70), M2C_FIELD(arg0_c, s32 *, 0x84));
        M2C_FIELD(arg0_c, s8 *, 0x88) = 2;
        M2C_FIELD(arg0_c, s8 *, 0x48) = 0;
        M2C_FIELD(arg0_c, u8 ***, 0x4C) = 0;
        return;
    case 0:
        temp_r0_2 = M2C_FIELD(arg0_c, u8 **, 0x70);
        if (temp_r0_2 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(...), 4)(temp_r0_2);
            M2C_FIELD(arg0_c, u8 **, 0x70) = 0;
        }
        if (M2C_FIELD(arg0_c, u8 ***, 0x68) == 0) {
            temp_r0_3 = M2C_FIELD(arg0_c, u8 **, 0x38);
            temp_r6 = M2C_FIELD(temp_r0_3, s32 *, 0x1C);
            temp_r5 = M2C_FIELD((temp_r0_3 + 0x1C), s32 *, 0x10);
            var_r0 = _ZnwjP13Unk_main_Heap(0x310, temp_r6);
            if (var_r0 != 0) {
                sp0[0] = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x3C), s32 *, 0x9C4);
                var_r0 = sub_DllBattle_00060FF0(var_r0, temp_r6, temp_r5, M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x38), s32 *, 0x80));
            }
            M2C_FIELD(arg0_c, u8 ***, 0x68) = var_r0;
        }
        if (M2C_FIELD(arg0_c, u8 ***, 0x6C) == 0) {
            temp_r0_4 = M2C_FIELD(arg0_c, u8 **, 0x38);
            temp_r6_2 = M2C_FIELD(temp_r0_4, s32 *, 0x1C);
            temp_r5_2 = M2C_FIELD((temp_r0_4 + 0x1C), s32 *, 0x10);
            var_r0_2 = _ZnwjP13Unk_main_Heap(0x100, temp_r6_2);
            if (var_r0_2 != 0) {
                sp0[0] = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x3C), s32 *, 0x9C4);
                var_r0_2 = sub_DllBattle_00060C6C(var_r0_2, temp_r6_2, temp_r5_2, M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x38), s32 *, 0x80));
            }
            M2C_FIELD(arg0_c, u8 ***, 0x6C) = var_r0_2;
        }
        temp_r0_5 = M2C_FIELD(arg0_c, u8 ***, 0x68);
        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 0x10)(temp_r0_5, 0);
        temp_r0_6 = M2C_FIELD(arg0_c, u8 ***, 0x6C);
        M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32), 0x10)(temp_r0_6, 0);
        M2C_FIELD(arg0_c, s8 *, 0x48) = 8;
        M2C_FIELD(arg0_c, u8 ***, 0x4C) = (u8 **) M2C_FIELD(arg0_c, u8 ***, 0x6C);
        M2C_FIELD(sp0, s8 *, 0x4) = 0;
        { s8 *at_11 = &M2C_FIELD(sp0, s8 *, 0xD); *at_11 = 1; }
        { s8 *at_12 = &M2C_FIELD(sp0, s8 *, 0x5); *at_12 = 0; }
        M2C_FIELD(sp0, u8 *, 0xC) = 0;
        sp0[2] = sub_DllBattle_0007C71C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x38), u8 **, 0), s32 (**)(...), 0x44)(M2C_FIELD(arg0_c, u8 **, 0x38)), M2C_FIELD(arg0_c, u8 *, 0x78));
        M2C_FIELD(sp0, u8 *, 0xC) = *(M2C_FIELD(arg0_c, u8 *, 0x78) + (arg0_c + 0x41));
        temp_r0_7 = M2C_FIELD(arg0_c, u8 ***, 0x6C);
        M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32 *), 0x18)(temp_r0_7, &sp0[0]);
        return;
    }
}
