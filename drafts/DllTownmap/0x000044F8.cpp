//@flags: fpreg
//! DllTownmap:0x000044F8 sub_DllTownmap_000044F8
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F340.h"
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
static __forceinline u32 FindRow(const Unk_DllTownmap_vtable_0000F340 *self, u32 id)
{
    u32 found = 0;
    for (u32 i = 0; i < self->m_590; i++) {
        u32 rhs = id;
if (self->m_spots[i].m_00 == rhs) {
            if (self->m_spots[i].m_0a == 1)
                return 2;
            found = 1;
        }
    }
    return found;
}

extern "C" Unk_DllTownmap_NaviEntry *sub_DllTownmap_000044F8(Unk_DllTownmap_vtable_0000F340 *self, s32 step)
{
    s32 arg1_0;
    if (self->m_59c == 0) {
        Unk_DllTownmap_NaviEntry *e = sub_DllTownmap_00000610(self->m_80, self->m_59a);
        if (!e) {
            {
                arg1_0 = 0;
                s32 arg1_1 = 0;
                s32 arg1_2 = 0;
                sub_DllTownmap_00000210(arg1_0, arg1_1, arg1_2);
            }
            return 0;
        }
        u16 spot = e->m_4;
        for (u32 i = 0; i < sub_DllTownmap_000003B0(self->m_80); i++) {
            Unk_DllTownmap_NaviEntry *n = sub_DllTownmap_000003B8(self->m_80, i);
            if (n->m_4 == spot && n->m_10 != 0) {
                self->m_59c = n->m_10;
                break;
            }
        }
        if (self->m_59c == 0) {
            sub_DllTownmap_00000458(0, 0, 0);
        }
    }
    s16 start = self->m_59c;
    u32 count = sub_DllTownmap_00000618(self->m_80);
    for (u32 i = 0; i < count; i++) {
        self->m_59c += step;
        if (self->m_59c == 0) {
            self->m_59c = count;
        } else if (self->m_59c > count) {
            self->m_59c = 1;
        }
        if (self->m_59c == start) {
            break;
        }
        Unk_DllTownmap_NaviEntry *e = sub_DllTownmap_00000620(self->m_80, self->m_59c);
        if (e && !sub_DllTownmap_00000628(self->m_80, e)) {
            sub_DllTownmap_000002C8(self->m_80, e->m_4);
            for (u32 j = 0; j < sub_DllTownmap_000002C8(self->m_80, e->m_4); j++) {
                e = sub_DllTownmap_000002D0(self->m_80, e->m_4, j);
                if (FindRow(self, sub_DllTownmap_00000258(self->m_80, e->m_0))) {
                    return e;
                }
            }
        }
    }
    return 0;
}
