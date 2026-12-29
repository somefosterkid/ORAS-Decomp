//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000336DC.cpp
#include "DllBattle/upstream/f_DllBattle_000336DC.h"
extern "C" void f_DllBattle_00063924(t_DllBattle_00063B34*, void* setup, u32 flags);
extern "C" void f_DllBattle_00000A90(void* scene, void* model, u32 a2, s32 a3);
extern "C" s32 f_DllBattle_00000A80(void* model);
extern "C" void f_DllBattle_00000A88(void* model, u32 material, u32 mode);
extern "C" void f_DllBattle_00034320(Unk_DllBattle_ModelList*, Unk_DllBattle_ModelSlot*);
extern "C" void f_DllBattle_00033F64(Unk_DllBattle_ModelList*, Unk_DllBattle_ModelSlot*);
extern "C" void f_DllBattle_000340A4(Unk_DllBattle_ModelList*, Unk_DllBattle_ModelSlot*);
extern "C" void f_DllBattle_00063B80(t_DllBattle_00063B34*, void* motion, u32 slot, bool second, s32 kind);
//! DllBattle:0x000336DC f_DllBattle_000336DC
extern "C" void f_DllBattle_000336DC(Unk_DllBattle_ModelList* me) {
    Unk_DllBattle_ViewCore* core = &me->view->core;  // needed for the match
    void* heap = core->heap;
    void* scene = core->scene;
    s32 i = 0;
    for (; i < me->count; i++) {
        if (!me->slots[i].used) {
            me->slots[i].model = new (heap) t_DllBattle_00063B34(me->view, i);
            me->slots[i].model->SetShown(1);
            u32 flags;
            if (me->kind == 1) {
                flags = 0x480;
            } else if (me->kind == 2) {
                flags = 0x10400;
            } else {
                flags = 0x8400;
            }
            f_DllBattle_00063924(me->slots[i].model, me->setup, flags);
            const Unk_DllBattle_ModelFlags* set = &me->flags;
            if (me->view->core.dressed && set->lit) {
                f_DllBattle_00000A90(scene, me->slots[i].model->m_model, 1, -1);
            }
            if (set->toon) {
                s32 materials = f_DllBattle_00000A80(me->slots[i].model->m_model);
                for (s32 at = 0; at < materials; at++) {
                    f_DllBattle_00000A88(me->slots[i].model->m_model, at, 0xB);
                }
            }
            if (set->hidden) {
                me->slots[i].model->Show(true);
            }
            f_DllBattle_00034320(me, &me->slots[i]);
            f_DllBattle_00033F64(me, &me->slots[i]);
            f_DllBattle_000340A4(me, &me->slots[i]);
            if (me->first != 0) {
                f_DllBattle_00063B80(me->slots[i].model, me->first, 2, false, me->firstKind);
            }
            if (me->second != 0) {
                f_DllBattle_00063B80(me->slots[i].model, me->second, 3, true, me->secondKind);
            }
            me->slots[i].state = 0;
            me->slots[i].used = 1;
            me->slots[i].id = i;
            return;
        }
    }
}
