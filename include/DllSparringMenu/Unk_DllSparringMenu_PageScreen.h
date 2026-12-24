#ifndef DLLSPARRINGMENU_UNK_DLLSPARRINGMENU_PAGESCREEN_H
#define DLLSPARRINGMENU_UNK_DLLSPARRINGMENU_PAGESCREEN_H
#include "types.h"
#include "Unk_DllSparringMenu_vtable_00006ACC.h"
#include "Unk_DllSparringMenu_vtable_00006ACC_28.h"
#include "Unk_DllSparringMenu_vtable_00006ACC_28_0.h"
// The class and field names are guesses; offsets are the game's.
struct Unk_DllSparringMenu_Page {
    s32 m_type;
    s32 m_firstText;
    s32 m_8;
    u32 m_visibleMask;
    s32 m_10;
};
struct Unk_DllSparringMenu_PageScreen {
    u8 m_0[0x28];
    Unk_DllSparringMenu_vtable_00006ACC_28 *m_28;
    u8 m_2c[0x18];
    s32 m_44;
    s32 m_48;
    u8 m_4c[0x28];
    Unk_DllSparringMenu_Page m_pages[1];
};
// Guard word of a function-local static, followed by the static itself.
struct Unk_DllSparringMenu_IdsStatic {
    u32 m_guard;
    const s32 *m_ids;
};
#endif
