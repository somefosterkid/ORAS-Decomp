//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00093F8C.cpp
// file: src/main/unsorted/_ZN3btl3app10PosSelect33vf6EPK13Unk_PosParams__DllBattle_0x00093F8C.cpp
#include "DllBattle/upstream/f_DllBattle_00093F8C_classes.h"

//! DllBattle:0x00093F8C _ZN3btl3app10PosSelect33vf6EPK13Unk_PosParams
namespace btl {
namespace app {
static void ShowQuestion(PosSelect3* me) {
    void* text;
    void* data = me->m_params.user->GetCore();
    void* strings = data_DllBattle_00104BC8.strings;
    void* out;
    text = f_DllBattle_00001618(me->m_texts, 0);
    out = f_DllBattle_00001618(me->m_texts, 1);
    void* messages = data_DllBattle_00104BC8.messages;
    f_DllBattle_00000188(strings, 0x3F, text);
    f_DllBattle_000001A0(messages, 0, data);
    f_DllBattle_000001A8(messages, out, text);
    f_DllBattle_00001658(me->m_texts, me->m_layout, 0x65, out);
}
static void SetText(PosSelect3* me, u32 pane, void* strings, u32 id) {
    f_DllBattle_000016B8(me->m_texts, me->m_layout, pane, strings, id);
}
static void ShowGender(PosSelect3* me, void* strings, u32 gender) {
    switch (gender) {
    case 0:
        f_DllBattle_000016B8(me->m_texts, me->m_layout, 6, strings, 9);
        f_DllBattle_000015F8(me->m_texts, me->m_layout, 6);
        break;
    case 1:
        f_DllBattle_000016B8(me->m_texts, me->m_layout, 6, strings, 10);
        f_DllBattle_000015F8(me->m_texts, me->m_layout, 6);
        break;
    default:
        f_DllBattle_000015E8(me->m_texts, me->m_layout, 6);
        break;
    }
}
static void ShowUser(PosSelect3* me, Unk_DllBattle_PokeParam* user) {
    void* data = user->GetCore();
    void* text = f_DllBattle_00001618(me->m_texts, 0);
    f_DllBattle_00000A00(data, text);
    f_DllBattle_00001658(me->m_texts, me->m_layout, 4, text);
    ShowGender(me, data_DllBattle_00104BC8.strings, f_DllBattle_00001780(data));
    f_DllBattle_00057768(me, 0, user);
}
void PosSelect3::vf6(const Unk_PosParams* params) {
    SetParams(*params);
    ShowQuestion(this);
    ShowUser(this, m_params.user);
    Unk_DllBattle_PokeParam* first = m_params.first;
    SetText(this, 0x63, data_DllBattle_00104BC8.strings, 0x4E);
    if (first != 0) {
        f_DllBattle_00057768(this, 1, first);
    }
    if (m_params.enabled[0]) {
        f_DllBattle_000015F0(m_buttons, 0, true);
    } else {
        f_DllBattle_00001600(m_buttons, 0, true);
    }
    Unk_DllBattle_PokeParam* second = m_params.second;
    SetText(this, 0x6C, data_DllBattle_00104BC8.strings, 0x4D);
    if (second != 0) {
        f_DllBattle_00057768(this, 2, second);
    }
    if (m_params.enabled[1]) {
        f_DllBattle_000015F0(m_buttons, 2, true);
    } else {
        f_DllBattle_00001600(m_buttons, 2, true);
    }
    Unk_DllBattle_PokeParam* third = m_params.third;
    SetText(this, 0x6A, data_DllBattle_00104BC8.strings, 0x4F);
    if (third != 0) {
        f_DllBattle_00057768(this, 3, third);
    }
    if (m_params.enabled[2]) {
        f_DllBattle_000015F0(m_buttons, 1, true);
    } else {
        f_DllBattle_00001600(m_buttons, 1, true);
    }
}
}
}
