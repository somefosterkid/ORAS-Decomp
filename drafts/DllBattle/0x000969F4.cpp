//@flags: fpreg
//! DllBattle:0x000969F4 sub_DllBattle_000969F4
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


extern "C" s32 sub_DllBattle_00000190(void);
extern "C" s32 sub_DllBattle_00000200(...);
extern "C" s32 sub_DllBattle_00000208(...);
extern "C" s32 sub_DllBattle_00000210(...);
extern "C" s32 sub_DllBattle_00000240(int, int, int, s32);
extern "C" s32 sub_DllBattle_00000248(s32, int, int);
extern "C" s32 sub_DllBattle_00000250(s32);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000015E8(...);
extern "C" s32 sub_DllBattle_000016D0(s32, int);
extern "C" s32 sub_DllBattle_000016E0(u8 *, s32, u8);
extern "C" s32 sub_DllBattle_00001708(s32, u8);
extern "C" s32 sub_DllBattle_00001B80(s32);
extern "C" s32 sub_DllBattle_00001B98(s32);
extern "C" u32 sub_DllBattle_00001BA0(s32);
extern "C" s32 sub_DllBattle_00001BA8(...);
extern "C" u32 sub_DllBattle_00001BB0(s32);
extern "C" s32 sub_DllBattle_00001BB8(s32);
extern "C" s32 sub_DllBattle_00001BC8(s32, int);
extern "C" s32 sub_DllBattle_00001BD0(s32);
extern "C" u32 sub_DllBattle_00001D68(s32);
extern "C" s32 sub_DllBattle_00001D70(u8 *, s32, s32);
extern "C" s32 sub_DllBattle_00057564(u8 *, int, int);
extern "C" s32 sub_DllBattle_000584D4(...);
extern "C" s32 sub_DllBattle_000970AC(u8 *);

























extern s32 data_DllBattle_000DA48C;

static __forceinline s32 AskBusy(void *self) {
    void *gate = M2C_FIELD(self, void **, 0x20);
    return gate != 0 ? M2C_FIELD(M2C_FIELD(gate, u8 **, 0), s32 (**)(void *), 0x34)(gate) : 0;
}
static __forceinline void PlayIfIdle(void *self, u32 id) {
    const s32 &busy = AskBusy(self);
    if (busy == 0) {
        sub_DllBattle_00000240(id, 0, -1, 0);
    }
}

extern "C" void sub_DllBattle_000969F4(u8 *arg0) {
    s32 temp_r5;
    s32 temp_r6;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    s32 *temp_r5_2;

    sub_DllBattle_00000190();
    temp_r6 = sub_DllBattle_00000208(sub_DllBattle_00000200(), 1);
    sub_DllBattle_00000190();
    temp_r5 = sub_DllBattle_00000210(sub_DllBattle_00000200(), 0);
    temp_r0 = M2C_FIELD(arg0, u8 *, 0xFC);
    switch (temp_r0) {
    case 0:
        if (sub_DllBattle_00001B98(M2C_FIELD(arg0, s32 *, 0xF0)) != 0) {
            temp_r0_2 = sub_DllBattle_00001BA0(*(u32 *)((u8 *)arg0 + 0xF0));
            sub_DllBattle_00001708(M2C_FIELD(arg0, s32 *, 0xF4), temp_r0_2);
            sub_DllBattle_000584D4(M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DA48C) + (temp_r0_2 * 0x18))), s32 *, 8));
            return;
        }
        if (sub_DllBattle_00001BA8(*(u32 *)((u8 *)arg0 + 0xF0)) != 0) {
            temp_r0_3 = sub_DllBattle_00001BB0(*(u32 *)((u8 *)arg0 + 0xF0));
            if (sub_DllBattle_000016D0(M2C_FIELD(arg0, s32 *, 0xF0), temp_r0_3) != 0) {
                if ((temp_r0_3 == 0) && (M2C_FIELD(arg0, u8 *, 0xDC) != 0)) {
                    sub_DllBattle_00057564(arg0, 3U, 7);
                    return;
                }
                temp_r5_2 = (s32 *)((u8 *)(&data_DllBattle_000DA48C) + (temp_r0_3 * 0x18));
                M2C_FIELD(arg0, u8 *, 0xE4) = (u8) M2C_FIELD(temp_r5_2, u8 *, 0);
                sub_DllBattle_00057564(arg0, 1U, 6);
                M2C_FIELD(arg0, u8 *, 0xFE) = (u8) M2C_FIELD(temp_r5_2, u8 *, 0xE);
            }
        } else if (sub_DllBattle_00001BB8(*(u32 *)((u8 *)arg0 + 0xF0)) == 0) {
            if (sub_DllBattle_00000248(temp_r6, 0x20, 0) != 0) {
                if (sub_DllBattle_000016D0(M2C_FIELD(arg0, s32 *, 0xF0), 4U) != 0) {
                    sub_DllBattle_00001BC8(M2C_FIELD(arg0, s32 *, 0xF0), 4U);
                    return;
                }
            } else if (sub_DllBattle_00000248(temp_r6, 0x10, 0) != 0) {
                temp_r0_4 = sub_DllBattle_00001D68(M2C_FIELD(arg0, s32 *, 0xF4));
                if (sub_DllBattle_000016D0(M2C_FIELD(arg0, s32 *, 0xF0), temp_r0_4) != 0) {
                    if ((temp_r0_4 == 0) && (M2C_FIELD(arg0, u8 *, 0xDC) != 0)) {
                        sub_DllBattle_00001BC8(M2C_FIELD(arg0, s32 *, 0xF0), temp_r0_4);
                        sub_DllBattle_00057564(arg0, 2U, 3);
                        return;
                    }
                    sub_DllBattle_00001BC8(M2C_FIELD(arg0, s32 *, 0xF0), temp_r0_4);
                    return;
                }
            } else if ((sub_DllBattle_00001B80(M2C_FIELD(arg0, s32 *, 0xF0)) == 0) && (sub_DllBattle_00001BD0(M2C_FIELD(arg0, s32 *, 0xF4)) == -3)) {
                { u8 *elem = ((u8 *)&data_DllBattle_000DA48C + ((u8) sub_DllBattle_00001D68(M2C_FIELD(arg0, s32 *, 0xF4)) * 0x18));
                  { s32 ha = M2C_FIELD(arg0, s32 *, 0xE8); sub_DllBattle_000584D4(ha, M2C_FIELD(elem, s32 *, 8)); } }
                PlayIfIdle(arg0, 0x6000F); return;
            }
        } else {
            return;
        }
        break;
    case 2:
        if (sub_DllBattle_00001BA8(M2C_FIELD(arg0, s32 *, 0xF0)) != 0) {
            sub_DllBattle_00057564(arg0, M2C_FIELD(arg0, u8 *, 0xFD), 7);
            return;
        }
        break;
    case 1:
        if (((u32) M2C_FIELD(arg0, u8 *, 0xFE) >= 0x21U) || (sub_DllBattle_00001D70(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), *(u8 *)((u8 *)arg0 + 0xFE)) != 0)) {
            sub_DllBattle_000016E0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(arg0, u8 *, 0xFE));
            /* Duplicate return node #36. Try simplifying control flow for better match */
            sub_DllBattle_00057564(arg0, M2C_FIELD(arg0, u8 *, 0xFD), 7);
            return;
        }
        break;
    case 3:
        sub_DllBattle_000970AC(arg0);
        sub_DllBattle_00057564(arg0, 4U, 7);
        return;
    case 4:
        if (M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0xF8), s32 (**)(...), 0x14)(M2C_FIELD(arg0, u8 ***, 0xF8)) == 4) {
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), 0x20);
            sub_DllBattle_00057564(arg0, 0U, 7);
            return;
        }
        break;
    case 5:
        if ((sub_DllBattle_00000248(temp_r6, 0x10, 0) != 0) || (sub_DllBattle_00000248(temp_r6, 0x20, 0) != 0) || (sub_DllBattle_00000250(temp_r5) != 0)) {
            /* Duplicate return node #46. Try simplifying control flow for better match */
            sub_DllBattle_00057564(arg0, 0U, 7);
            return;
        }
        break;
    default:
        sub_DllBattle_000003A8(0, 0, 0);
    case 6:
        if (M2C_FIELD(arg0, u8 *, 0xE4) == 5) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        M2C_FIELD(arg0, s8 *, 0x24) = 1;
        return;
    }
}
