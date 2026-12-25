// The move-forgetting screen of the battle: it owns the list of moves and the two pages about one move, and shows one
// of them at a time (DllBattle 0004E2A0 opens it, 00059570/0005971C/00059930 run the page shown). Names guessed.
#ifndef DLLBATTLE_WAZAWASURESCREEN_H
#define DLLBATTLE_WAZAWASURESCREEN_H

#include "types.h"
#include "HeapNew.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5BC8.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5BEC.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5DF0.h"

typedef Unk_DllBattle_vtable_000E5BEC Unk_DllBattle_WazaWasureListPage;
typedef Unk_DllBattle_vtable_000E5BC8 Unk_DllBattle_WazaWasureInfoPage;
typedef Unk_DllBattle_vtable_000E5DF0 Unk_DllBattle_WazaWasureContestPage;

extern "C" void sub_DllBattle_00059E90(Unk_DllBattle_WazaWasureListPage *list, u32 slot);
extern "C" void sub_DllBattle_00059ECC(Unk_DllBattle_WazaWasureListPage *list, s8 contest);

// what the screen is about: copied as one 8-byte block by DllBattle:0004E2A0
struct Unk_DllBattle_WazaWasureEntry {
    const void **m_member;
    u16 m_waza;
    s8 m_6;
};

struct Unk_DllBattle_WazaWasureScreen {
    enum Page { PAGE_LIST, PAGE_INFO, PAGE_CONTEST };

    // the pages report what was touched in m_f3: 0..4 a move, then these
    enum Touch { TOUCH_BACK = 5, TOUCH_SWITCH = 6, TOUCH_FORGET = 7 };

    Unk_main_Heap *m_0;
    Unk_main_Heap *m_4;
    void *m_8;  // the manager the pages release their handles with
    Unk_DllBattle_vtable_000E5E8C_Poly *m_c;
    Unk_DllBattle_WazaWasureEntry m_10;
    bool m_18;  // a choice was made
    u8 m_19;  // the choice: a move slot, 5 none
    u8 m_1a;  // the move slot shown
    u8 m_1b;  // Page
    Unk_DllBattle_vtable_000E5E8C *m_1c;  // the page shown
    Unk_DllBattle_WazaWasureListPage *m_20;
    Unk_DllBattle_WazaWasureInfoPage *m_24;
    Unk_DllBattle_WazaWasureContestPage *m_28;
    void *m_2c;  // the message data of the pages

    __forceinline void Finish(u8 choice)
    {
        m_18 = true;
        m_19 = choice;
    }

    template <class T>
    __forceinline void Make(T *&page, u8 slot, bool kept)
    {
        if (page != 0) {
            delete page;
            page = 0;
        }
        page = new (m_0) T(m_0, m_4, m_8, m_c, slot, m_10.m_member, m_10.m_waza, m_2c, m_10.m_6, kept);
    }

    // runs the page shown (DllBattle:000AC1BC)
    __forceinline void Update();

    template <class T>
    __forceinline void Delete(T *&page)
    {
        if (page != 0) {
            page->vf4(0);
            delete page;
            page = 0;
        }
    }

    __forceinline void OpenList()
    {
        if (m_24 != 0) {
            m_24->vf4(0);
        }
        if (m_28 != 0) {
            m_28->vf4(0);
        }
        m_1b = PAGE_LIST;
        m_1c = m_20;
        m_1c->vf4(1);
        m_1c->vf2();
    }

    __forceinline void OpenInfo(u8 slot, bool kept)
    {
        Make(m_24, slot, kept);
        if (m_20 != 0) {
            m_20->vf4(0);
        }
        if (m_28 != 0) {
            m_28->vf4(0);
        }
        m_1b = PAGE_INFO;
        m_1c = m_24;
        m_1c->vf4(1);
        m_1c->vf2();
    }

    __forceinline void OpenContest(u8 slot, bool kept)
    {
        Make(m_28, slot, kept);
        if (m_20 != 0) {
            m_20->vf4(0);
        }
        if (m_24 != 0) {
            m_24->vf4(0);
        }
        m_1b = PAGE_CONTEST;
        m_1c = m_28;
        m_1c->vf4(1);
        m_1c->vf2();
    }
};

extern "C" void sub_DllBattle_00059570(Unk_DllBattle_WazaWasureScreen *self);
extern "C" void sub_DllBattle_0005971C(Unk_DllBattle_WazaWasureScreen *self);
extern "C" void sub_DllBattle_00059930(Unk_DllBattle_WazaWasureScreen *self);

__forceinline void Unk_DllBattle_WazaWasureScreen::Update()
{
    if (m_1c != 0) {
        m_1c->vf3();
        if (m_1c->Get24() != 0) {
            switch (m_1b) {
            case PAGE_LIST:
                sub_DllBattle_0005971C(this);
                break;
            case PAGE_INFO:
                sub_DllBattle_00059570(this);
                break;
            case PAGE_CONTEST:
                sub_DllBattle_00059930(this);
                break;
            }
        }
    }
}

#endif
