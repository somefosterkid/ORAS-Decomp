//! DllBox:0x000139B8 sub_DllBox_000139B8
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "DllBox/sub_DllBox_0001145C.h"
#include "DllBox/sub_DllBox_000118B4.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_000122D0.h"
static __forceinline void Put(Unk_DllBoxMenuView *v, u32 *bits, s32 a = 0, s32 b = 0, s32 c = 0, s32 d = 0) { sub_DllBox_0001145C(v->m_00, bits, a, b, c, d); }
extern "C" u32 sub_DllBox_000139B8(Unk_DllBoxMenu *menu)
{
    Unk_DllBoxMenuCursor &cur = menu->m_04;  // needed for the match
    Put(menu->m_50, &cur.m_24);
    sub_DllBox_000118B4(menu, 0x1c, cur.m_1e);
    Unk_DllBoxSlot *slot = menu->m_50->m_04;
    u32 id = sub_DllBox_000001E0(slot->m_1c);
    u32 text = sub_DllBox_00012334(slot, id);
    sub_DllBox_000122D0(menu, 1, 0, text);
    return 0x32;
}
