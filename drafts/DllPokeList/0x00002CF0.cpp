//@flags: O2
//! DllPokeList:0x00002CF0 sub_DllPokeList_00002CF0
#include "types.h"
#include "DllPokeList/PokeListCursor.h"
#include "DllPokeList/Unk_DllPokeList_Rodata12000.h"
#include "Unk_Rec12_DllPokeList_00000434.h"
#include "DllPokeList/Unk_DllPokeListVtable_000129D4.h"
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

extern "C" void sub_DllPokeList_00008C88(PokeListCursor *m, Unk_DllPokeList_ListParam *p);
extern "C" s32 sub_DllPokeList_000003E4(void *a0, s32 a1);
extern "C" s32 sub_DllPokeList_00008AB8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllPokeList_000003EC(void *a0);
extern "C" void sub_DllPokeList_0000042C(s32 a0, s32 a1);
extern "C" s32 sub_DllPokeList_000001A4(void *p, u32 a);
extern "C" void sub_DllPokeList_00000434(void *a0, s32 a1, s32 a2, Unk_Rec12_DllPokeList_00000434 *a3);
extern "C" void sub_DllPokeList_0000043C(s32 a0, Unk_Rec12_DllPokeList_00000434 *a1);

static __forceinline Unk_Rec12_DllPokeList_00000434 *Copy(Unk_Rec12_DllPokeList_00000434 &d, Unk_Rec12_DllPokeList_00000434 v) { d = v; return &d; }
static __forceinline void AddItem(u8 *work, u8 **view, s32 index, const s32 &y)
{
    s32 item = sub_DllPokeList_000003E4(work + 0x14, index);
    sub_DllPokeList_00008AB8(work, item, y, index);
    M2C_FIELD(*view, void (**)(u8 **, s32), 0x10)(view, item);
}
extern "C" u8 sub_DllPokeList_00002CF0(Unk_DllPokeListVtable_000129D4 *self)
{
    switch (self->m_44) {
    case 0: {
        Unk_DllPokeList_ListParam param = data_DllPokeList_00012000.m_130;
        sub_DllPokeList_00008C88(reinterpret_cast<PokeListCursor *>(self), &param);
        u8 *work = reinterpret_cast<u8 *>(self->m_24);
        u8 **view = M2C_FIELD(M2C_FIELD(work, u8 **, 0x40), u8 ***, 0x28);
        AddItem(work, view, 0, 200);
        sub_DllPokeList_000003EC(view);
        self->m_44++;
        return 0;
    }
    case 1: {
        sub_DllPokeList_0000042C(M2C_FIELD(reinterpret_cast<u8 *>(self->m_24), s32 *, 0x5C), 1);
        u8 *work = reinterpret_cast<u8 *>(self->m_24);
        Unk_Rec12_DllPokeList_00000434 copy;
        Unk_Rec12_DllPokeList_00000434 rec;
        sub_DllPokeList_00000434(work + 0x14, sub_DllPokeList_000001A4(M2C_FIELD(work, u8 **, 0x40) + 0xC, 0), 9, &rec);
        sub_DllPokeList_0000043C(M2C_FIELD(work, s32 *, 0x5C), Copy(copy, rec));
        self->m_44++;
        return 0;
    }
    case 2: {
        u8 *busy = M2C_FIELD(reinterpret_cast<u8 *>(self->m_1c), u8 **, 0x3C);
        if (busy != 0 && *busy == 0) {
            return 0;
        }
        return 1;
    }
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
}
