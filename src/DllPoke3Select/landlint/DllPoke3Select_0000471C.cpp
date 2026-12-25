//! DllPoke3Select:0x0000471C sub_DllPoke3Select_0000471C
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007918.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007A4C.h"
#include "DllPoke3Select/Poke3SelectChoiceEntry.h"
#include "proto/sub_DllPoke3Select_000001D4.h"
#include "DllPoke3Select/sub_DllPoke3Select_0000024C.h"
#include "DllPoke3Select/sub_DllPoke3Select_00000254.h"
#include "DllPoke3Select/sub_DllPoke3Select_0000025C.h"

extern "C" void sub_DllPoke3Select_0000471C(Unk_iface_app_poke3select_lower_ViewListener *listener, s32 index) {
    Unk_DllPoke3SelectVtable_00007918 &self = static_cast<Unk_DllPoke3SelectVtable_00007918 &>(*listener);
    Unk_DllPoke3SelectVtable_00007918_Poly *view = self.m_7c;
    Unk_DllPoke3SelectVtable_00007A4C *item = view->m_84[index];
    s32 motion;

    if (item->m_7c != 0) {
        sub_DllPoke3Select_000001D4(0, 0, 0);
    }
    if (item->m_starter.m_species.m_species == 0xFC) {
        motion = 0xC;
    } else {
        motion = 0xB;
    }
    sub_DllPoke3Select_0000024C(item->m_6c, motion, 0);
    sub_DllPoke3Select_00000254(item->m_6c, 0);
    item->m_7c = 2U;
    Poke3SelectChoiceEntry *entry = sub_DllPoke3Select_00002E0C(view->m_7c, view->m_ec);
    sub_DllPoke3Select_0000025C(0, entry->m_0, entry->m_2, 3, 0);
    view->m_ec = index;
    self.m_8c = index;
}
