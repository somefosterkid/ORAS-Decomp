//! 0x00341B34 sub_main_00341B34
#include <new>
#include "types.h"
#include "Unk_main_ProfileSetup.h"
#include "proto/sub_main_003024B4.h"
#include "main/Unk_main_ProfileEntryList.h"
#include "nw_ut_LinkIter.h"

class Unk_main_vtable_005DE89C;

extern "C" s32 sub_main_0033DD4C(Unk_main_vtable_005DCFC0 *self, int a, int b, int c);
extern "C" void sub_main_003420D0(Unk_main_ProfileEntryOwner *self, s32 a1);
extern "C" void sub_main_0034390C(void *self, u32 a1, u32 a2, s32 a3);
extern "C" void * sub_main_00344838(Unk_main_vtable_005DCFC0 *param_1, Unk_main_vtable_005DE89C *param_2);
extern "C" void sub_main_00361410(void *self, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_main_00363334(void *self, s32 a1, s32 a2, s32 a3);

static __forceinline Unk_main_ProfileEntry &ToEntry(Unk_main_ProfileEntryNode *node)
{
    return static_cast<Unk_main_ProfileEntry &>(*node);
}

static __forceinline bool FindEntry(Unk_main_ProfileEntryOwner *owner, const s32 &id, Unk_main_ProfileEntry **out)
{
    if (!(owner->m_10 != 0)) {
        return false;
    }
    Unk_main_ProfileEntryList *list = owner->m_38;
    Unk_main_ProfileEntryNode *end = list->End();
    for (Unk_main_ProfileEntryNode *node = list->Begin(); nw::ut::LinkIter<Unk_main_ProfileEntryNode>(node) != nw::ut::LinkIter<Unk_main_ProfileEntryNode>(list->End()); node = node->m_next) {
        if (ToEntry(node).m_15 != 0 && ToEntry(node).m_8 < 5 && data_0058BCB0[ToEntry(node).m_8].m_0 == id) {
            new (out) Unk_main_ProfileEntry *(&ToEntry(node));
            return true;
        }
    }
    return false;
}

static __forceinline void SelectItem(Unk_main_ProfileEntryView *self, const s32 &item)
{
    Unk_main_ProfileEntryView * self_in = self;
    sub_main_00363334(self_in->m_5c, 0, item, 0);
    sub_main_00361410(self_in->m_5c, 0, item, 1, 1);
}

static __forceinline void Request(Unk_main_ProfileEntryView *self, const int &a, const int &b, const int &c)
{
    sub_main_0033DD4C(reinterpret_cast<Unk_main_vtable_005DCFC0 *>(self), a, b, c);
}

extern "C" s32 sub_main_00341B34(Unk_main_ProfileEntryView *self, s32 id) {
    Unk_main_ProfileEntry *found;
    if (!FindEntry(self->m_7c, id, &found) || found->m_14 == 0) {
        return 0;
    }
    const int kHeld1 = 1;
    if (!sub_main_003024B4(data_005F4F14.m_0[1], found->vf7())) {
        Unk_main_ProfileEntry *entry = found;
        sub_main_003420D0(self->m_7c, 0);
        void * r_ = sub_main_00344838(self->m_1094, 0);
        sub_main_0034390C(r_, entry->m_20, entry->m_21, 0);
        sub_main_00363334(self->m_5c, 0, kHeld1, 0);
        SelectItem(self, 2);
    } else if (!sub_main_003024B4(data_005F4F14.m_0[0], found->vf7())) {
        Unk_main_ProfileEntryView * self_in = self;
        if (self_in->m_109c != 0) {
            const int kCode = 0x1B2;
            Request(self_in, kHeld1, kCode, 0xFE);
            sub_main_003420D0(self_in->m_7c, 0);
            sub_main_00344838(self_in->m_1094, 0);
            sub_main_00342C40(static_cast<Unk_main_vtable_005DCEFC *>(self_in->m_84), kHeld1);
            self_in->m_88 = found;
        }
    }
    return kHeld1;
}
