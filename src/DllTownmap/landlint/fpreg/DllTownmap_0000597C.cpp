//@flags: fpreg
//! DllTownmap:0x0000597C sub_DllTownmap_0000597C
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/TownmapViewCalls.h"
#include "DllTownmap/TownmapButtonCalls.h"
#include "DllTownmap/sub_DllTownmap_000002D8.h"
#include "proto/sub_DllTownmap_00000468.h"
#include "proto/sub_DllTownmap_00000470.h"
#include "DllTownmap/sub_DllTownmap_00000460.h"
#include "DllTownmap/sub_DllTownmap_00000478.h"

static __forceinline void ShowText(Unk_DllTownmap_vtable_0000F1A4 *self, u32 pane) {
    Unk_main_vtable_005DE400 *a = sub_DllTownmap_00000460(self->m_window5c);
    Unk_main_vtable_005DE3BC *text = sub_DllTownmap_00000468(self->m_window5c, 0);
    sub_DllTownmap_00000470(a, pane, text);
    sub_DllTownmap_00000478(self->m_a0, 0x24, text);
}
extern "C" void sub_DllTownmap_0000597C(Unk_DllTownmap_vtable_0000F1A4 *self, s32 spot) {
    ShowText(self, 4);
    self->m_dc = 0;
    bool on;
    {  // needed for the match
        s32 index;
        on = sub_DllTownmap_000001C0(self->m_list94, spot, &index);
    }
    if (self->m_d4 == 3) {
        on = false;
    }
    sub_DllTownmap_000002D8(self->m_a0, 0x24, on);
    sub_DllTownmap_000002D8(self->m_a0, 0xE, 0);
    sub_DllTownmap_000002D8(self->m_a0, 0xF, 0);
}
