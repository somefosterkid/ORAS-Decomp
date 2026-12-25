//! 0x00288A4C sub_main_00288A4C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005D59AC.h"
#include "main/Unk_sub_002B2ED4_Arg1.h"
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


extern "C" s32 sub_main_0017100C(u8 *);
extern "C" u8 *sub_main_00173464(s32 *, s32 *);
extern "C" s32 sub_main_0017F424(...);
extern "C" void* sub_main_0018490C(u32 size);
extern "C" void* sub_main_0018627C(void* obj);
extern "C" u8 *sub_main_0018E458(s32 *, s32);
extern "C" s32 sub_main_002054D8(...);
extern "C" s32 sub_main_00205618(s32 *);
extern "C" Unk_main_vtable_005D59AC *sub_main_002176C0(...);
extern "C" void sub_main_002178E4(Unk_main_vtable_005D59AC *);
extern "C" s32 sub_main_00217954(Unk_main_vtable_005D59AC *);
extern "C" u32 sub_main_00217A20(...);
extern "C" s32 sub_main_00240B78(u8 *, u8 *, u8 *);
extern "C" s32 sub_main_00253C8C(s32, u8 *, s32 *, u8 *);
extern "C" s32 sub_main_00288100(u8 *, s32, s32, s32);
extern "C" void sub_main_0029F604(u32);
extern "C" s32 sub_main_002A0C20(s32 *);
extern "C" void sub_main_002B2ED4(u32, Unk_sub_002B2ED4_Arg1 *);
extern "C" u8 **sub_main_004AFDB8(u8 *);














extern s32 data_005D66D0;

extern "C" void sub_main_00288A4C(u8 *arg0) {
    s32 sp0;
    Unk_main_vtable_005D59AC sp8;
    s32 sp220;
    u8 **temp_r0;

    sub_main_002178E4(&sp8);
    sub_main_002B2ED4(sub_main_00217A20(&sp8, ((s32 *)"p")), (Unk_sub_002B2ED4_Arg1 *)(arg0 + 0x78));
    sub_main_002176C0(sub_main_00217A20(sub_main_002176C0(sub_main_00217A20(sub_main_002176C0(sub_main_00217A20(sub_main_002176C0(sub_main_00217A20(), M2C_FIELD(arg0, u16 *, 0x80)), ((s32 *)";")), 0xAU), ((s32 *)";")), 1U), ((s32 *)";")), 2U);
    sub_main_002054D8(&sp220, sp8.m_4);
    temp_r0 = sub_main_004AFDB8(arg0);
    if (temp_r0 != 0) {
        u8 *var_r0;
        u8 *temp_r5;
        s32 temp_r1;
        s32 sp290;
        s32 sp288[2];
        u8 *sp4;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x198), u8 **, 0x78), u8 ***, 0x24) = temp_r0;
        M2C_FIELD(*temp_r0, s32 (**)(u8 **, u8 *), 0x14)(temp_r0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x198), u8 **, 0x78));
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x198), u8 **, 0x78);
        sub_main_0017F424(temp_r5 + 0x1C, sub_main_0018E458(&sp290, M2C_FIELD(arg0, s32 *, 0x74)));
        sub_main_0018627C(&sp290);
        sub_main_0017F424(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x198), u8 **, 0x78) + 0x14, arg0 + 0x6C);
        sub_main_0017100C(arg0 + 0x88);
        sp288[0] = (s32) M2C_FIELD(arg0, s32 *, 0x308);
        sp288[1] = (s32) M2C_FIELD((arg0 + 0x308), s32 *, 4);
        temp_r1 = sub_main_002A0C20(sp288);
        var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x198), u8 **, 0x78);
        if (var_r0 != 0) {
            var_r0 = M2C_FIELD(var_r0, u8 **, 0x24);
        }
        sp0 = temp_r1;
        sp4 = arg0 + 0x2FC;
        if (sub_main_00253C8C(M2C_FIELD(var_r0, s32 *, 0x18), arg0 + 0x88, &sp220, arg0 + 0x300) != 0) {
            u8 *temp_r1_2;
            u8 *temp_r0_2;
            temp_r1_2 = M2C_FIELD(arg0, u8 **, 0x2FC);
            do {
                M2C_FIELD(temp_r1_2, s32 *, 4) = (s32) (M2C_FIELD(temp_r1_2, s32 *, 4) + 1);
            } while (0 != 0);
            sub_main_0029F604((u32) arg0);
            temp_r0_2 = (u8 *)(sub_main_0018490C(0x10U));
            if (temp_r0_2 != 0) {
                M2C_FIELD(temp_r0_2, s32 *, 4) = (s32) M2C_FIELD( 0xE320F000, s32 *, 0x128);
                M2C_FIELD(temp_r0_2, s32 **, 0) = &data_005D66D0;
                M2C_FIELD(temp_r0_2, s32 *, 8) = (s32) M2C_FIELD( 0xE320F000, s32 *, 0x12C);
                M2C_FIELD((temp_r0_2 + 8), s32 **, 4) = ((s32 *)"");
            }
            sub_main_00240B78(arg0, arg0 + 0x88, temp_r0_2);
        } else {
            goto block_10;
        }
    } else {
      u8 *temp_r0_3;
      s32 sp298;
block_10:
        sp0 = 0x8001000D;
        temp_r0_3 = sub_main_00173464(&sp298, &sp0);
        sub_main_00288100(arg0, M2C_FIELD(temp_r0_3, s32 *, 0), M2C_FIELD(temp_r0_3, s32 *, 4), M2C_FIELD(temp_r0_3, s32 *, 8));
    }
    sub_main_00205618(&sp220);
    sub_main_00217954(&sp8);
}
