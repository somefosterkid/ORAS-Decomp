//! DllBattle:0x00059570 sub_DllBattle_00059570
#include "types.h"
#include "DllBattle/WazaWasureScreen.h"

// runs the page about the move
extern "C" void sub_DllBattle_00059570(Unk_DllBattle_WazaWasureScreen *self)
{
    switch (static_cast<Unk_DllBattle_WazaWasureInfoPage *>(self->m_1c)->m_f3) {
    case Unk_DllBattle_WazaWasureScreen::TOUCH_FORGET:
        self->Finish(self->m_1a);
        break;
    case Unk_DllBattle_WazaWasureScreen::TOUCH_BACK:
        sub_DllBattle_00059ECC(self->m_20, 0);
        self->OpenList();
        sub_DllBattle_00059E90(self->m_20, self->m_1a);
        break;
    case Unk_DllBattle_WazaWasureScreen::TOUCH_SWITCH:
        self->OpenContest(self->m_1a, true);
        break;
    }
}
