//! DllLangSelect:0x000013C4 sub_DllLangSelect_000013C4
#include "types.h"
#include "DllLangSelect/Unk_LangSelect_Step.h"
#include "DllLangSelect/sub_DllLangSelect_000002B0.h"
#include "DllLangSelect/sub_DllLangSelect_000002B8.h"

static __forceinline void Step(Unk_LangSelect_Step *self, Unk_LangSelect_Timer *timer, int reset)
{
    Unk_main_EventWorld *world = self->m_4->m_1c;
    if (timer->m_18 == reset) {
        sub_DllLangSelect_000002B8(world);
        timer->m_18 = timer->m_18 + 1;
    } else {
        int n = timer->m_18;
        timer->m_18 = n + 1;
        if (n + 1 > 0x78) {
            timer->m_18 = reset;
            sub_DllLangSelect_000002B0();
        }
    }
}

extern "C" u32 sub_DllLangSelect_000013C4(Unk_LangSelect_Step *self)
{
    Step(self, self->m_18, 0);
    return 4;
}
