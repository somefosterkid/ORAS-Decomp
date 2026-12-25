#ifndef INCLUDE_DLLBATTLEPARTYSELECT_PARTYSELECTLISTS_H
#define INCLUDE_DLLBATTLEPARTYSELECT_PARTYSELECTLISTS_H
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_LayoutOwner.h"

struct Unk_main_Heap;
struct Unk_PartySelectView;
struct Unk_PartySelectContext {
    u8 unk_0[4];
    Unk_main_Heap *m_4;
    u8 unk_8[8];
    s32 m_10;
};
// the screen object of 0x00000E8C / 0x00000FEC (names by role)
struct Unk_PartySelectList : Unk_DllUSSecretBase_LayoutOwner {
    u8 unk_60[0x18];
    Unk_PartySelectContext *m_78;
    u8 unk_7c[8];
    Unk_PartySelectView *m_84;
};
// the view's static parameters
struct Unk_PartySelectViewParam {
    f32 m_0;
    f32 m_4[2];
    f32 m_c;
    f32 m_10;
    f32 m_14[3];
};
// the objects the list is filled from and their views (slot 2 releases)
struct Unk_PartySelectData {
    virtual void vf0();
    virtual void vf1();
    virtual void Release();
};
struct Unk_PartySelectDataView {
    virtual void vf0();
    virtual void vf1();
    virtual void Release();
};
struct Unk_PartySelectTable;
struct Unk_PartySelectSlot {
    u32 m_0;
    u8 unk_4[0x14];
};
#endif
