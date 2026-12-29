// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000AB448.cpp
#include "DllBattle/upstream/PanelSpeech.h"
#include "DllBattle/upstream/SelectViews.h"
#include "DllBattle/upstream/f_DllBattle_000AB448.h"
extern "C" {
extern Unk_DllBattle_PickRows data_DllBattle_00011ED4;
extern Unk_DllBattle_PickLast data_DllBattle_00109364;
bool f_DllBattle_00000230();
void f_DllBattle_0005BC68(Unk_DllBattle_Picker* me);
void f_DllBattle_00051350(Unk_DllBattle_PickPages* pages, u32 a);
void f_DllBattle_000CFCDC(Unk_DllBattle_PickPages* pages);
void f_DllBattle_000003A8(u32, u32, u32);
}
//! DllBattle:0x000AB448 f_DllBattle_000AB448
static inline void Hide(Unk_SelectView* view) {
    if (view != 0) {
        view->SetShown(false);
    }
}

static inline void Update(Unk_DllBattle_PickPages* pages) {
    if ((static_cast<Unk_PanelSpeech*>(pages->m_current)) == 0) {
        return;
    }
    (static_cast<Unk_PanelSpeech*>(pages->m_current))->Update();
    if (!(static_cast<Unk_PanelSpeech*>(pages->m_current))->GetDone()) {
        return;
    }
    if ((static_cast<Unk_PanelSpeech*>(pages->m_current)) != 0) {
        (static_cast<Unk_PanelSpeech*>(pages->m_current))->Show(0);
    }
    f_DllBattle_000CFCDC(pages);
    if ((static_cast<Unk_PanelSpeech*>(pages->m_current)) != 0) {
        (static_cast<Unk_PanelSpeech*>(pages->m_current))->Show(1);
        (static_cast<Unk_PanelSpeech*>(pages->m_current))->Close();
    }
}
static void SetState(Unk_DllBattle_PickPages* pages, u8 state) {
    pages->m_last = pages->m_state;
    pages->m_state = state;
}
static inline void Prepare(Unk_DllBattle_PickPages* pages, const Unk_DllBattle_PickSetup* setup) {
    f_DllBattle_00051350(pages, 0);
    pages->m_setup = *setup;
}
static void SetRows(Unk_DllBattle_PickPages* pages, const Unk_DllBattle_PickRows* rows) {
    pages->m_rows = *rows;
}
static inline void ShowFirst(Unk_DllBattle_PickPages* pages) {
    pages->m_current = pages->m_first;
    pages->unk_4C = 0;
    pages->unk_50 = 0;
    pages->unk_51 = 0;
    pages->m_result = 2;
    SetState(pages, 1);
    SetRows(pages, &data_DllBattle_00011ED4);
    pages->m_index = data_DllBattle_00109364.m_index;
    Unk_DllBattle_PickArgs args;
    args.m_page = data_DllBattle_00109364.m_page;
    args.m_kind = pages->m_scene->GetKind();
    static_cast<Unk_SelectView*>(pages->m_first)->Open(&args);
    static_cast<Unk_SelectView*>(pages->m_first)->SetShown(true);
    static_cast<Unk_SelectView*>(pages->m_first)->Start();
}
static void Advance(Unk_DllBattle_Picker* me) {
    me->m_step++;
}
static void Finish(Unk_DllBattle_Picker* me, u8 result) {
    me->m_result = result;
    me->m_step++;
}
extern "C" u32 f_DllBattle_000AB448(Unk_DllBattle_Picker* me) {
    switch (me->m_step) {
    case 0:
        if (f_DllBattle_00000230()) {
            Hide(me->m_views[0]);
            Hide(me->m_views[1]);
            Hide(me->m_views[2]);
            me->unk_88 = 0;
            me->unk_93 = 0;
            Advance(me);
        }
        break;
    case 1:
        f_DllBattle_0005BC68(me);
        me->m_setup.m_party = me->m_party;
        me->m_setup.m_kind = me->m_kind;
        me->m_setup.m_slot = me->m_slot;
        Prepare(&me->m_pages, &me->m_setup);
        ShowFirst(&me->m_pages);
        Update(&me->m_pages);
        me->m_isFree = 0;
        me->m_step++;
        break;
    case 2:
        Update(&me->m_pages);
        if (me->m_pages.m_state == 0) {
            u8 result = me->m_pages.m_result;
            if (result == 0) {
                me->m_result = 2;
                me->m_step++;
            } else if (result == 1) {
                u8 kind = 1;
                Finish(me, kind);
            }
        }
        break;
    case 3:
        me->m_step = 4;
        break;
    case 4:
        if (me->m_pages.m_state == 0) {
            if (me->m_result != 0) {
                return me->m_result;
            }
            f_DllBattle_000003A8(0, 0, 0);
            return 2;
        }
        break;
    }
    return 0;
}
