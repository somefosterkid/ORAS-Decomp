//@flags: fpreg
//! DllBattle:0x000A3C60 sub_DllBattle_000A3C60
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllBattle/Unk_DllBattle_vtable_000E5F50.h"
#include "gfl/grp/RenderTargetController.h"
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
extern "C" u8 *sub_DllBattle_00000200(void);
extern "C" void* sub_DllBattle_00000208(void* dev, u32 i);
extern "C" s32 sub_DllBattle_00000240(int, int, int, s32);
extern "C" s32 sub_DllBattle_00000248(u8 *, int, int);
extern "C" extern void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00001608(...);
extern "C" s32 sub_DllBattle_00001610(...);
extern "C" s32 sub_DllBattle_000016D0(...);
extern "C" s32 sub_DllBattle_00001708(...);
extern "C" s32 sub_DllBattle_00001B80(...);
extern "C" s32 sub_DllBattle_00001B98(...);
extern "C" u32 sub_DllBattle_00001BA0(s32);
extern "C" s32 sub_DllBattle_00001BA8(s32);
extern "C" u32 sub_DllBattle_00001BB0(s32);
extern "C" s32 sub_DllBattle_00001BB8(s32);
extern "C" s32 sub_DllBattle_00001BC8(...);
extern "C" s32 sub_DllBattle_00001BD0(...);
extern "C" u32 sub_DllBattle_00001D68(...);
extern "C" s32 sub_DllBattle_00001D70(...);
extern "C" void sub_DllBattle_000584D4(gfl::grp::RenderTargetController *self, s32);


















extern s32 data_DllBattle_000DA978;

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

//! DllBattle:0x000A3C60 sub_DllBattle_000A3C60
static __forceinline void ChangeState(Unk_DllBattle_vtable_000E5F50 *self, u8 state, u8 next) {
    switch (state) {
    case 1:
    case 2:
        sub_DllBattle_00001610(self->m_e8);
        break;
    case 0:
        sub_DllBattle_00001608(self->m_e8);
        break;
    }
    self->m_f0 = state;
    self->m_f1 = next;
}
extern "C" void sub_DllBattle_000A3C60(Unk_DllBattle_vtable_000E5F50 *self) {
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    s32 *temp_r0_4;
    void *temp_r5;
    sub_DllBattle_00000190();
    temp_r5 = sub_DllBattle_00000208(sub_DllBattle_00000200(), 1U);
    temp_r0 = self->m_f0;
    switch (temp_r0) {
        /* switch 1; irregular */
    case 0:
        /* switch 1 */
        if (sub_DllBattle_00001B98(self->m_e8) != 0) {
            temp_r0_2 = sub_DllBattle_00001BA0(*(u32 *)((u8 *)self + 0xE8));
            sub_DllBattle_00001708(self->m_ec, temp_r0_2);
            sub_DllBattle_000584D4((gfl::grp::RenderTargetController *) self->m_e0, M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DA978) + (temp_r0_2 * 0x18))), s32 *, 8));
            return;
        }
        if (sub_DllBattle_00001BA8(*(u32 *)((u8 *)self + 0xE8)) != 0) {
            temp_r0_3 = sub_DllBattle_00001BB0(*(u32 *)((u8 *)self + 0xE8));
            if (sub_DllBattle_000016D0(self->m_e8, temp_r0_3) != 0) {
                temp_r0_4 = (s32 *)((u8 *)(&data_DllBattle_000DA978) + (temp_r0_3 * 0x18));
                self->m_dc = M2C_FIELD(temp_r0_4, u8 *, 0);
                self->m_f2 = M2C_FIELD(temp_r0_4, u8 *, 0xE);
                ChangeState(self, 1, 2);
            }
        } else if (sub_DllBattle_00001BB8(*(u32 *)((u8 *)self + 0xE8)) == 0) {
            if (sub_DllBattle_00000248((u8 *)temp_r5, 0x10, 0) != 0) {
                sub_DllBattle_00001BC8(self->m_e8, (u8)sub_DllBattle_00001D68(self->m_ec));
                return;
            }
            if (sub_DllBattle_00000248((u8 *)temp_r5, 0x20, 0) != 0) {
                int k97 = 4U;
                sub_DllBattle_00001BC8(self->m_e8, k97);
                return;
            }
            if ((sub_DllBattle_00001B80(self->m_e8) == 0) && (sub_DllBattle_00001BD0(self->m_ec) == -3)) {
                s32 arg1_185 = M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DA978) + ((u8) sub_DllBattle_00001D68(self->m_ec) * 0x18))), s32 *, 8);
                gfl::grp::RenderTargetController * arg0_185 = (gfl::grp::RenderTargetController *) self->m_e0;
                sub_DllBattle_000584D4(arg0_185, arg1_185);
                PlayIfIdle(self, 0x6000F);
            }
        } else {
            return;
        }
        return;
    case 1:
        /* switch 1 */
        if (((u32) self->m_f2 >= 0x22U) || (sub_DllBattle_00001D70(((u8 *)&self->unk_0[0]), self->m_e0, *(u8 *)((u8 *)self + 0xF2)) != 0)) {
            ChangeState(self, self->m_f1, 3);
        }
        return;
    default:
        /* switch 1 */
        sub_DllBattle_000003A8(0U, 0U, 0U);
        /* fallthrough */
    case 2:
        /* switch 1 */
        if (self->m_dc == 5) {
            sub_DllBattle_000003A8(0U, 0U, 0U);
        }
        self->m_24 = 1;
        return;
    }
}
