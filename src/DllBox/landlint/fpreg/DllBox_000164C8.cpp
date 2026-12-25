//@flags: fpreg
//! DllBox:0x000164C8 sub_DllBox_000164C8
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_000122D0.h"
#include "DllBox/sub_DllBox_000001D0.h"
#include "DllBox/Unk_000193B0.h"

struct Unk_DllBox_struct_0000CE78;

extern "C" s32 sub_DllBox_00000360(u32 box);
extern "C" u32 sub_DllBox_00000508(u32 a, u32 b, Unk_DllBoxSink *c);
extern "C" u32 sub_DllBox_00000510(Unk_main_vtable_005E0D68 *a, Unk_DllBoxSink *b);
extern "C" void sub_DllBox_0000EB80(Unk_DllBoxMenu *menu, u32 id);
extern "C" void sub_DllBox_000111F8(Unk_DllBoxUiCtx *obj, u32 text);
extern "C" void sub_DllBox_0001145C(Unk_DllBoxUiCtx *obj, u32 *p, s32 a, s32 b, s32 c, s32 d);
extern "C" void sub_DllBox_00012D5C(Unk_DllBox_struct_0000CE78 *arg0);
extern "C" u32 sub_DllBox_00012F30(Unk_DllBoxDispatch *p, Unk_DllBoxSink *a, u32 slot, u32 tray, u32 b, u32 c);
extern "C" u32 sub_DllBox_0001BBAC(Unk_DllBoxUiCtx *obj, u32 n, u32 tray, u32 slot);
extern "C" s32 sub_DllBox_0001CF18(Unk_DllBoxSlot *slot);

static inline s32 WaitInput(Unk_DllBoxMenu *menu, u32 text, const s32 &next)
{
    sub_DllBox_000111F8(menu->m_50->m_00, text);
    sub_DllBox_000001D0(0x60004, 0, -1, 0);
    menu->m_04.m_3c = next;
    return 0x53;
}

static __forceinline void GetPlace(Unk_DllBoxSlot *box, u16 *tray, u16 *slot)
{
    if (sub_DllBox_00000360(box->m_14) && tray && slot) {
        sub_DllBox_00000368(box->m_14, tray, slot);
    }
}

static __forceinline void GetPanePos(Unk_DllBoxUiCtx *obj, u16 *x, u16 *y)
{
    Vec3 pos;
    sub_DllBox_00000390(&pos, obj->m_04, 2, 0x161);
    *x = pos.x + 160.0f;
    *y = 120.0f - pos.y;
}

static __forceinline bool IsFull(Unk_DllBoxMenuView *view, Unk_DllBoxMenuCursor *c, u32 id)
{
    Unk_DllBoxHeld *sel = &view->m_held;
    u32 cur = sel->m_4f5;
    u32 tray = sel->m_4f4;
    u32 pos = cur;
    if (cur == 0xFE) {
        pos = 0;
        tray += 0x1E;
    } else if (pos == 0xFD) {
        pos = 0xFF;
    }
    u32 first = sel->m_4f6;
    u32 second = sel->m_4f7;
    u32 n = sub_DllBox_00012F30(&view->m_504, view->m_520, pos, tray, first, second);
    if (id == 0x95) {
        return cur == 0xFD || n > sub_DllBox_00000510(c->m_00->m_08, view->m_520);
    }
    u32 kind = id - 0x96;
    return kind == cur || n > sub_DllBox_00000508(c->m_00->m_04, kind, view->m_520);
}

extern "C" s32 sub_DllBox_000164C8(Unk_DllBoxMenu *menu)
{
    Unk_DllBoxMenuView *view = menu->m_50;
    Unk_DllBoxMenuCursor *c = &menu->m_04;
    switch (sub_DllBox_0001CF18(view->m_04)) {
    case 1:
        view->m_550 = 0;
        view->m_528 = 0;
        view->m_52a = 0;
        view->m_558 = 0;
        return 0x4D;
    case 4:
        sub_DllBox_000001D0(0x60006, 0, -1, 0);
        view->m_534 = 0;
        return 0x4C;
    case 5:
        {
            u32 id = sub_DllBox_000001E0(view->m_04->m_1c);
            if (id == 0x95) {
                sub_DllBox_0000EB80(menu, 0xFF);
            } else {
                if (id >= 0x96) {
                    sub_DllBox_0000EB80(menu, id - 0x96);
                } else {
                    sub_DllBox_00012D5C((Unk_DllBox_struct_0000CE78 *)view->m_00);
                }
            }
            Unk_DllBoxSlot *slot = view->m_04;
            u32 text = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
            return WaitInput(menu, text, 0x4B);
        }
    case 6:
        {
            sub_DllBox_0001145C(view->m_00, &c->m_24, 0, 1, 1, 1);
            sub_DllBox_000122D0(menu, 0, 0, -1);
            GetPlace(view->m_04, &view->m_528, &view->m_52a);
            view->m_544.m_00 = 3;
            u32 n = sub_DllBox_000003A0(c->m_00->m_00);
            view->m_544.m_04 = sub_DllBox_0001BBAC(view->m_00, n, view->m_528, view->m_52a);
            if (view->m_544.m_04 == n) {
                sub_DllBox_0000EB80(menu, 0xFF);
            } else {
                sub_DllBox_0000EB80(menu, view->m_544.m_04);
            }
            view->m_550 = 0;
            view->m_534 = 1;
            view->m_558 = 0;
            switch (c->m_1d) {
            case 0:
            case 1:
            case 2:
                return 0x51;
            }
            break;
        }
    case 0:
    case 2:
    case 3:
        break;
    default:
        {
            u32 id = sub_DllBox_000001E0(view->m_04->m_1c);
            if (IsFull(view, c, id)) {
                sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                break;
            }
            view->m_550 = 0;
            GetPanePos(view->m_00, &view->m_528, &view->m_52a);
            view->m_558 = 0;
            return 0x4D;
        }
    }
    return 0x4B;
}
