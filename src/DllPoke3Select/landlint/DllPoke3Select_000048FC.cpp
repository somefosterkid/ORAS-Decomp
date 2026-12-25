//! DllPoke3Select:0x000048FC sub_DllPoke3Select_000048FC
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007918.h"

extern "C" void sub_DllPoke3Select_000048FC(Unk_iface_app_poke3select_upper_ViewListener *listener)
{
    Unk_DllPoke3SelectVtable_00007918 &self = static_cast<Unk_DllPoke3SelectVtable_00007918 &>(*listener);
    if (self.m_88 != 0) {
        self.m_88->vf0(self.m_8c);
    }
}
