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

extern "C" void sub_DllUSSecretBase_000079B4(Unk_SecretBaseIconList *self, Unk_SBIconItem *main, Unk_SBIconItem **items, u32 count)
{
    Unk_SBIconSize size;
    if (count > 25) {
        sub_DllUSSecretBase_000001C0(0, 0, 0);
    }
    Clear(self);
    self->m_main.m_item = main;
    Unk_SBIconData *data = main->m_4;
    sub_DllUSSecretBase_00000188(data->m_4, &size);
    self->m_main.m_x = data->m_34 + (size.m_0[0] - 1) / 2;
    sub_DllUSSecretBase_00000188(data->m_4, &size);
    self->m_main.m_y = data->m_36 + (size.m_0[4] - 1) / 2;
    self->m_main.m_type = data->m_18;
    self->m_main.m_c = data->m_20;
    if (items != 0) {
        self->m_count = count;
        Unk_SBIcon *icon = self->m_icons;
        for (u32 i = 0; i < self->m_count; i++, items++, icon++) {
            icon->m_item = (*items);
            Unk_SBIconData *d = (*items)->m_4;
            sub_DllUSSecretBase_00000188(d->m_4, &size);
            icon->m_x = d->m_34 + (size.m_0[0] - 1) / 2;
            sub_DllUSSecretBase_00000188(d->m_4, &size);
            icon->m_y = d->m_36 + (size.m_0[4] - 1) / 2;
            icon->m_type = d->m_18;
        }
    }
}
