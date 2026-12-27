#include "types.h"
#include "DllBattle/Unk_DllBattle_PokePanel_00093628.h"
extern Unk_DllBattle_PanelStrings data_DllBattle_00104AC8;
extern "C" void sub_DllBattle_00000188(Unk_DllBattle_MsgData *, u32, Unk_DllBattle_StrBuf *);
extern "C" void sub_DllBattle_000001A0(Unk_DllBattle_WordSet *, u32, Unk_main_vtable_005DE89C *);
extern "C" void sub_DllBattle_000001A8(Unk_DllBattle_WordSet *, Unk_DllBattle_StrBuf *, Unk_DllBattle_StrBuf *);
extern "C" void sub_DllBattle_00000A00(Unk_main_vtable_005DE89C *, Unk_DllBattle_StrBuf *);
extern "C" void sub_DllBattle_000015E8(Unk_DllBattle_PanelView *, Unk_DllBattle_PanelLayout *, u32);
extern "C" void sub_DllBattle_000015F0(Unk_DllBattle_PanelButtons *, u32, u32);
extern "C" void sub_DllBattle_000015F8(Unk_DllBattle_PanelView *, Unk_DllBattle_PanelLayout *, u32);
extern "C" void sub_DllBattle_00001600(Unk_DllBattle_PanelButtons *, u32, u32);
extern "C" Unk_DllBattle_StrBuf *sub_DllBattle_00001618(Unk_DllBattle_PanelView *, u32);
extern "C" void sub_DllBattle_00001658(Unk_DllBattle_PanelView *, Unk_DllBattle_PanelLayout *, u32, Unk_DllBattle_StrBuf *);
extern "C" void sub_DllBattle_000016B8(Unk_DllBattle_PanelView *, Unk_DllBattle_PanelLayout *, u32, Unk_DllBattle_MsgData *, u32);
extern "C" s32 sub_DllBattle_00001780(Unk_main_vtable_005DE89C *);
extern "C" void sub_DllBattle_00057768(Unk_DllBattle_PokePanel<3> *, u32, Unk_DllBattle_PokeParam *);
//! DllBattle:0x00093F8C sub_DllBattle_00093F8C
extern "C" void sub_DllBattle_00093F8C(Unk_DllBattle_PokePanel<3> *self, const Unk_DllBattle_PanelInfo<3> *info)
{
    Unk_DllBattle_WordSet * arg1_0;
    Unk_DllBattle_StrBuf *src;
    self->SetInfo(*info);
    Unk_main_vtable_005DE89C *shown = self->m_d4.m_poke->GetCore();
    Unk_DllBattle_MsgData *names = data_DllBattle_00104AC8.m_4;
    src = sub_DllBattle_00001618(&self->m_view, 0);
    Unk_DllBattle_StrBuf *dst = sub_DllBattle_00001618(&self->m_view, 1);
    Unk_DllBattle_WordSet *words = data_DllBattle_00104AC8.m_8;
    arg1_0 = words;
    sub_DllBattle_00000188(names, 0x3F, src);
    sub_DllBattle_000001A0(words, 0, shown);
    sub_DllBattle_000001A8(arg1_0, dst, src);
    sub_DllBattle_00001658(&self->m_view, self->m_layout, 0x65, dst);
    Unk_DllBattle_PokeParam *poke = self->Poke();
    Unk_main_vtable_005DE89C *core = poke->GetCore();
    Unk_DllBattle_StrBuf *name = sub_DllBattle_00001618(&self->m_view, 0);
    sub_DllBattle_00000A00(core, name);
    sub_DllBattle_00001658(&self->m_view, self->m_layout, 4, name);
    Unk_DllBattle_MsgData *msg = data_DllBattle_00104AC8.m_4;
    s32 sex = sub_DllBattle_00001780(core);
    switch (sex) {
    case 0:
        sub_DllBattle_000016B8(&self->m_view, self->m_layout, 6, msg, 9);
        sub_DllBattle_000015F8(&self->m_view, self->m_layout, 6);
        break;
    case 1:
        sub_DllBattle_000016B8(&self->m_view, self->m_layout, 6, msg, 0xA);
        sub_DllBattle_000015F8(&self->m_view, self->m_layout, 6);
        break;
    default:
        sub_DllBattle_000015E8(&self->m_view, self->m_layout, 6);
        break;
    }
    sub_DllBattle_00057768(self, 0, poke);
    Unk_DllBattle_PokeParam *next1 = self->m_d4.m_next[0];
    Unk_DllBattle_MsgData *msg1 = data_DllBattle_00104AC8.m_4;
    Unk_DllBattle_PokeParam * next1_in = next1;
    sub_DllBattle_000016B8(&self->m_view, self->m_layout, 0x63, msg1, 0x4E);
    if (next1_in != 0) {
        Unk_DllBattle_PokeParam *next1_in_in1 = next1_in;
        sub_DllBattle_00057768(self, 1, next1_in_in1);
    }
    if (self->m_d4.m_on0) {
        sub_DllBattle_000015F0(self->m_buttons, 0, 1);
    } else {
        sub_DllBattle_00001600(self->m_buttons, 0, 1);
    }
    Unk_DllBattle_PokeParam *next2 = self->m_d4.m_next[1];
    Unk_DllBattle_MsgData *msg2 = data_DllBattle_00104AC8.m_4;
    sub_DllBattle_000016B8(&self->m_view, self->m_layout, 0x6C, msg2, 0x4D);
    if (next2 != 0) {
        sub_DllBattle_00057768(self, 2, next2);
    }
    if (self->m_d4.m_on1) {
        sub_DllBattle_000015F0(self->m_buttons, 2, 1);
    } else {
        sub_DllBattle_00001600(self->m_buttons, 2, 1);
    }
    Unk_DllBattle_PokeParam *next3 = self->m_d4.m_next[2];
    Unk_DllBattle_MsgData *msg3 = data_DllBattle_00104AC8.m_4;
    sub_DllBattle_000016B8(&self->m_view, self->m_layout, 0x6A, msg3, 0x4F);
    if (next3 != 0) {
        sub_DllBattle_00057768(self, 3, next3);
    }
    if (self->m_d4.m_on2) {
        sub_DllBattle_000015F0(self->m_buttons, 1, 1);
    } else {
        sub_DllBattle_00001600(self->m_buttons, 1, 1);
    }
}
