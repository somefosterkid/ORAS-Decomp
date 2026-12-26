//! DllKawaigari:0x00041DAC sub_DllKawaigari_00041DAC
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_00043060.h"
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

extern "C" void sub_DllKawaigari_00000CC8(Unk_DllKawaigari_00043060_Obj *obj);
extern "C" s32 sub_DllKawaigari_00000CD0(Unk_DllKawaigari_00043060_Obj *obj);
extern "C" s32 sub_DllKawaigari_00000CD8(Unk_DllKawaigari_00043060_Obj *obj);
extern "C" void sub_DllKawaigari_00000CE0(Unk_DllKawaigari_00043060_Obj *obj, s32 n);
extern "C" void *sub_DllKawaigari_00000630(void *a, int b);
extern "C" s32 sub_DllKawaigari_00000638(void *stick);
extern "C" void sub_DllKawaigari_00000650(void *stick, u16 *x, u16 *y);
extern "C" s32 sub_DllKawaigari_00000C90(void *a, u16 b, u16 c, int d);
extern "C" void sub_DllKawaigari_0001DADC(Unk_DllKawaigari_00043060 *self);
extern "C" void sub_DllKawaigari_00041BB8(Unk_DllKawaigari_00043060 *self, f32 diff);

static __forceinline s32 HitTest(void *list, u16 x, u16 y) {
    return sub_DllKawaigari_00000C90(list, x, y, 0x89);
}

extern "C" s32 sub_DllKawaigari_00041DAC(Unk_DllKawaigari_00043060 *self) {
    sub_DllKawaigari_00000CC8(self->m_9C);
    f32 value = M2C_FIELD(self->m_9C, f32 *, 0xC4);
    if (sub_DllKawaigari_00000CD0(self->m_9C) == 0) {
        self->m_A0 = value;
        Unk_DllKawaigari_00043060_Obj *obj = self->m_9C;
        if (obj != 0) {
            M2C_FIELD(M2C_FIELD(obj, void **, 0), s32 (**)(Unk_DllKawaigari_00043060_Obj *), 4)(obj);
            self->m_9C = 0;
        }
        sub_DllKawaigari_0001DADC(self);
        self->m_4C = 4;
        return 0;
    }
    if (sub_DllKawaigari_00000CD8(self->m_9C) != 0) {
    } else {
        void *stick = sub_DllKawaigari_00000630(self->m_8, 0);
        if (sub_DllKawaigari_00000638(stick) != 0) {
            u16 x;
            u16 y;
            sub_DllKawaigari_00000650(stick, &x, &y);
            if (HitTest(self->m_38->m_C, x, y) != 0) {
                sub_DllKawaigari_00000CE0(self->m_9C, 1);
            }
        }
    }
    f32 old = self->m_A0;
    if (old != value) {
        self->m_A0 = value;
        sub_DllKawaigari_00041BB8(self, (value - old) * -45.0f);
    }
    return 0;
}
