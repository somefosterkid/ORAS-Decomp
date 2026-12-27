//@flags: fpreg
//~ DllTownmap:0x000079A8 sub_DllTownmap_000079A8
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F340.h"
#include "DllTownmap/TownmapViewCalls.h"
#include "DllTownmap/TownmapButtonCalls.h"
#include "DllTownmap/sub_DllTownmap_000002D8.h"
#include "proto/sub_DllTownmap_00000468.h"
#include "proto/sub_DllTownmap_00000470.h"

extern "C" void sub_DllTownmap_000079A8(Unk_DllTownmap_vtable_0000F340 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    {
        Unk_DllTownmap_Spot *spot = &self->m_spots[self->m_596 + arg4];
        if (self->m_84 != 0) {
            u32 id = spot->m_00;
            s32 enabled = 0;
            void *list = self->m_80;
            {
                s32 place;
                s32 index;
                if (self->m_a4 != 3 && sub_DllTownmap_00000260(list, id, &place) != 0 && sub_DllTownmap_000001C0(list, place, &index) != 0) {
                    enabled = 1;
                }
            }
            sub_DllTownmap_000002D8(self->m_84, 0x24, enabled);
            Unk_DllTownmap_Spot *shown = &self->m_spots[self->m_596 + arg4];
            Unk_main_vtable_005DE3BC *text = sub_DllTownmap_00000468(self->m_5c, 0);
            sub_DllTownmap_00000470(self->m_5b0, shown->m_08, text);
            self->m_5ac->vf0(text);
            return;
        }
    }
    sub_DllTownmap_00000210(0, 0, 0);
}
