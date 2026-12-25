//@flags: fpreg
//! DllTownmap:0x00006CC8 sub_DllTownmap_00006CC8
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"
#include "DllTownmap/TownmapButtonCalls.h"
#include "DllTownmap/Unk_DllTownmap_MapView_0000A594.h"
#include "DllTownmap/sub_DllTownmap_000002D8.h"
#include "proto/sub_DllTownmap_00000468.h"
#include "proto/sub_DllTownmap_00000470.h"
#include "DllTownmap/sub_DllTownmap_00000460.h"
#include "DllTownmap/sub_DllTownmap_00000478.h"
#include "DllTownmap/sub_DllTownmap_000002C8.h"
#include "DllTownmap/sub_DllTownmap_000026F0.h"

static __forceinline void ShowText(Unk_DllTownmap_vtable_0000F1A4 *self, u32 pane) {
    Unk_main_vtable_005DE400 *a = sub_DllTownmap_00000460(self->m_window5c);
    Unk_main_vtable_005DE3BC *text = sub_DllTownmap_00000468(self->m_window5c, 0);
    sub_DllTownmap_00000470(a, pane, text);
    sub_DllTownmap_00000478(self->m_a0, 0x24, text);
}

extern "C" void sub_DllTownmap_00006CC8(Unk_DllTownmap_vtable_0000F1A4 *self) {
    ShowText(self, 10);
    self->m_dc = 1;
    s32 spot = self->m_resa4->m_ec;
    s32 on;
    if (spot == -1) {
        on = 0;
    } else {
        u32 n = sub_DllTownmap_000002C8(self->m_list94, spot);
        if (n != 0) {
            for (u32 i = 0; i < n; i++) {
                s32 id = sub_DllTownmap_000002D0(self->m_list94, spot, i)->m_0;
                s32 enabled = 1;
                if (id != -1) {
                    enabled = sub_DllTownmap_000026F0(self, id);
                }
                sub_DllTownmap_000002D8(self->m_a0, 0x24, enabled);
                if (enabled != 0) {
                    return;
                }
            }
            return;
        }
        sub_DllTownmap_00000210(0, 0, 0);
        on = 0;
    }
    sub_DllTownmap_000002D8(self->m_a0, 0x24, on);
}
