//! DllBattle:0x00097C28 sub_DllBattle_00097C28
#include "types.h"
#include "DllBattle/Btl_WazaView.h"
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

static __forceinline app::util::LytUtil &Lyt(Unk_DllBattle_vtable_000E5BC8 *self) {
    return M2C_FIELD(self, app::util::LytUtil *, 4);
}

static inline u8 GetKind(u8 i) {
    return data_DllBattle_000DAD28[i].unk_0;
}

static __forceinline void SetMsg(Unk_DllBattle_vtable_000E5BC8 *self, u32 a, u32 n) {
    sub_DllBattle_000016B8(Lyt(self), self->m_e0, a, data_DllBattle_00104AC8.m_4, n);
}

static __forceinline void Part1(Unk_DllBattle_vtable_000E5BC8 *obj1, u8 i_1) { sub_DllBattle_000584D4 ( obj1 -> m_e0 , data_DllBattle_000DAD28 [ i_1 ] . unk_8 ) ; Btl_PlayViewSeMasked ( obj1 , 0x6000F , obj1 -> m_104 ) ; }
extern "C" void sub_DllBattle_00097C28(Unk_DllBattle_vtable_000E5BC8 *self) {
    u8 *pad = Btl_GetPad();
    void *touch = Btl_GetTouch();
    switch (self->m_f0) {
    default:
        sub_DllBattle_000003A8(0, 0, 0);
    case 3:
        self->m_24 = 1;
        return;
    case 0:
        if (sub_DllBattle_00001B98(self->m_e8)) {
            u8 i = sub_DllBattle_00001BA0(self->m_e8);
            sub_DllBattle_00001708(self->m_ec, i);
            sub_DllBattle_000584D4(self->m_e0, data_DllBattle_000DAD28[i].unk_8);
        } else if (sub_DllBattle_00001BA8(self->m_e8)) {
            u8 i = sub_DllBattle_00001BB0(self->m_e8);
            if (sub_DllBattle_000016D0(self->m_e8, i)) {
                self->m_f3 = GetKind(i);
                self->m_f2 = data_DllBattle_000DAD28[i].unk_C[2];
                Btl_ChangeState(self, 1, 3);
            }
        } else if (!sub_DllBattle_00001BB8(self->m_e8)) {
            if (!sub_DllBattle_00000248(pad, 0x20, 0)) {
                if (sub_DllBattle_00000248(pad, 0x10, 0)) {
                    u8 i = sub_DllBattle_00001D68(self->m_ec);
                    if (sub_DllBattle_000016D0(self->m_e8, i)) {
                        sub_DllBattle_00001BC8(self->m_e8, i);
                    }
                } else if (!sub_DllBattle_00001B80(self->m_e8) && sub_DllBattle_00001BD0(self->m_ec) == -3) {
                    u8 i = sub_DllBattle_00001D68(self->m_ec);
                    Part1(self, i);
                }
            } else {
                if (sub_DllBattle_000016D0(self->m_e8, 4)) {
                    sub_DllBattle_00001BC8(self->m_e8, 4);
                }
            }
        }
        break;
    case 1:
        if (self->m_f2 >= 0x2C || sub_DllBattle_00001D70(Lyt(self), self->m_e0, self->m_f2)) {
            if (!((u8)sub_DllBattle_00001BB0(self->m_e8) == 5 && self->m_fc != 4 && sub_DllBattle_00001DC0(self->m_f8))) {
                Btl_ChangeState(self, self->m_f1, 4);
            } else {
                SetMsg(self, 0x63, 0x42);
                sub_DllBattle_000015F8(Lyt(self), self->m_e0, 0x60);
                Btl_ChangeState(self, 2, 4);
            }
        }
        break;
    case 2:
        if (sub_DllBattle_00000248(pad, 0x10, 0) || sub_DllBattle_00000248(pad, 0x20, 0) || sub_DllBattle_00000250(touch)) {
            sub_DllBattle_000015E8(Lyt(self), self->m_e0, 0x60);
            Btl_ChangeState(self, 0, 4);
        }
        break;
    }
}
