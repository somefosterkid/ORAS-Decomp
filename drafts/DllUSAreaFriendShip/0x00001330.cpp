//@flags: fpreg
//! DllUSAreaFriendShip:0x00001330 sub_DllUSAreaFriendShip_00001330
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004CBC.h"
#include "Unk_main_vtable_005DF560.h"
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


extern "C" u8 *sub_DllUSAreaFriendShip_00000228(u32 size, void* heap);
extern "C" u8 *sub_DllUSAreaFriendShip_00000230(u8 *, u8 *, s32, u16, s32, int);
extern "C" s32 sub_DllUSAreaFriendShip_00000238(...);
extern "C" s32 sub_DllUSAreaFriendShip_00000240(u8 *);



extern u8 data_DllUSAreaFriendShip_000007F0;
extern u8 data_DllUSAreaFriendShip_00000800;
extern u8 data_DllUSAreaFriendShip_00000810;
extern u8 data_DllUSAreaFriendShip_00000820;
extern u8 data_DllUSAreaFriendShip_00000830;
extern u8 data_DllUSAreaFriendShip_00000840;
extern u8 data_DllUSAreaFriendShip_00000850;
extern u8 data_DllUSAreaFriendShip_00000860;
extern u8 data_DllUSAreaFriendShip_00004CBC;

extern "C" u8 *sub_DllUSAreaFriendShip_00001330(Unk_DllUSAreaFriendShip_vtable_00004CBC *self, Unk_main_vtable_005DF560 *arg1) {
    s32 temp_r4;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r1;
    s32 var_r1_2;
    s32 temp_r0;
    u8 *temp_r0_2;
    void *temp_r1;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r4;
    u8 *temp_r0_3;
    u8 *temp_r6;
    u8 *cur_8;
    u8 *cur_14;
    Unk_DllUSAreaFriendShip_vtable_00004CBC *p = self;

    p->m_c = 0;
    p->m_10 = 0;
    M2C_FIELD(p, u8 **, 0) = &data_DllUSAreaFriendShip_00004CBC;
    p->m_4 = (u32) arg1;
    p->m_18 = 0;
    p->m_19 = 0;
    p->m_8 = (Unk_DllUSAreaFriendShip_vtable_00004CBC_8 *) arg1;
    temp_r0 = M2C_FIELD(arg1, u16 *, 0xF0);
    if (temp_r0 == 0x26) {
        goto block_49;
    }
    if (temp_r0 > 0x26) {
        goto block_30;
    }
    if (temp_r0 == 0x1C) {
        goto block_48;
    }
    if (temp_r0 > 0x1C) {
        goto block_10;
    }
    switch (temp_r0) {
    case 0xA:
        {
        goto block_49;
        }
        break;
    case 0x13:
        {
        goto block_40;
        }
        break;
    case 0x18:
        {
    var_r0 = &data_DllUSAreaFriendShip_000007F0;
    goto block_17;
block_8:
    if (!(temp_r0 == 0x1B)) {
        goto block_16;
    }
    else {
    goto block_48;
block_10:
    if (temp_r0 == 0x1E) {
        goto block_14;
    }
    if (temp_r0 == 0x1F) {
        goto block_14;
    }
    if (temp_r0 == 0x20) {
        goto block_14;
    }
    goto block_15;
block_14:
    var_r0 = &data_DllUSAreaFriendShip_00000810;
    goto block_17;
block_15:
    if (temp_r0 == 0x24) {
        goto block_49;
    }
block_16:
    var_r0 = 0;
block_17:
    p->m_10 = var_r0;
    if (var_r0 == 0) {
        goto block_19;
    }
    var_r0 = (u8 *) M2C_FIELD(var_r0, u16 *, 0xE);
block_19:
    self->m_19 = (u8) var_r0;
    if (self->m_10 == 0) {
        goto block_29;
    }
    temp_r0_2 = (u8 *)(self->m_8);
    temp_r6 = M2C_FIELD(temp_r0_2, u8 **, 4);
    temp_r4 = M2C_FIELD((temp_r0_2 + 4), s32 *, 0xC);
    var_r0_2 = sub_DllUSAreaFriendShip_00000228(0x40U, temp_r6);
    if (var_r0_2 == 0) {
        goto block_22;
    }
    temp_r1 = self->m_10;
    var_r0_2 = sub_DllUSAreaFriendShip_00000230(var_r0_2, temp_r6, temp_r4, M2C_FIELD(temp_r1, u16 *, 0xC), M2C_FIELD(temp_r1, s32 *, 4), 8);
block_22:
    self->m_14 = var_r0_2;
    temp_r0_3 = sub_DllUSAreaFriendShip_00000228(0x48U, temp_r6);
    if (temp_r0_3 != 0) {
        goto block_24;
    }
    var_r4 = 0;
    goto block_27;
block_24:
    M2C_FIELD(temp_r0_3, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 0x2C) = 0;
    { s32 *rt_3 = &M2C_FIELD(temp_r0_3, s32 *, 0x30); rt_3[0] = 0; rt_3[1] = 0; }
    var_r4 = (u8 *)(sub_DllUSAreaFriendShip_00000238(temp_r0_3 + 0x34 + 4) - 0x38);
    var_r1 = 0;
    var_r0_3 = 0;
loop_25:
    M2C_FIELD((var_r4 + (var_r1 * 4)), s32 *, 0) = 0;
    var_r1++;
    var_r0_3 += 2;
    M2C_FIELD((var_r4 + (var_r1 * 4)), s32 *, 0) = 0;
    var_r1++;
    if (var_r0_3 < 0xA) {
        goto loop_25;
    }
    sub_DllUSAreaFriendShip_00000240(var_r4 + 0x38);
block_27:
    self->m_c = (Unk_DllUSAreaFriendShip_vtable_00004CBC_C *) var_r4;
    cur_8 = (u8 *) self->m_8;
    cur_14 = (u8 *) self->m_14;
    M2C_FIELD(var_r4, u8 **, 0x28) = cur_8;
    { u8 **at_8 = &M2C_FIELD(var_r4, u8 **, 0x2C); *at_8 = cur_14; }
    var_r1_2 = 0;
    var_r0_4 = 0;
loop_28:
    M2C_FIELD((var_r4 + (var_r1_2 * 4)), s32 *, 0) = 0;
    var_r1_2++;
    var_r0_4 += 2;
    M2C_FIELD((var_r4 + (var_r1_2 * 4)), s32 *, 0) = 0;
    var_r1_2++;
    if (var_r0_4 < 0xA) {
        goto loop_28;
    }
block_29:
    return (u8 *)(self);
block_30:
    if (temp_r0 == 0x41) {
    var_r0 = &data_DllUSAreaFriendShip_00000840;
    goto block_17;
block_32:
    if (temp_r0 > 0x41) {
        goto block_41;
    }
    if (temp_r0 == 0x28) {
        goto block_36;
    }
    if (temp_r0 == 0x29) {
        goto block_36;
    }
    goto block_37;
block_36:
    goto block_49;
block_37:
    if (temp_r0 == 0x35) {
        goto block_40;
    }
    if (temp_r0 == 0x36) {
        goto block_40;
    }
    goto block_16;
block_40:
    var_r0 = &data_DllUSAreaFriendShip_00000830;
    goto block_17;
block_41:
    if (temp_r0 == 0x42) {
    var_r0 = &data_DllUSAreaFriendShip_00000850;
    goto block_17;
block_43:
    if (temp_r0 == 0x43) {
        goto block_46;
    }
    if (temp_r0 == 0x44) {
        goto block_46;
    }
    goto block_47;
block_46:
    var_r0 = &data_DllUSAreaFriendShip_00000860;
    goto block_17;
block_47:
    goto block_16;
block_48:
    var_r0 = &data_DllUSAreaFriendShip_00000800;
    goto block_17;
block_49:
    var_r0 = &data_DllUSAreaFriendShip_00000820;
    goto block_17;
} else {
        goto block_43;
    }
} else {
        goto block_32;
    }
    }
        }
        break;
    default:
        {
        goto block_8;
        }
        break;
    }
}
