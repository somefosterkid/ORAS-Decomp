//@flags: fpregO2
//! DllTownmap:0x0000C9D8 sub_DllTownmap_0000C9D8
#include "types.h"
#include "DllTownmap/TownmapSpotList_0000C9D8.h"

extern "C" int sub_DllTownmap_00000260(Unk_DllTownmap_SpotWork* work, u32 id, u32* out);
extern "C" s32 sub_DllTownmap_000001C0(Unk_DllTownmap_SpotWork* work, u32 key, u32* out);
extern "C" void sub_DllTownmap_000002D8(Unk_DllTownmap_SpotButtons* buttons, s32 id, s32 on);
extern "C" s32 sub_DllTownmap_00000468(Unk_main_vtable_005DCC80_Target* w, s32 a);
extern "C" void sub_DllTownmap_00000470(Unk_DllTownmap_vtable_0000F340_Poly* a0, u16 id, s32 h);
extern "C" void sub_DllTownmap_00000210(u32 a, u32 b, u32 c);

extern "C" void sub_DllTownmap_0000C9D8(Unk_DllTownmap_SpotListPart_0000C9D8* part, s32 a1, s32 a2, s32 a3, s32 off)
{
    Unk_DllTownmap_SpotList_0000C9D8& list = static_cast<Unk_DllTownmap_SpotList_0000C9D8&>(*part);
    Unk_DllTownmap_SpotEntry_0000C9D8* spot = &list.m_spots[list.m_596 + off];
    if (list.m_84 != 0) {
        u32 id = spot->m_00;
        s32 on = 0;
        Unk_DllTownmap_SpotWork* work = list.m_80;
        if (list.m_a4 != 3) {
            u32 key;
            u32 data;
            if (sub_DllTownmap_00000260(work, id, &key) && sub_DllTownmap_000001C0(work, key, &data)) {
                on = 1;
            }
        }
        sub_DllTownmap_000002D8(list.m_84, 0x24, on);
        spot = &list.m_spots[list.m_596 + off];
        s32 h = sub_DllTownmap_00000468(list.m_5c, 0);
        sub_DllTownmap_00000470(list.m_5b0, spot->m_08, h);
        list.m_5ac->OnSelect(h);
    } else {
        sub_DllTownmap_00000210(0, 0, 0);
    }
}
