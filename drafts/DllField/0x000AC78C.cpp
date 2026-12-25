//@flags: fpreg
//! DllField:0x000AC78C sub_DllField_000AC78C
#include "types.h"
#include "DllField/Unk_DllField_AC78C.h"

extern "C" void sub_DllField_00003A00(void *, u32, u32);
extern "C" void sub_DllField_000008A0(void *, u32, u32);
extern "C" void sub_DllField_00001318(Unk_DllField_AC78C_Anim *, s32, f32);
extern "C" s32 sub_DllField_000019F0(Unk_DllField_AC78C_List *, u16, Unk_DllField_AC78C_Entry *);
extern "C" u32 sub_DllField_00002850(void);
extern "C" s32 sub_DllField_00003450(Unk_DllField_AC78C_Party *, u16);
extern "C" Unk_DllField_AC78C_Species *sub_DllField_000034F8(u16);
extern "C" u16 sub_DllField_000035A0(Unk_DllField_AC78C_Party *, u16);
extern "C" f32 sub_DllField_00003C68(Unk_DllField_AC78C_Anim *, s32);
extern "C" s32 sub_DllField_00003E80(Unk_DllField_AC78C_Party *);
extern "C" u16 sub_DllField_00003E88(Unk_DllField_AC78C_Party *, u16);
extern "C" s32 sub_DllField_00003E90(Unk_DllField_AC78C_Party *, u16);
extern "C" s32 sub_DllField_00003E98(Unk_DllField_AC78C_Party *, u16);
extern "C" s32 sub_DllField_00003EA0(Unk_DllField_AC78C_Game *);
extern "C" s32 sub_DllField_00003EA8(Unk_DllField_AC78C_Box *, u16, Unk_DllField_AC78C_Slot *, s32);
extern "C" void sub_DllField_0007412C(Unk_DllField_AC78C_View *, s32, s32, s32);
extern "C" void sub_DllField_00074630(Unk_DllField_AC78C_View *, s32, s32, s32);
extern "C" s32 sub_DllField_00088F00(u16, Unk_DllField_AC78C_Entry *);

static __forceinline bool FindInParty(Unk_DllField_AC78C_Party *party, s32 value) {
    for (s32 i = 0; i < sub_DllField_00003E80(party); i++) {
        s32 id = sub_DllField_000035A0(party, sub_DllField_00003E88(party, i));
        if (sub_DllField_00003E90(party, id) != 0 && sub_DllField_00003E98(party, id) == value && sub_DllField_00003450(party, id) != 0) {
            return true;
        }
    }
    return false;
}

static __forceinline bool FindInBox(Unk_DllField_AC78C *self, s32 value) {
    {
        Unk_DllField_AC78C_Slot *slot = &self->m_2c;
        Unk_DllField_AC78C_Game *game = self->m_0c->m_60->m_1c;
        Unk_DllField_AC78C_Box *box = &game->m_00->m_20400;
        s32 skip = sub_DllField_00003EA0(game);
        for (s32 i = 0; i < sub_DllField_00002850(); i++) {
            if (i != skip && sub_DllField_00003EA8(box, i, slot, 0) == 1 && sub_DllField_000034F8(slot->m_2)->m_10 == value) {
                return true;
            }
        }
    }
    return false;
}

static __forceinline bool FindInList(Unk_DllField_AC78C *self, s32 value) {
    Unk_DllField_AC78C_List *list = &self->m_0c->m_60->m_1c->m_00->m_19ddc;
    for (s32 i = 0; i < 0x5A; i++) {
        Unk_DllField_AC78C_Entry entry;
        if (sub_DllField_00088F00(i, &entry) != 0 && entry.m_6 == value && sub_DllField_000019F0(list, i, &entry) != 0 && entry.m_0 == 5 && entry.m_c != 1) {
            return true;
        }
    }
    return false;
}

static __forceinline void SetPane(void *pane, u32 index, bool on) {
    if (on) {
        sub_DllField_00003A00(pane, index, 0);
    } else {
        sub_DllField_000008A0(pane, index, 0);
    }
}

static __forceinline void SeekNearEnd(Unk_DllField_AC78C_View *view, s32 anim) {
    sub_DllField_00001318(view->m_a0, anim, sub_DllField_00003C68(view->m_a0, anim) - 2.0f);
}

extern "C" void sub_DllField_000AC78C(Unk_DllField_AC78C *self, s32 value) {
    bool inParty = FindInParty(self->m_0c->m_60->m_1c->m_190, value);
    SetPane(self->m_24, 0, inParty);
    sub_DllField_0007412C(self->m_10, 1, 0xC, inParty);
    if (inParty) {
        sub_DllField_00074630(self->m_10, 1, 9, 1);
        SeekNearEnd(self->m_10, 9);
    }
    bool inBox = FindInBox(self, value);
    SetPane(self->m_24, 1, inBox);
    sub_DllField_0007412C(self->m_10, 1, 0xD, inBox);
    if (inBox) {
        sub_DllField_00074630(self->m_10, 1, 0xA, 1);
        SeekNearEnd(self->m_10, 0xA);
    }
    bool inList = FindInList(self, value);
    SetPane(self->m_24, 2, inList);
    sub_DllField_0007412C(self->m_10, 1, 0xE, inList);
    if (inList) {
        sub_DllField_00074630(self->m_10, 1, 0xB, 1);
        SeekNearEnd(self->m_10, 0xB);
    }
}
