//! 0x003210BC sub_main_003210BC
#include "types.h"
#include "Unk_main_vtable_005DBDD0.h"
#include "main/Unk_sub_003210BC.h"

extern "C" void sub_main_0032275C(void *target, Unk_sub_003210BC_Link *link);
extern "C" void sub_main_00328FEC(void *target, Unk_sub_003210BC_Link *link);

static __forceinline Unk_sub_003210BC_Link *LinkBegin(const Unk_main_vtable_005DBDD0 *self)
{
    return static_cast<Unk_sub_003210BC_Link *>(self->m_18);
}

static __forceinline bool IsInLinks(const Unk_main_vtable_005DBDD0 *self, const Unk_sub_003210BC_Link *link)
{
    return LinkBegin(self) + self->m_1c > link;
}

static __forceinline Unk_sub_003210BC_Link *FindUnbound(Unk_main_vtable_005DBDD0 *self, Unk_sub_003210BC_Link *link)
{
    if (link != 0 || (link = LinkBegin(self)) != 0) {
        for (; IsInLinks(self, link); ++link) {
            if (link->m_8 == 0) {
                return link;
            }
        }
    }
    return 0;
}

extern "C" void sub_main_003210BC(Unk_main_vtable_005DBDD0 *self, Unk_sub_003210BC_Target *target, u32 unused, bool recursive, u8 enable)
{
    Unk_sub_003210BC_Link *link = 0;
    const Unk_sub_003210BC_Res *res = static_cast<const Unk_sub_003210BC_Res *>(self->m_c);
    const u32 *offsets = reinterpret_cast<const u32 *>(reinterpret_cast<const u8 *>(res) + res->m_10);
    for (u16 i = 0; i < res->m_e; ++i) {
        const Unk_sub_003210BC_Content *content = reinterpret_cast<const Unk_sub_003210BC_Content *>(reinterpret_cast<const u8 *>(res) + offsets[i]);
        if (content->m_15 == 0) {
            void *pane = target->vf12(content->m_0, recursive);
            if (pane != 0) {
                link = FindUnbound(self, link);
                if (link != 0) {
                    link->m_8 = self;
                    link->m_c = i;
                    link->m_e = enable;
                    sub_main_0032275C(pane, link);
                    ++link;
                }
                if (link == 0) {
                    break;
                }
            }
        } else {
            void *material = target->vf14(content->m_0, recursive);
            if (material != 0) {
                link = FindUnbound(self, link);
                if (link != 0) {
                    link->m_8 = self;
                    link->m_c = i;
                    link->m_e = enable;
                    sub_main_00328FEC(material, link);
                    ++link;
                }
                if (link == 0) {
                    break;
                }
            }
        }
    }
}
