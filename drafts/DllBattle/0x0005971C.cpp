//@flags: fpreg
//! DllBattle:0x0005971C sub_DllBattle_0005971C
#include "types.h"
#include "DllBattle/WazaWasureScreen.h"

// runs the list of moves
static __forceinline void Step1(Unk_DllBattle_WazaWasureScreen *self, u8 touch) {
    if (self->m_20->GetFB()) {
            self->OpenContest(touch, false);
        } else {
            self->OpenInfo(touch, false);
        }
}
extern "C" void sub_DllBattle_0005971C(Unk_DllBattle_WazaWasureScreen *self)
{
    u8 touch = static_cast<Unk_DllBattle_WazaWasureListPage *>(self->m_1c)->m_f3;
    switch (touch) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        self->m_1a = touch;
        Step1(self, touch);
        break;
    case Unk_DllBattle_WazaWasureScreen::TOUCH_BACK:
        self->Finish(Unk_DllBattle_WazaWasureScreen::TOUCH_BACK);
        break;
    }
}
