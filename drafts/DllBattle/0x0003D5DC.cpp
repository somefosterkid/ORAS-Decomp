//! DllBattle:0x0003D5DC sub_DllBattle_0003D5DC
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_flow_0003C604_A0.h"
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


extern "C" s32 sub_DllBattle_000004A0(u16, int);
extern "C" s32 sub_DllBattle_00001038(s32);
extern "C" s32 sub_DllBattle_00001080(s32, int);
extern "C" s32 sub_DllBattle_000010D0(...);
extern "C" s32 sub_DllBattle_000010E0(s32);
extern "C" s32 sub_DllBattle_00040110(u8 *);
extern "C" s32 sub_DllBattle_0005BD24(u8 *, int, int);
extern "C" s32 sub_DllBattle_0005C088(u8 **);
extern "C" s32 sub_DllBattle_0005D954(u8 *, int);
extern "C" s32 sub_DllBattle_0005E0A8(u8 *, int);
extern "C" s32 sub_DllBattle_000CF2C8(void);
extern "C" void sub_DllBattle_00061A18(Unk_DllBattle_vtable_000E57E0 *self, s32, s32);
extern "C" s32 sub_DllBattle_0003D5DC(u8 *arg0) {
    Unk_DllBattle_vtable_000E57E0 *arg0_t = (Unk_DllBattle_vtable_000E57E0 *)arg0;
    s32 temp_r0_2;
    s32 temp_r0_5;
    s32 temp_r6;
    s32 var_r5;
    s32 var_r5_2;
    u32 temp_r1;
    u32 var_r0;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 *temp_r0;
    u8 *arg0_700;
    u8 *ptr0;
    u8 *arg0_700_2;
    u8 ahead;
    s32 one;
    temp_r1 = M2C_FIELD(arg0, u32 *, 0x6C0);
    temp_r0 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x6CC) * 4)), u8 **, 0x100);
    switch (temp_r1) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 9:
        goto sw0_9;
    case 2:
        goto sw0_2;
    case 8:
        goto sw0_8;
    case 10:
        goto sw0_10;
    default:
        goto block_2;
    }
block_2:
    goto block_56;
sw0_0:
    arg0_700 = arg0 + 0x700;
    if (M2C_FIELD(arg0_700, u16 *, 0x46) == 0x90) {
        goto block_51;
    }
    if (!(M2C_FIELD(arg0_700, u8 *, 0x2C) == 0)) {
        var_r0 = 1;
        goto block_18;
    }
    goto block_19;
block_18:
    M2C_FIELD(arg0, u32 *, 0x6C0) = var_r0;
    goto block_56;
block_19:
    var_r0 = 4;
    goto block_18;
sw0_1:
    if (!(M2C_FIELD(temp_r0, u8 *, 0x192) == 0)) {
        sub_DllBattle_0005E0A8(arg0, 0x29F);
        var_r0 = 3;
        goto block_18;
    }
    M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *, s32), 0x118)(temp_r0, 0);
    var_r0 = 4;
    goto block_18;
sw0_3:
    if (sub_DllBattle_0005D954(arg0, 0) != 0) {
        goto block_19;
    }
    goto block_56;
sw0_4:
    sub_DllBattle_00040110(arg0);
    var_r0 = 5;
    M2C_FIELD((arg0 + 0x700), s8 *, 0x30) = 1;
    goto block_18;
sw0_5:
    if (sub_DllBattle_00001038(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x1A0), s32 *, 0xCC)) == 0) {
        return 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1B0);
    if (!(temp_r0_2 == -1)) {
        if (sub_DllBattle_000010D0(M2C_FIELD(arg0, s32 *, 0xCC), arg0 + (temp_r0_2 * 4) + 0x1B8) == 0) {
            goto block_56;
        }
    }
    sub_DllBattle_0005C088(M2C_FIELD(arg0, u8 ***, 0x1A0));
    M2C_FIELD(arg0, u32 *, 0x6C0) = 6U;
    ptr0 = M2C_FIELD(arg0, u8 **, 0x444);
    M2C_FIELD(ptr0, s8 *, 0x14) = 0;
    goto block_56;
sw0_6:
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x444), u8 **, 0xC), s32 *, 8) != 0) {
        goto block_56;
    }
    s8 flag = 1;
    if (!(M2C_FIELD(arg0, s32 *, 0x44C) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x450) != 0) {
            goto block_34;
        }
        goto block_35;
    }
block_34:
    goto block_56;
block_35:
    if (M2C_FIELD(arg0, s32 *, 0x454) != 0 || M2C_FIELD(arg0, s32 *, 0x458) != 0 || M2C_FIELD(arg0, s32 *, 0x45C) != 0) {
        goto block_56;
    }
block_40:
    if (!(sub_DllBattle_000010E0(M2C_FIELD(arg0, s32 *, 0x128)) == 0)) {
        temp_r6 = M2C_FIELD(arg0, s32 *, 0x190);
        var_r5 = 0;
        goto loop_43;
    }
    goto block_56;
loop_43:
    temp_r0_3 = M2C_FIELD((temp_r6 + (var_r5 * 4)), u8 ***, 0x8E4);
    if (!(temp_r0_3 == 0)) {
        if (M2C_FIELD(*temp_r0_3, s32 (**)(...), 0x18)(temp_r0_3) != 0) {
            goto block_56;
        }
    }
    var_r5 += 1;
    if (var_r5 < 6) {
        goto loop_43;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x194), u8 *, 0x40) != 0) {
        goto block_56;
    }
    sub_DllBattle_0005BD24(arg0, 0, 1);
    {
        s8 *at_4;
        at_4 = &M2C_FIELD((arg0 + 0x700), s8 *, 0x30);
        *at_4 = 0;
    }
    arg0_700_2 = arg0 + 0x700;
    if (!(M2C_FIELD((arg0_700_2), u8 *, 0x2C) == 0)) {
        if (!(sub_DllBattle_000004A0(M2C_FIELD((arg0_700_2), u16 *, 0x46), 8) > 1)) {
            var_r0 = 7;
            goto block_18;
        }
        ahead = M2C_FIELD(arg0, u8 *, 0x6CC);
        M2C_FIELD((arg0 + 0x700), s8 *, 0x2D) = flag;
        M2C_FIELD(arg0, u32 *, 0x6C0) = 0xAU;
        M2C_FIELD(arg0, u8 *, 0x6E0) = (u8) M2C_FIELD(arg0, u8 *, 0x6CC);
        goto block_56;
    }
block_51:
    var_r0 = 0xA;
    goto block_18;
sw0_7:
    if (!(M2C_FIELD(temp_r0, u8 *, 0x192) == 0)) {
        sub_DllBattle_0005E0A8(arg0, 0x2A0);
        var_r0 = 9;
        goto block_18;
    }
    M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *, s32), 0x118)(temp_r0, 1);
    var_r0 = 0xA;
    goto block_18;
sw0_9:
    if (sub_DllBattle_0005D954(arg0, 0) != 0) {
        goto block_51;
    }
sw0_2:
sw0_8:
block_56:
    return 0;
sw0_10:
    M2C_FIELD(arg0, s8 *, 0x839) = 0;
    M2C_FIELD((arg0 + 0x700), s8 *, 0x4D) = 0;
    M2C_FIELD((arg0 + 0x700), s8 *, 0x4B) = 0;
    reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf21();
    sub_DllBattle_000CF2C8();
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x494);
    if (!(temp_r0_4 == 0)) {
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0x80)(temp_r0_4, 1);
    }
    one = 1;
    var_r5_2 = 0;
    if (!((s32) M2C_FIELD(arg0, s32 *, 0x2C8) <= 0)) {
        do {
            temp_r0_5 = M2C_FIELD(M2C_FIELD((arg0 + (var_r5_2 * 4)), u8 **, 0x100), s32 *, 0x164);
            if (!(temp_r0_5 == 0)) {
                goto block_63;
            }
            goto block_64;
block_63:
            sub_DllBattle_00001080(temp_r0_5, one);
block_64:
            var_r5_2 += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) > var_r5_2);
    }
    sub_DllBattle_00061A18(arg0_t, 0, 0);
    return 1;
}
