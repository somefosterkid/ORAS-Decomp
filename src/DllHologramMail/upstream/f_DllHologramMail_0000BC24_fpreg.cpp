//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllHologramMail/unsorted/f_DllHologramMail_0000BC24.cpp
// file: src/main/unsorted/f_DllHologramMail_0000BC24__DllHologramMail_0x0000BC24.cpp
// Steps of the network mail screens and the hall of fame events. All names are guesses.
#include "types.h"
#include "DllHologramMail/upstream/f_DllHologramMail_0000BC24_classes.h"

//! DllHologramMail:0x0000BC24 f_DllHologramMail_0000BC24
extern "C" {
void f_DllHologramMail_00000210(void*, u32, u32, u32);
void f_DllHologramMail_000062A4(Unk_MainViews*, u32);
void f_DllHologramMail_00000218(void*, u32);
void f_DllHologramMail_0000802C(void*, u32);
void f_DllHologramMail_000004F8(void*, u32*, f32*);
void f_DllHologramMail_00006B14(Unk_MainList*, u16, u16, u32);
}
static inline void HideButtons(Unk_MainList* list, u32 on) {
    f_DllHologramMail_00000210(list->unk_5C, 0, 0x2D, on);
    f_DllHologramMail_00000210(list->unk_5C, 0, 0x33, on);
}

static inline void ShowList(Unk_MainList* list, u32 on, u32 busy) {
    f_DllHologramMail_00000210(list->unk_5C, 0, 0x5A, on);
    list->unk_A9 = busy;
    f_DllHologramMail_00000218(list->unk_AC, on);
}

static inline void PlaceList(Unk_MainList* list) {
    u32 index;
    f32 offset;
    f_DllHologramMail_000004F8(list->unk_88, &index, &offset);
    f_DllHologramMail_00006B14(list, index, static_cast<u32>(offset), list->unk_90);
}

extern "C" void f_DllHologramMail_0000BC24(Unk_NetworkMain* me) {
    HideButtons(me->m_views->m_list, 0);
    f_DllHologramMail_000062A4(me->m_views, 0);
    ShowList(me->m_views->m_list, 1, 0);
    f_DllHologramMail_0000802C(me->m_views->m_list->unk_8C, 0);
    Unk_MainList* list = me->m_views->m_list;
    PlaceList(list);
    ShowList(list, 1, 0);
}

