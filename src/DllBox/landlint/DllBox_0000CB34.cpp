//! DllBox:0x0000CB34 sub_DllBox_0000CB34
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
extern "C" void sub_DllBox_0001145C(Unk_DllBoxUiCtx *ctx, u32 *bits, int a, int b, int c, int d);
extern "C" s32 sub_DllBox_000020AC(Unk_DllBoxMenu *menu);
extern "C" void sub_DllBox_0000FE38(Unk_DllBoxMenu *menu, s32 delta);
extern "C" void sub_DllBox_0000FDC0(Unk_DllBoxMenu *menu, s32 from, s32 to, s32 kind, s32 flag);
static __forceinline void Put(Unk_DllBoxMenuView *v, u32 *bits, int a = 0, int b = 0, int c = 0, int d = 0) { sub_DllBox_0001145C(v->m_00, bits, a, b, c, d); }
extern "C" void sub_DllBox_0000CB34(Unk_DllBoxMenu *menu)
{
    Unk_DllBoxMenuCursor &cur = menu->m_04;
    Put(menu->m_50, &cur.m_24);
    s32 kind = sub_DllBox_000020AC(menu);
    s16 from = cur.m_20;
    sub_DllBox_0000FE38(menu, -1);
    sub_DllBox_0000FDC0(menu, from, cur.m_20, kind, 1);
}
