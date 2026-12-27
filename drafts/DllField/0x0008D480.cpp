//@flags: fpreg
//! DllField:0x0008D480 sub_DllField_0008D480
#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005E118C.h"
#include "Unk_main_vtable_005DDCA0.h"
#include "DllField/Unk_DllField_ModelSlots_0008D480.h"
typedef Unk_DllField_ModelRes_0008D480 SwapRes;
typedef Unk_DllField_ModelHeaps_0008D480 SwapHeaps;
typedef Unk_DllField_ModelUnit_0008D480 SwapUnit;
typedef Unk_DllField_ModelSlot_0008D480 SwapSlot;
typedef Unk_DllField_ModelSlots_0008D480 SwapSlots;
typedef Unk_DllField_ModelSetup_0008D480 SwapSetup;
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000968(void *scene, Unk_main_vtable_005E118C *model, u32 a);
extern "C" void sub_DllField_00000970(void *scene, Unk_main_vtable_005E118C *model, u32 a);
extern "C" void sub_DllField_000017A0(Unk_main_vtable_005E118C *model, const Vec3 *pos);
extern "C" void sub_DllField_00001D38(u16 id, Vec3 *pos);
extern "C" const u8 *sub_DllField_000034F8(u16 id);
extern "C" void sub_DllField_0008D878(SwapSlots *self, void *a1);

static __forceinline void Release(SwapUnit *unit) {
    unit->m_visible = 0;
    unit->m_scene = 0;
    if (unit->m_model) {
        delete unit->m_model;
        unit->m_model = 0;
    }
    if (unit->m_anim) {
        delete unit->m_anim;
        unit->m_anim = 0;
    }
}
static __forceinline void FindRes(const SwapSlots *self, const u16 &id, SwapRes *res) {
    u8 index = sub_DllField_000034F8(id)[2];
    if (index < 4 && self->m_res) {
        const SwapRes *r = &self->m_res[index];
        res->m_anim = r->m_anim;
        res->m_model = r->m_model;
    }
}
static __forceinline void SetVisible(SwapUnit *unit, u32 on) {
    if (unit->m_model == 0) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        unit->m_visible = on;
        unit->m_model->vf16(on);
        unit->m_model->vf18(unit->m_visible);
    }
}
static __forceinline void Setup(SwapUnit *unit, Unk_main_Heap *heap, ModelSlotOwners owners, void *anim, void *model) {
    SwapUnit * unit_in = unit;
    if (unit_in->m_model != 0) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        SwapSetup setup;
        if (anim) {
            unit_in->m_anim = new (heap) Unk_main_vtable_005DDCA0();
            unit_in->m_anim->v3(owners.m_0, owners.m_4, static_cast<Unk_main_vtable_005DD9BC_Owner *>(anim), 0);
            setup.m_0 = 1;
        } else {
            sub_DllField_00000330(0, 0, 0);
            setup.m_0 = 0;
        }
        if (model) {
            unit_in->m_model = new (heap) Unk_main_vtable_005E118C();
            unit_in->m_model->vf65(owners, model, 0, &setup);
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
        if (unit_in->m_anim && unit_in->m_model) {
            s32 val = 0;
            unit_in->m_model->vf66(owners.m_4, unit_in->m_anim, 0, val, -2, 1);
            unit_in->m_model->vf64(0, 0);
            unit_in->m_model->vf53(0, 0.0f);
        }
        SetVisible(unit_in, 0);
    }
}
static __forceinline void SetPos(SwapUnit *unit, const Vec3 *pos) {
    if (unit->m_model == 0) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        sub_DllField_000017A0(unit->m_model, pos);
    }
}
static __forceinline void ResetFrame(SwapUnit *unit) {
    if (unit->m_model == 0 || unit->m_anim == 0) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        unit->m_model->vf51(0, 0.0f);
    }
}
static __forceinline void AddTo(SwapUnit *unit, void *scene, u32 a) {
    u32 layer = a;
    Unk_main_vtable_005E118C *model = unit->m_model;
    if (model == 0 || unit->m_scene != 0) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        unit->m_scene = scene;
        sub_DllField_00000968(scene, model, layer);
        sub_DllField_00000970(unit->m_scene, unit->m_model, 0);
    }
}

static inline void Part_sub_DllField_0008D480(SwapSlots *self) {
    SwapSlot *slot = self->m_slots;
    for (u32 i = 0; i < 6; i++, slot++) {
        if (slot->m_state == 1) {
            Release(slot->m_unit);
            slot->m_state = 2;
            slot->m_id = 0xffff;
        }
    }
    slot = self->m_slots;
    for (u32 i = 0; i < 6; i++, slot++) {
        SwapRes res;
        switch (slot->m_state) {
        case 2:
            if (slot->m_nextId == 0xffff) {
                break;
            }
            u16 id = slot->m_nextId;
            SwapUnit *unit = slot->m_unit;
            FindRes(self, id, &res);
            Vec3 pos;
            sub_DllField_00001D38(id, &pos);
            Setup(unit, self->m_heaps.m_heap, self->m_heaps.m_owners, res.m_anim, res.m_model);
            SetPos(unit, &pos);
            SetVisible(unit, 1);
            ResetFrame(unit);
            AddTo(unit, self->m_scene, 0);
            slot->m_state = 0;
            slot->m_id = id;
            slot->m_nextId = 0xffff;
            break;
        }
    }
}
extern "C" void sub_DllField_0008D480(SwapSlots *self, void *arg1) {
    Part_sub_DllField_0008D480(self);
    sub_DllField_0008D878(self, arg1);
}
