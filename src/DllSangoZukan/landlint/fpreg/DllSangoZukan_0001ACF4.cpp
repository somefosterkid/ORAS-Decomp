//@flags: fpreg
//! DllSangoZukan:0x0001ACF4 sub_DllSangoZukan_0001ACF4
#include "types.h"
#include "Unk_DllSangoZukan_vtable_00030FAC.h"
#include "DllSangoZukan/Unk_ZukanReelRow.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0001ACF4_Arg0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000320.h"

extern "C" const Unk_sub_DllSangoZukan_0001ACF4_Panes data_DllSangoZukan_0002C0EC[];
extern "C" void sub_DllSangoZukan_00000410(void *window, void *screen, u32 pane, int visible);
extern "C" void sub_DllSangoZukan_000153D4(Unk_ZukanLinkData *data, const Unk_ZukanDexKey *key, Unk_ZukanDexInfo *info);
extern "C" u32 sub_DllSangoZukan_000009C0(void *names, u32 no, u32 form);
extern "C" void sub_DllSangoZukan_0001A040(Unk_ZukanLinkIcons *a0, void *screen, u32 pane, int a3, int state);
extern "C" void sub_DllSangoZukan_000009C8(void *window, void *screen, u32 pane, u32 no);
extern "C" void sub_DllSangoZukan_00000408(void *window, void *screen, u32 pane, Unk_ZukanLinkMsg *msg, u32 id);

extern "C" void sub_DllSangoZukan_0001ACF4(Unk_DllSangoZukan_vtable_00030FAC *self)
{
    for (int i = 0; i < 9; i++) {
        Unk_ZukanLink *host = self->m_link284;
        int visible = 0;
        sub_DllSangoZukan_00000410(host->m_target->m_54, self->m_2a8, data_DllSangoZukan_0002C0EC[i].m_10, visible);
        sub_DllSangoZukan_00000410(self->m_link284->m_target->m_54, self->m_2a8, data_DllSangoZukan_0002C0EC[i].m_24, 1);
        sub_DllSangoZukan_00000410(self->m_link284->m_target->m_54, self->m_2a8, data_DllSangoZukan_0002C0EC[i].m_20, 1);
    }
    sub_DllSangoZukan_00000320(self->m_2a8, 4, 1);
    for (int i = 0; i < 9; i++) {
        const Unk_ZukanLinkEntry &entry = self->m_link284->m_4c.m_1c[i];  // needed for the match
        Unk_ZukanLinkData *data = self->m_link284->m_3c;
        u16 no = self->m_link284->m_4c.m_1c[i].m_no;
        Unk_ZukanDexInfo info;
        {  // needed for the match
            Unk_ZukanDexKey key;
            key.m_no = no;
            key.m_form = entry.m_form;
            key.m_sex = entry.m_sex;
            key.m_4 = entry.m_flag8 != 0;
            key.m_5 = 0;
            key.m_8 = data->m_24;
            sub_DllSangoZukan_000153D4(data, &key, &info);
            info.m_24 = info.m_20 = sub_DllSangoZukan_000009C0(data->m_4c->m_c, key.m_no, key.m_form);
        }
        sub_DllSangoZukan_0001A040(self->m_link284->m_38, self->m_2a8, data_DllSangoZukan_0002C0EC[i].m_28, 0, info.m_state);
        sub_DllSangoZukan_000009C8(self->m_link284->m_target->m_54, self->m_2a8, data_DllSangoZukan_0002C0EC[i].m_2c, no);
        Unk_ZukanLinkMsg *msg;
        u32 id;
        switch (self->m_link284->m_4c.m_b86) {
        case 2:
        case 3:
            id = info.m_20;
            msg = self->m_link284->m_34->Msg(3);
            break;
        default:
            id = info.m_24;
            msg = self->m_link284->m_34->Msg(2);
            break;
        }
        Unk_ZukanLinkTarget *window = self->m_link284->m_target;
        sub_DllSangoZukan_00000408(window->m_54, self->m_2a8, data_DllSangoZukan_0002C0EC[i].m_30, msg, id);
    }
    self->m_2f6 = 0;
}
