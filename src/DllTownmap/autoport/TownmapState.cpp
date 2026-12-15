#include "types.h"
#include "DllTownmap/TownmapState.h"

extern "C" void sub_DllTownmap_000004C0(TownmapState *s);
extern "C" s16 sub_DllTownmap_00003D34(TownmapState *s);
extern "C" s16 sub_DllTownmap_00003E78(TownmapState *s);

//! DllTownmap:0x00004090 sub_DllTownmap_00004090
extern "C" void sub_DllTownmap_00004090(TownmapState *s)
{
    if (s->m_unk7c) {
        sub_DllTownmap_000004C0(s);
        u16 m = s->m_unk8c;
        if (m != 0) {
            s16 v;
            if (m == 1) {
                v = sub_DllTownmap_00003E78(s);
            } else {
                if (m != 2) {
                    return;
                }
                v = sub_DllTownmap_00003D34(s);
            }
            s->m_unk8c = v;
        }
    }
}
