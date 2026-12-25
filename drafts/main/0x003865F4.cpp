//! 0x003865F4 sub_main_003865F4
#include "types.h"
#include "Unk_main_vtable_005DBD7C.h"
#include "Unk_main_vtable_005DDDB8.h"
#include "Unk_RelPtrCalls.h"
#include "main/Unk_sub_main_003864B8_Arg0.h"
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

extern "C" Unk_main_vtable_005DBD7C *sub_main_0039D904(void *obj, u32 a, u8 *name, u8 b, s32 c, s32 d);
extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align, s32 flag);
extern "C" void sub_main_0038673C(void *obj, f32 a, f32 b, f32 c);

static __forceinline u8 * Piece1(Unk_sub_main_003864B8_List *list, s32 index) { return (list != 0) ? (u8 *)M2C_FIELD(list, Unk_RelPtr *, 0x28 + index * 0x10).Get() : 0; }
extern "C" __softfp void sub_main_003865F4(Unk_main_vtable_005DDDB8 *self, Unk_sub_main_003864B8_Arg1 *arg1, u32 arg2, Unk_sub_main_003864B8_Arg3 *arg3, s32 index, f32 p6, f32 p7, f32 p8)
{
    if (arg3 == 0) {
        return;
    }
    Unk_sub_main_003864B8_Data *data = *arg3->m_20;
    Unk_sub_main_003864B8_List *list = (Unk_sub_main_003864B8_List *)M2C_FIELD(data, Unk_RelPtr *, 0x58).Get();
    u8 *name;
    name = Piece1(list, index);
    Unk_sub_main_003864B8_Arg1 * arg1_in = arg1;
    Unk_main_vtable_005DBD7C *node = sub_main_0039D904(arg1_in, arg2, name, 0, 0, 0);
    node = nw::ut::CheckedCast(node, &data_0062B128);
    M2C_FIELD(self, Unk_main_vtable_005DBD7C **, 0x20) = node;
    self->m_8 = M2C_FIELD(arg3, f32 *, 4);
    self->m_c = index;
    self->m_80 = 1;
    self->m_84 = 1e+08f;
    self->m_88 = 1e+08f;
    self->m_8c = 3;
    self->m_a0 = 1.0f;
    M2C_FIELD(self, f32 *, 0x94) = p6;
    M2C_FIELD(self, f32 *, 0x98) = p7;
    M2C_FIELD(self, f32 *, 0x9c) = p8;
    Unk_sub_main_003864B8_Heap *heap = arg1->m_4;
    s32 align = heap->vf7();
    self->m_owned90 = sub_main_0012BB30(heap, 0x200, align, 1);
    sub_main_0038673C(self->m_owned90, M2C_FIELD(self, f32 *, 0x94), M2C_FIELD(self, f32 *, 0x98), M2C_FIELD(self, f32 *, 0x9c));
}
