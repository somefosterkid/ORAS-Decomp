//@flags: fpreg
//! DllSangoZukan:0x00011380 sub_DllSangoZukan_00011380
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00011380.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0001A040_Arg0.h"

extern "C" Unk_DllSangoZukan_11380_Row data_DllSangoZukan_0002C0EC[];
extern "C" void sub_DllSangoZukan_00000320(Unk_DllSangoZukan_11380_Screen *screen, u32 a, u32 b);
extern "C" void sub_DllSangoZukan_00000408(Unk_DllSangoZukan_11380_Layout *layout, Unk_DllSangoZukan_11380_Screen *screen, u32 pane, Unk_DllSangoZukan_11380_Text *text, u32 id);
extern "C" void sub_DllSangoZukan_00000410(Unk_DllSangoZukan_11380_Layout *layout, Unk_DllSangoZukan_11380_Screen *screen, u32 pane, u32 on);
extern "C" void sub_DllSangoZukan_00000418(Unk_DllSangoZukan_11380_Layout *layout, Unk_DllSangoZukan_11380_Screen *screen, Unk_DllSangoZukan_11380_Text *text, void *font, u32 pane, u32 a, s32 value, u32 b, u32 c, u32 d, u32 e);
extern "C" s32 sub_DllSangoZukan_000009C0(Unk_DllSangoZukan_11380_Source *source, u32 no, u32 form);
extern "C" void sub_DllSangoZukan_000009C8(Unk_DllSangoZukan_11380_Layout *layout, Unk_DllSangoZukan_11380_Screen *screen, u32 pane, u32 no);
extern "C" void sub_DllSangoZukan_000153D4(Unk_DllSangoZukan_11380_Res *res, Unk_DllSangoZukan_11380_Key *key, Unk_DllSangoZukan_11380_Info *info);
extern "C" void sub_DllSangoZukan_0001A040(Unk_sub_DllSangoZukan_0001A040_Arg0 *obj, Unk_DllSangoZukan_11380_Screen *screen, u32 pane, u32 a, int state);

static __forceinline Unk_DllSangoZukan_11380_Text *GetText(Unk_DllSangoZukan_11380_Msg *msg)
{
    return msg->m_c[msg->m_e0];
}

static __forceinline Unk_DllSangoZukan_11380_Layout *GetLayout(Unk_DllSangoZukan_11380_Self *self)
{
    return self->m_284->m_1c->m_54;
}

static __forceinline void SetOn(Unk_DllSangoZukan_11380_Holder *o, Unk_DllSangoZukan_11380_Screen *screen, u32 pane, u32 on)
{
    sub_DllSangoZukan_00000410(o->m_54, screen, pane, on);
}

extern "C" void sub_DllSangoZukan_00011380(s32 arg0, Unk_DllSangoZukan_11380_Self *self) {
    int i;
    for (i = 0; i < 9; i++) {
        SetOn(self->m_284->m_1c, self->m_2a8, data_DllSangoZukan_0002C0EC[i].m_10, 1);
        sub_DllSangoZukan_00000410(GetLayout(self), self->m_2a8, data_DllSangoZukan_0002C0EC[i].m_24, 0);
        sub_DllSangoZukan_00000410(GetLayout(self), self->m_2a8, data_DllSangoZukan_0002C0EC[i].m_20, 0);
    }
    sub_DllSangoZukan_00000320(self->m_2a8, 3, 1);
    for (i = 0; i < 9; i++) {
        u16 no;
        __align(8) Unk_DllSangoZukan_11380_Info info;
        {
            Unk_DllSangoZukan_11380_Key key;
            const Unk_DllSangoZukan_11380_Entry &entry = self->m_284->m_68.m_raw[i];
            Unk_DllSangoZukan_11380_Res *res = self->m_284->m_3c;
            no = self->m_284->m_68.m_raw[i].m_0;
            key.m_0 = no;
            key.m_2 = entry.m_2 & 0x3f;
            key.m_3 = (entry.m_2 >> 6) & 3;
            key.m_4 = (entry.m_2 & 0x100) >> 8;
            key.m_5 = 0;
            key.m_8 = res->m_24;
            Unk_DllSangoZukan_11380_Info *info_at = &info;
            sub_DllSangoZukan_000153D4(res, &key, info_at);
            info.m_20 = info.m_24 = sub_DllSangoZukan_000009C0(res->m_4c->m_c, key.m_0, key.m_2);
        }
        s16 value = self->m_284->m_64 ? no : info.m_e;
        sub_DllSangoZukan_0001A040(self->m_284->m_38, self->m_2a8, data_DllSangoZukan_0002C0EC[i].m_14, 0, info.m_c);
        Unk_DllSangoZukan_11380_Text *text = GetText(self->m_284->m_34);
        u32 pane = data_DllSangoZukan_0002C0EC[i].m_18;
        sub_DllSangoZukan_00000418(GetLayout(self), self->m_2a8, text, self->m_284->m_34->m_dc, pane, 6, value, 3, 0, 2, 1);
        if (info.m_c == 2) {
            Unk_DllSangoZukan_11380_Text *text = GetText(self->m_284->m_34);
            Unk_DllSangoZukan_11380_Text * text_in = text;
            sub_DllSangoZukan_00000408(GetLayout(self), self->m_2a8, data_DllSangoZukan_0002C0EC[i].m_1c, text_in, 0xe);
        } else {
            sub_DllSangoZukan_000009C8(GetLayout(self), self->m_2a8, data_DllSangoZukan_0002C0EC[i].m_1c, no);
        }
    }
    self->m_2f6 = 1;
}
