//@flags: fpreg
//! DllTownmap:0x00007E0C sub_DllTownmap_00007E0C
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_view_00005394.h"
#include "DllTownmap/TownmapViewCalls.h"

extern "C" void sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
extern "C" void sub_DllTownmap_00000458(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllTownmap_00000258(void *list, u32 id);
extern "C" u32 sub_DllTownmap_000002C8(void *list, s32 spot);
extern "C" Unk_DllTownmap_NaviEntry *sub_DllTownmap_000002D0(void *list, s32 spot, u32 index);
extern "C" u32 sub_DllTownmap_000003B0(void *list);
extern "C" Unk_DllTownmap_NaviEntry *sub_DllTownmap_000003B8(void *list, u32 index);
extern "C" Unk_DllTownmap_NaviEntry *sub_DllTownmap_00000610(void *list, u32 id);
extern "C" u32 sub_DllTownmap_00000618(void *list);
extern "C" Unk_DllTownmap_NaviEntry *sub_DllTownmap_00000620(void *list, s32 number);
extern "C" bool sub_DllTownmap_00000628(void *list, Unk_DllTownmap_NaviEntry *entry);

// 0: no row has the id, 1: there is one, 2: one is shown
static __forceinline u32 FindRow(const Unk_DllTownmap_view_00005394 *self, u32 id)
{
    u32 found = 0;
    for (u32 i = 0; i < self->m_32B0; i++) {
        if (self->m_B0[i].m_4 == id) {
            if (self->m_B0[i].m_8 == 1)
                return 2;
            found = 1;
        }
    }
    return found;
}

extern "C" Unk_DllTownmap_NaviEntry *sub_DllTownmap_00007E0C(Unk_DllTownmap_view_00005394 *self, s32 step)
{
    if (self->m_32D0 == 0) {
        Unk_DllTownmap_NaviEntry *e = sub_DllTownmap_00000610(self->m_80, self->m_32CE);
        if (!e) {
            sub_DllTownmap_00000210(0, 0, 0);
            return 0;
        }
        u16 spot = e->m_4;
        for (u32 i = 0; i < sub_DllTownmap_000003B0(self->m_80); i++) {
            Unk_DllTownmap_NaviEntry *n = sub_DllTownmap_000003B8(self->m_80, i);
            if (n->m_4 == spot && n->m_10 != 0) {
                self->m_32D0 = n->m_10;
                break;
            }
        }
        if (self->m_32D0 == 0)
            sub_DllTownmap_00000458(0, 0, 0);
    }
    s16 start = self->m_32D0;
    u32 count = sub_DllTownmap_00000618(self->m_80);
    for (u32 i = 0; i < count; i++) {
        self->m_32D0 += step;
        if (self->m_32D0 == 0)
            self->m_32D0 = count;
        else if (self->m_32D0 > count)
            self->m_32D0 = 1;
        if (self->m_32D0 == start)
            break;
        Unk_DllTownmap_NaviEntry *e = sub_DllTownmap_00000620(self->m_80, self->m_32D0);
        if (e && !sub_DllTownmap_00000628(self->m_80, e)) {
            sub_DllTownmap_000002C8(self->m_80, e->m_4);
            for (u32 j = 0; j < sub_DllTownmap_000002C8(self->m_80, e->m_4); j++) {
                e = sub_DllTownmap_000002D0(self->m_80, e->m_4, j);
                u32 id = sub_DllTownmap_00000258(self->m_80, e->m_0);
                if (FindRow(self, id))
                    return e;
            }
        }
    }
    return 0;
}
