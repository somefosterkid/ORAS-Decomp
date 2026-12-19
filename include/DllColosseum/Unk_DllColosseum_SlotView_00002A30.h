#ifndef DLLCOLOSSEUM_UNK_DLLCOLOSSEUM_SLOTVIEW_00002A30_H
#define DLLCOLOSSEUM_UNK_DLLCOLOSSEUM_SLOTVIEW_00002A30_H
#include "types.h"
// g6t991: types of DllColosseum 0x00002A30 (where-space), which refreshes four player slots: each slot shows
// either a portrait (built through a temporary resource object) or a fallback pane, then an optional name tag.
// Offsets are the game's; names are guesses.
struct Unk_DllColosseum_SlotIndex {
    u8 unk_0[0xc];
    s8 m_icon[4];       // +0xC: -1 = none
    s8 m_name[4];       // +0x10
    s8 GetIcon(u32 i) const;
    s8 GetName(u32 i) const;
};
struct Unk_DllColosseum_SlotRes {
    u8 unk_0[4];
    void *m_heap4;
};
struct Unk_DllColosseum_SlotPos {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};
struct Unk_DllColosseum_SlotLayout {
    u8 unk_0[0x5c];
    void *m_lyt5C;
    u8 unk_60[0x78 - 0x60];
    Unk_DllColosseum_SlotRes *m_res78;
    u8 unk_7c[0xad - 0x7c];
    u8 m_showNamesAD;
    u8 unk_ae[2];
    Unk_DllColosseum_SlotPos m_namePosB0[4];
};
struct Unk_DllColosseum_SlotSrc {
    u8 unk_0[0x18];
    void *m_portrait18[4];
};
struct Unk_DllColosseum_SlotView {
    u8 unk_0[8];
    Unk_DllColosseum_SlotLayout *m_layout8;
    Unk_DllColosseum_SlotIndex *m_indexC;
    u8 unk_10[0x28 - 0x10];
    Unk_DllColosseum_SlotSrc *m_src28;
};
struct Unk_DllColosseum_PaneIds {
    u32 m_id[4];
};
struct Unk_DllColosseum_TexHolder {     // a temporary built by 0x00000378, released by 0x00000398
    u8 unk_0[0x10];
};
extern "C" void sub_DllColosseum_00000198(u32 a, u32 b, u32 c);
extern "C" void sub_DllColosseum_00000260(Unk_DllColosseum_SlotLayout *lyt, s32 group, u32 pane, u32 tex);
extern "C" void sub_DllColosseum_00000378(Unk_DllColosseum_TexHolder *t, s32 kind, void *heap);
extern "C" void sub_DllColosseum_00000380(void *portrait, Unk_DllColosseum_TexHolder *t);
extern "C" u32 sub_DllColosseum_00000388(Unk_DllColosseum_TexHolder *t);
extern "C" void sub_DllColosseum_00000390(Unk_DllColosseum_SlotLayout *lyt, s32 group, u32 pane, u32 tex);
extern "C" void sub_DllColosseum_00000398(Unk_DllColosseum_TexHolder *t);
extern "C" void sub_DllColosseum_000003A0(void *lyt, s32 group, u32 pane, Unk_DllColosseum_SlotPos *pos);
extern const u32 data_DllColosseum_00006494[4];
extern const Unk_DllColosseum_PaneIds data_DllColosseum_000066E8;
extern const Unk_DllColosseum_PaneIds data_DllColosseum_000066F8;
inline s8 Unk_DllColosseum_SlotIndex::GetIcon(u32 i) const
{
    if (i >= 4) {
        sub_DllColosseum_00000198(0, 0, 0);
        return -1;
    }
    return m_icon[i];
}
inline s8 Unk_DllColosseum_SlotIndex::GetName(u32 i) const
{
    if (i < 4) return m_name[i];
    sub_DllColosseum_00000198(0, 0, 0);
    return -1;
}
#endif
