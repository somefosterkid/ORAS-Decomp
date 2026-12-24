//! DllPokeList:0x00008108 sub_DllPokeList_00008108
#include "types.h"
#include "DllPokeList/PokeListCursor.h"
#include "proto/sub_DllPokeList_000001A4.h"
#include "DllPokeList/sub_DllPokeList_00000694.h"
extern s32 data_DllPokeList_00011BA8[];
extern PokeListPaneRow data_DllPokeList_000116E8[];
extern "C" void sub_DllPokeList_000001C4(Unk_sub_004C6588_Arg0 *part);
extern "C" u32 sub_DllPokeList_0000026C(Unk_sub_004C6588_Arg0 *part);
extern "C" void sub_DllPokeList_00000274(u32 handle, u32 a, s32 b, u32 id, s32 c, s32 d);
extern "C" void sub_DllPokeList_00008108(PokeListWork *self, u32 p) {
    PokeListLayoutView *view = self->m_3c;
    s32 id = data_DllPokeList_00011BA8[view->m_4->FindSlot(p)];
    sub_DllPokeList_00000694(view->m_e4, sub_DllPokeList_000001A4(&view->m_c, 0), id);
}
