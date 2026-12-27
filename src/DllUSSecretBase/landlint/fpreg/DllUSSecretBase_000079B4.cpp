//@flags: fpreg
//! DllUSSecretBase:0x000079B4 sub_DllUSSecretBase_000079B4
#include "DllUSSecretBase/Unk_SecretBaseIconList.h"

static __forceinline void Clear(Unk_SecretBaseIconList *self) {
    self->m_main.m_item = 0;
    self->m_main.m_x = 0;
    self->m_main.m_y = 0;
    self->m_main.m_c = 0.0f;
    self->m_main.m_type = 9;
    Unk_SBIcon *icon = self->m_icons;
    for (u32 i = 0; i < 25; i++, icon++) {
        icon->m_x = 0;
        icon->m_y = 0;
        icon->m_type = 9;
        icon->m_item = 0;
    }
    self->m_count = 0;
}

extern "C" void sub_DllUSSecretBase_000079B4(Unk_SecretBaseIconList *self, Unk_SBIconItem *main, Unk_SBIconItem **items, u8 count)
{
    u16 h0;
    bool h13 = count > 25;
    Unk_SBIconSize size;
    Unk_SBIconItem * h4;
    if (h13) {
        sub_DllUSSecretBase_000001C0(0, 0, 0);
    }
    Clear(self);
    Unk_SecretBaseIconList * h3 = self;  // needed for the match
    h3->m_main.m_item = main;
    Unk_SBIconData *data = main->m_4;
    sub_DllUSSecretBase_00000188(data->m_4, &size);
    u16 h1 = data->m_34;
    self->m_main.m_x = h1 + (size.m_0[0] - 1) / 2;
    sub_DllUSSecretBase_00000188(data->m_4, &size);
    s32 h10 = size.m_0[4];
    h0 = data->m_36;
    u16 h12 = h10;
    self->m_main.m_y = h0 + (h12 - 1) / 2;
    Unk_SBIconData * h9 = data;  // needed for the match
    s32 h7 = h9->m_18;
    self->m_main.m_type = h7;
    self->m_main.m_c = h9->m_20;
    u8 h17 = count;
    if (items != 0) {
        self->m_count = h17;
        Unk_SBIcon *icon = self->m_icons;
        for (u32 i = 0; i < self->m_count; i++, items++, icon++) {
            h4 = *items;
            icon->m_item = (h4);
            Unk_SBIconData *d = (h4)->m_4;
            sub_DllUSSecretBase_00000188(d->m_4, &size);
            icon->m_x = d->m_34 + (size.m_0[0] - 1) / 2;
            sub_DllUSSecretBase_00000188(d->m_4, &size);
            s32 h14 = size.m_0[4] - 1;
            u16 h6 = d->m_36;
            u16 h16 = h6;
            icon->m_y = h16 + (h14) / 2;
            icon->m_type = d->m_18;
        }
    }
}
