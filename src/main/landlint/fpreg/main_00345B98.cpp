//@flags: fpreg
//! 0x00345B98 sub_main_00345B98
#include "types.h"
#include "main/Unk_main_00345B98.h"

extern "C" {
Unk_main_vtable_005DFA1C *sub_main_0041E8A4(void *self, Unk_main_Heap *heap, Unk_main_Heap *deviceHeap, u32 count, void *archive);
void sub_main_0041E454(Unk_main_vtable_005DFA1C *self, Unk_main_Heap *heap, s32 count);
void sub_main_0041E670(Unk_main_vtable_005DFA1C *self, u32 index, u32 item, Unk_main_00345B98_Pane *pane, u32 a4, u32 a5);
}

// panes of the actor and item icons: six of the upper list, six of the lower
static const u32 sActorPanes[12] = {
    0x13F, 0x145, 0x147, 0x149, 0x14B, 0x14D, 0x164, 0x166, 0x168, 0x16A, 0x16C, 0x16E,
};
static const u32 sItemPanes[12] = {
    0x141, 0x153, 0x155, 0x157, 0x159, 0x15B, 0x172, 0x174, 0x176, 0x178, 0x17A, 0x17C,
};

static inline void SetVisible(Unk_main_00345B98 *self, const u32 &pane, u32 visible) {
    sub_main_00361A10(sub_main_00407EC8(self->m_8), self->m_c, pane, visible);
}

static inline void ReplaceTitle(Unk_main_00345B98 *self, const u32 &pane, u32 id) {
    Unk_main_00345B98_Layout *layout = sub_main_004C4DE0(self->m_8, self->m_c);
    Unk_main_00345B98_Drawer *drawer = sub_main_0036130C(sub_main_00407EC8(self->m_8));
    sub_main_00365720(drawer, layout, pane, self->m_14, id);
}

// the last entry of a value in the list
static __forceinline bool IsLast(const u32 (&list)[6], u32 index) {
    u32 value = list[index];
    if (value == 0) {
        return false;
    }
    for (s32 i = index + 1; i < 6; i++) {
        if (list[index] == list[i]) {
            return false;
        }
    }
    return true;
}

extern "C" void sub_main_00345B98(Unk_main_00345B98 *self, Unk_ActorHandle *list, Unk_main_Heap *heap,
                                  Unk_main_Heap *deviceHeap, s32 lower, Unk_main_Heap *tempHeap) {
    Unk_ActorHandle *const *party = &list;
    Unk_main_00345B98_Checker checker;
    sub_main_001EA0C4(&checker, heap);
    sub_main_001E9910(&checker, self->m_4, tempHeap);
    u32 actors[6] = {0};
    u32 items[6] = {0};
    if (sub_main_001E939C(&checker, *party, actors, items) & 1) {
        if (self->m_18 && self->m_14) {
            if (lower) {
                ReplaceTitle(self, 0x17e, 0x16a);
            } else {
                Unk_main_00345B98_Layout *layout = sub_main_004C4DE0(self->m_8, self->m_c);
                Unk_main_00345B98_Drawer *drawer = sub_main_0036130C(sub_main_00407EC8(self->m_8));
                sub_main_00365720(drawer, layout, 0x180, self->m_14, 0x16a);
            }
        } else {
            if (lower) {
                sub_main_0033DD4C(self->m_8, self->m_c, 0x17e, 0x16a);
            } else {
                sub_main_0033DD4C(self->m_8, self->m_c, 0x180, 0x16a);
            }
        }
        if (lower) {
            sub_main_00361A10(sub_main_00407EC8(self->m_8), self->m_c, 0x17e, 1);
        } else {
            sub_main_00361A10(sub_main_00407EC8(self->m_8), self->m_c, 0x180, 1);
        }
    } else {
        if (lower) {
            SetVisible(self, 0x17e, 0);
        } else {
            sub_main_00361A10(sub_main_00407EC8(self->m_8), self->m_c, 0x180, 0);
        }
    }
    if (self->m_1c == 0) {
        Unk_main_vtable_005DFA2C *icons = (Unk_main_vtable_005DFA2C *)sub_001235A8(0x24, heap);
        if (icons != 0) {
            icons = sub_main_0041F3B8(icons, heap, deviceHeap, 12, 0, 0);
        }
        self->m_1c = icons;
        sub_main_0041EAA4(icons, heap, 1);
    }
    if (self->m_20 == 0) {
        Unk_main_vtable_005DFA1C *icons = (Unk_main_vtable_005DFA1C *)sub_001235A8(0x1c, heap);
        if (icons != 0) {
            icons = sub_main_0041E8A4(icons, heap, deviceHeap, 12, 0);
        }
        self->m_20 = icons;
        sub_main_0041E454(icons, heap, 1);
    }
    s32 actorIcon = 0;
    s32 itemIcon = 0;
    if (lower) {
        actorIcon = 6;
        itemIcon = 6;
        for (s32 i = 0; i < 6; i++) {
            sub_main_00361A10(sub_main_00407EC8(self->m_8), self->m_c, sActorPanes[i + 6], 0);
            sub_main_00361A10(sub_main_00407EC8(self->m_8), self->m_c, sItemPanes[i + 6], 0);
        }
    } else {
        for (s32 i = 0; i < 6; i++) {
            sub_main_00361A10(sub_main_00407EC8(self->m_8), self->m_c, sActorPanes[i], 0);
            sub_main_00361A10(sub_main_00407EC8(self->m_8), self->m_c, sItemPanes[i], 0);
        }
    }
    for (u32 i = 0; i < (*party)->GetMemberCount(); i++) {
        if (IsLast(actors, i)) {
            Unk_main_00345B98_Layout *layout = sub_main_004C4DE0(self->m_8, self->m_c);
            Unk_main_00345B98_Pane *pane = sub_main_004C8C88(layout, sActorPanes[actorIcon]);
            void *actor = sub_003B63DC(list, i);
            sub_main_0041EF34(self->m_1c, actorIcon, actor, 0, pane, 0, 0, 0);
            sub_main_00361A10(sub_main_00407EC8(self->m_8), self->m_c, sActorPanes[actorIcon], 1);
            actorIcon++;
        }
        if (IsLast(items, i)) {
            Unk_main_00345B98_Pane *pane = sub_main_004C8C88(sub_main_004C4DE0(self->m_8, self->m_c), sItemPanes[itemIcon]);
            sub_main_0041E670(self->m_20, itemIcon, sub_004D3094(sub_003B63DC(list, i)), pane, 0, 0);
            sub_main_00361A10(sub_main_00407EC8(self->m_8), self->m_c, sItemPanes[itemIcon], 1);
            itemIcon++;
        }
    }
    sub_main_001EA158(&checker);
}
