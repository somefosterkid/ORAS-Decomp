//@flags: fpreg
//! DllTownmap:0x000027D4 sub_DllTownmap_000027D4
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/Unk_DllTownmap_MapView_0000A594.h"
#include "DllTownmap/Unk_DllTownmap_Obj7D.h"
#include "DllTownmap/Unk_DllTownmap_Obj7C.h"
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

extern "C" void sub_DllTownmap_00000198(void *, s32);
extern "C" void sub_DllTownmap_000001F8(void *, s32);
extern "C" void sub_DllTownmap_00000278(void *, s32, s32, s32);
extern "C" Unk_DllTownmap_PlaceRecord *sub_DllTownmap_000002D0(void *, s32, s32);
extern "C" void sub_DllTownmap_00000458(u32, u32, u32);
extern "C" void *sub_DllTownmap_00000460(void *);
extern "C" s32 sub_DllTownmap_00000468(void *, s32);
extern "C" void sub_DllTownmap_00000470(void *, u16, s32);
extern "C" void sub_DllTownmap_00000478(void *, s32, s32);
extern "C" void sub_DllTownmap_00000480(void *, s32);
extern "C" s32 sub_DllTownmap_00002190(u8 *, s32);
extern "C" s32 sub_DllTownmap_00003080(u8 *, s32);
extern "C" s32 sub_DllTownmap_00003208(u8 *, s32, s32, f32);
extern "C" void sub_DllTownmap_0000597C(u8 *, s32);
extern "C" void sub_DllTownmap_00005D98(void *, u16);
extern "C" void sub_DllTownmap_0000781C(void *, s32, s32, s32);

static __forceinline void ShowMessage(u8 *self, u16 msg)
{
    void *text = sub_DllTownmap_00000460(M2C_FIELD(self, void **, 0x5C));
    s32 handle = sub_DllTownmap_00000468(M2C_FIELD(self, void **, 0x5C), 0);
    sub_DllTownmap_00000470(text, msg, handle);
    sub_DllTownmap_00000478(M2C_FIELD(self, void **, 0xA0), 0x24, handle);
    M2C_FIELD(self, s32 *, 0xDC) = 1;
    sub_DllTownmap_000001F8(M2C_FIELD(self, void **, 0xA0), 1);
    sub_DllTownmap_0000781C(M2C_FIELD(self, void **, 0xA4), 1, 1, 1);
    Unk_DllTownmap_Obj7D *panel = M2C_FIELD(self, Unk_DllTownmap_Obj7D **, 0xC8);
    M2C_FIELD(panel, bool *, 0x7C) = false;
    panel->Set7D(false);
}

static __forceinline void SetShown(u8 *table, s32 shown)
{
    s32 shown_in = shown;
    if (M2C_FIELD(table, void **, 0x98) != 0) {
        sub_DllTownmap_00000480(M2C_FIELD(table, void **, 0x98), shown_in);
    }
    s32 shown_in_2 = shown;
    if (M2C_FIELD(table, void **, 0x84) != 0) {
        sub_DllTownmap_000001F8(M2C_FIELD(table, void **, 0x84), shown_in_2);
    }
    sub_DllTownmap_00000198(table, shown);
}

static __forceinline void PlayDecide(u8 *self)
{
    sub_DllTownmap_00000278(M2C_FIELD(self, void **, 0x5C), 0, 0x90, 0);
    sub_DllTownmap_00000278(M2C_FIELD(self, void **, 0x5C), 0, 0x95, 0);
    sub_DllTownmap_00000278(M2C_FIELD(self, void **, 0x5C), 0, 0x93, 0);
}

extern "C" void sub_DllTownmap_000027D4(Unk_DllTownmap_vtable_0000F1A4 *arg0, s32 arg1, f32 arg_s0)
{
    u8 *self = (u8 *)arg0;
    s32 place = M2C_FIELD(M2C_FIELD(self, u8 **, 0xA4), s32 *, 0xEC);
    if (M2C_FIELD(self, u8 *, 0xCC) == 2) {
        sub_DllTownmap_0000597C(self, place);
    }
    bool const &c0 = false; M2C_FIELD(M2C_FIELD(self, u8 **, 0xC0), bool *, 0x7C) = c0;
    bool const &c1 = false; M2C_FIELD(M2C_FIELD(self, u8 **, 0xB4), bool *, 0xAC) = c1;
    bool const &c2 = false; M2C_FIELD(M2C_FIELD(self, u8 **, 0xBC), bool *, 0xB4) = c2;
    bool const &c3 = false; M2C_FIELD(M2C_FIELD(self, u8 **, 0xB8), bool *, 0xAC) = c3;
    sub_DllTownmap_0000781C(M2C_FIELD(self, void **, 0xA4), 0, 1, 1);
    sub_DllTownmap_000001F8(M2C_FIELD(self, void **, 0xA0), 0);
    Unk_DllTownmap_Obj7D *panel = M2C_FIELD(self, Unk_DllTownmap_Obj7D **, 0xC8);
    { bool *at = &M2C_FIELD(panel, bool *, 0x7C); bool const &c4 = false; *at = c4;
     }panel->Set7D(false);
    switch (M2C_FIELD(self, u8 *, 0xCC)) {
    default:
        sub_DllTownmap_00000458(0, 0, 0);
        break;
    case 2:
        sub_DllTownmap_00005D98(M2C_FIELD(self, void **, 0xC0), sub_DllTownmap_000002D0(M2C_FIELD(self, void **, 0x94), place, 0)->m_id4);
        M2C_FIELD(self, Unk_DllTownmap_Obj7C **, 0xC0)->Set7C(true);
        sub_DllTownmap_00000198(M2C_FIELD(self, void **, 0xC0), 0);
        break;
    case 3:
        if (sub_DllTownmap_00003208(self, place, arg1, arg_s0)) {
            sub_DllTownmap_0000597C(self, place);
            bool const &c5 = true; M2C_FIELD(M2C_FIELD(self, u8 **, 0xB4), bool *, 0xAC) = c5;
        } else {
            ShowMessage(self, 0xA);
        }
        SetShown(M2C_FIELD(self, u8 **, 0xB4), 0);
        break;
    case 4:
        if (sub_DllTownmap_00003080(self, place)) {
            sub_DllTownmap_0000597C(self, place);
            PlayDecide(self);
            bool const &c6 = true; M2C_FIELD(M2C_FIELD(self, u8 **, 0xBC), bool *, 0xB4) = c6;
        } else {
            ShowMessage(self, 0xA);
        }
        SetShown(M2C_FIELD(self, u8 **, 0xBC), 0);
        break;
    case 5:
        if (sub_DllTownmap_00002190(self, place)) {
            sub_DllTownmap_0000597C(self, place);
            PlayDecide(self);
            bool const &c7 = true; M2C_FIELD(M2C_FIELD(self, u8 **, 0xB8), bool *, 0xAC) = c7;
        } else {
            ShowMessage(self, 0xA);
        }
        SetShown(M2C_FIELD(self, u8 **, 0xB8), 0);
        break;
    }
}
