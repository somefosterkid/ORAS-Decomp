//@flags: fpreg
//! DllTownmap:0x0000B814 sub_DllTownmap_0000B814
#include "types.h"
#include "DllTownmap/sub_DllTownmap_00000780.h"
#include "DllTownmap/Unk_DllTownmap_B814.h"

extern "C" int sub_DllTownmap_00000820(void *a0);
extern "C" int sub_DllTownmap_00000630(void *input, int key, int a2);
extern "C" Unk_DllTownmap_B814_Entry *sub_DllTownmap_0000B620(Unk_DllTownmap_B814_Self *self, int dir);
extern "C" void sub_DllTownmap_00005D98(Unk_DllTownmap_B814_Self *self, int id);
extern "C" Unk_DllTownmap_B814_Spot *sub_DllTownmap_00005EE4(Unk_DllTownmap_B814_Self *self, s32 id);
extern "C" u32 sub_DllTownmap_00000258(void *a0, u32 a1);
extern "C" int sub_DllTownmap_00000260(void *a0, u32 a1, u32 *a2);
extern "C" int sub_DllTownmap_000001C0(void *a0, u32 a1, u32 *a2);
extern "C" void sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
extern "C" void sub_DllTownmap_000002D8(Unk_DllTownmap_B814_Window *window, s32 a1, s32 a2);
extern "C" void sub_DllTownmap_000001C8(s32 a0, s32 a1, s32 a2, s32 a3);

static __forceinline bool IsReachable(void *map, const u32 &index, u32 mode)
{
    u32 node;
    if (mode != 3) {
        u32 info;
        if (sub_DllTownmap_00000260(map, index, &node) && sub_DllTownmap_000001C0(map, node, &info)) {
            return true;
        }
    }
    return false;
}

static __forceinline void Select(Unk_DllTownmap_B814_Self *self, Unk_DllTownmap_B814_Entry *entry)
{
    sub_DllTownmap_00005D98(self, entry->m_4);
    u16 id = entry->m_4;
    if (!(self->m_88)) {
        sub_DllTownmap_00000210(0, 0, 0);
    } else {
        u32 index = sub_DllTownmap_00000258(self->m_a8, sub_DllTownmap_00005EE4(self, entry->m_4)->m_148);
        bool reachable = IsReachable(self->m_a8, index, self->m_d0);
        sub_DllTownmap_000002D8(self->m_88, 0x24, reachable);
    }
    self->m_c4->vf00(entry->m_4);
    sub_DllTownmap_000001C8(0x60006, 0, -1, 0);
}

extern "C" int sub_DllTownmap_0000B814(Unk_DllTownmap_B814_Self *self, void *input)
{
    void *input_c = input;
    if (sub_DllTownmap_00000820(sub_DllTownmap_00000780(self)) == 0 && self->m_88->vf1C() == 0) {
        if (sub_DllTownmap_00000630(input_c, 2, 0)) {
            Unk_DllTownmap_B814_Entry *entry = sub_DllTownmap_0000B620(self, 1);
            if (entry) {
                {
    sub_DllTownmap_00005D98(self, entry->m_4);
    u16 id = entry->m_4;
    if (!(self->m_88)) {
        sub_DllTownmap_00000210(0, 0, 0);
    } else {
        u32 index = sub_DllTownmap_00000258(self->m_a8, sub_DllTownmap_00005EE4(self, entry->m_4)->m_148);
        { u32 *g_d0 = &self->m_d0; { void * *g_a8 = &self->m_a8; bool reachable = IsReachable((*g_a8), index, (*g_d0));
        sub_DllTownmap_000002D8(self->m_88, 0x24, reachable); }
}
}
    self->m_c4->vf00(entry->m_4);
    sub_DllTownmap_000001C8(0x60006, 0, -1, 0);
                }
                return 0;
            }
        } else if (sub_DllTownmap_00000630(input_c, 1, 0)) {
            Unk_DllTownmap_B814_Entry *entry = sub_DllTownmap_0000B620(self, -1);
            if (entry) {
                Select(self, entry);
                return 0;
            }
        }
    }
    return 1;
}
