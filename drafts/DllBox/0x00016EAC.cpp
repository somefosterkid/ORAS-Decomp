//@flags: fpreg
//! DllBox:0x00016EAC sub_DllBox_00016EAC
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_000122D0.h"
#include "proto/sub_DllBox_00011A14.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "DllBox/Unk_DllBox_000112B0.h"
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

extern "C" void sub_DllBox_000118B4(Unk_DllBoxMenu *, u32, s32);
extern "C" u32 sub_DllBox_00012334(Unk_DllBoxSlot *slot, u32 text);
extern "C" void sub_DllBox_000001B8(void *layout, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBox_00000328(void *layout, s32 a1, s32 a2);
extern "C" s32 sub_DllBox_00000348(void *layout, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllBox_00000350(void *layout, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllBox_00000390(Vec3 *out, void *layout, s32 kind, u32 pane);
extern "C" u32 *sub_DllBox_00012938(u8 *list, u32 n);
extern "C" void sub_DllBox_0000E160(u8 *list);
extern "C" void sub_DllBox_0000E0C4(Unk_DllBoxUiCtx *ui, u8 *list);
extern "C" void sub_DllBox_00010568(void *ui, void *list, s32 n);
extern "C" void sub_DllBox_00010600(void *ui, void *list, s32 n);
extern "C" u32 sub_DllBox_000112B0(Unk_DllBoxSlot *slot, s32 key);
extern "C" void sub_DllBox_000002B0(u32, Unk_Tiny65_E *a0, u32 a1);
extern "C" void sub_DllBox_0000DF94(Unk_DllBoxUiCtx *ui, u32 *pane);
extern "C" s32 sub_DllBox_0001145C(void *ui, void *list, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllBox_0000F1F0(Unk_DllBoxUiCtx *ui, u8 *data, f32 offsetY);

static __forceinline void SwitchAnim(Unk_DllBoxUiCtx *ui, s32 anim)
{
    sub_DllBox_00000348(ui->m_04, 2, 6, 0);
    sub_DllBox_00000350(ui->m_04, 2, anim, 1, 1);
}

static __forceinline void SetPanes(s32 on, Unk_DllBoxUiCtx *ui)
{
    sub_DllBox_000001B8(ui->m_04, 2, 0x10C, on);
    sub_DllBox_000001B8(ui->m_04, 2, 0x10E, on);
}

extern "C" s32 sub_DllBox_00016EAC(Unk_DllBoxMenu *menu) {
    Unk_DllBoxMenuView *view;
    Unk_DllBoxMenuCursor *cursor;
    Unk_DllBoxSlot *slot;
    Unk_DllBoxUiCtx *ui;
    u32 *pane;
    u8 index;
    view = menu->m_50;
    cursor = &menu->m_04;
    u32 &state = M2C_FIELD(view, u32 *, 0x558);
    switch (state) {
    case 0:
        {
            if (M2C_FIELD(cursor, u16 *, 0x20) == 0xFF) {
                sub_DllBox_000118B4(menu, 0x11, cursor->m_1e);
            } else {
                sub_DllBox_000118B4(menu, 0x10, cursor->m_1e);
            }
            slot = view->m_04;
            sub_DllBox_000122D0(menu, 1, 0, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
            view->m_4fc = (u8)(cursor->m_1e - 0x1E);
            view->m_4fd = 0xFE;
            view->m_4fe = 1;
            view->m_4ff = 1;
            u8 * val_5 = (u8 *)(&view->m_08);
            sub_DllBox_0000E160(val_5);
            sub_DllBox_0000E0C4(view->m_00, (u8 *)(&view->m_08));
            view->m_534 = 0;
            SwitchAnim(view->m_00, 7);
            view->m_558++;
            break;
        }
    case 1:
        const s32 &k = 2;
        const s32 kept1 = 8;
        if (sub_DllBox_00000328(view->m_00->m_04, k, 7)) {
            s32 val = 7;
            sub_DllBox_00000348(view->m_00->m_04, 2, val, 0);
            SwitchAnim(view->m_00, kept1);
            ui = view->m_00;
            u8 * val_4 = (u8 *)(&view->m_08);
            pane = sub_DllBox_00012938(val_4, 1);
            Vec3 from;
            Vec3 to;
            sub_DllBox_00000390(&from, ui->m_04, 2, 0x5A);
            sub_DllBox_00000390(&to, ui->m_04, 2, *pane);
            M2C_FIELD(view, f32 *, 0x54C) = to.y - from.y;
            view->m_550 = 1;
            view->m_558++;
        }
        break;
    case 2:
        const s32 &k_2 = kept1;
        if (sub_DllBox_00000328(view->m_00->m_04, 2, k_2)) {
            s32 val_2 = kept1;
            sub_DllBox_00000348(view->m_00->m_04, 2, val_2, 0);
            sub_DllBox_00010600(view->m_00, &view->m_08, 3);
            pane = sub_DllBox_00012938((u8 *)(&view->m_08), 1);
            sub_DllBox_0000DF94(view->m_00, pane);
            view->m_558++;
        }
        break;
    case 3:
        {
            s32 val_3 = 2;
            if (sub_DllBox_00000328(view->m_00->m_04, val_3, 3)) {
                sub_DllBox_00010568(view->m_00, &view->m_08, 3);
                slot = view->m_04;
                u32 r_ = sub_DllBox_000112B0(slot, 0x80);
                index = r_;
                sub_DllBox_000002B0(r_, slot->m_1c, index);
                sub_DllBox_000122D0(menu, 1, 0, sub_DllBox_00012334(view->m_04, 0x80));
                view->m_558++;
            }
            break;
        }
    case 4:
        SetPanes(1, view->m_00);
        sub_DllBox_00011A14(view->m_00, 0x19, &menu->m_54, view->m_520, 0);
        view->m_558++;
        break;
    case 5:
        sub_DllBox_0001145C(view->m_00, &cursor->m_24, 1, 1, 1, 0);
        view->m_558 = 0;
        return 0x26;
    }
    if (view->m_550 == 1) {
        sub_DllBox_0000F1F0(view->m_00, (u8 *)(&view->m_08), M2C_FIELD(view, f32 *, 0x54C));
    }
    return 0x25;
}
