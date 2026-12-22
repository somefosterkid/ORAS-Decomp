//@flags: fpreg
//! DllSkyTrip:0x00005B5C sub_DllSkyTrip_00005B5C
#include "types.h"
#include "MathTypes.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0_AC.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0_B0.h"
#include "DllSkyTrip/Unk_f_DllSkyTrip_00008334.h"
extern "C" s32 sub_DllSkyTrip_00000188(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSkyTrip_000001A8(void *p, void *obj, u32 a);
extern "C" s32 sub_DllSkyTrip_000001B0(void *p, void *obj, u32 a);
extern "C" u32 sub_DllSkyTrip_000003A8(s32);
extern "C" s32 sub_DllSkyTrip_000003B0();
extern "C" s32 sub_DllSkyTrip_000003B8(void *, s32, s32);
extern "C" s32 sub_DllSkyTrip_000003C0(u32 mode, const f32 *v);
extern "C" s32 sub_DllSkyTrip_000003C8(s32, s32);
extern "C" s32 sub_DllSkyTrip_0000159C(SkyTripMgr *);
extern "C" s32 sub_DllSkyTrip_00001968(SkyTripMgr *);
extern "C" s32 sub_DllSkyTrip_0000585C(SkyTripMgr *, s32, s32);
extern "C" s32 sub_DllSkyTrip_0000691C(Unk_DllSkyTrip_vtable_0000DFA0 *);
extern "C" SkyTripObj *sub_DllSkyTrip_00008334(SkyTripMgr *, s32, u32, u32, u32, u32);
extern "C" s32 sub_DllSkyTrip_00008D48(Unk_DllSkyTrip_vtable_0000DFA0 *);
extern "C" s32 sub_DllSkyTrip_0000A214(Unk_DllSkyTrip_vtable_0000DFA0 *);

static __forceinline void AttachView(Unk_DllSkyTrip_vtable_0000DFA0_AC *view, void *scene, u32 a, u32 b) {
    if (view->m_4 != 0) {
        sub_DllSkyTrip_00000188(0, 0, 0);
        return;
    }
    view->m_4 = scene;
    Unk_DllSkyTrip_vtable_0000DFA0_AC_8 *part = &view->m_8;
    if (part->m_0 != 0) {
        sub_DllSkyTrip_000001A8(view->m_4, part->m_0, a);
        sub_DllSkyTrip_000001B0(view->m_4, part->m_0, b);
    }
}
static __forceinline void AttachModels(Unk_DllSkyTrip_vtable_0000DFA0_B0 *models, void *scene, u32 a, u32 b) {
    if (models->m_158 != 0) {
        sub_DllSkyTrip_00000188(0, 0, 0);
        return;
    }
    models->m_158 = scene;
    for (u32 i = 0; i < 2; i++) {
        Unk_DllSkyTrip_Model *model = models->m_b4[i];
        if (model == 0) {
            sub_DllSkyTrip_00000188(0, 0, 0);
            return;
        }
        sub_DllSkyTrip_000001A8(models->m_158, model, a);
        sub_DllSkyTrip_000001B0(models->m_158, model, b);
    }
}
static __forceinline void ShowPart(Unk_DllSkyTrip_vtable_0000DFA0_AC_8 *part, u32 shown) {
    if (part->m_0 == 0) {
        sub_DllSkyTrip_00000188(0, 0, 0);
        return;
    }
    part->m_14 = shown;
    part->m_0->SetVisible(shown);
    part->m_0->SetActive(shown);
}
static __forceinline void ShowModels(Unk_DllSkyTrip_vtable_0000DFA0_B0 *models, u32 shown) {
    models->m_8 = shown;
    for (u32 i = 0; i < 2; i++) {
        Unk_DllSkyTrip_Model *model = models->m_b4[i];
        if (model == 0) {
            sub_DllSkyTrip_00000188(0, 0, 0);
            return;
        }
        model->SetVisible(models->m_8);
        model->SetActive(models->m_8);
    }
}

static __forceinline void Reset(Unk_DllSkyTrip_vtable_0000DFA0 *self, u8 state) {
    self->m_a4 = state;
    self->m_a5 = 0;
    self->m_a6 = 0;
}
extern "C" void sub_DllSkyTrip_00005B5C(Unk_DllSkyTrip_vtable_0000DFA0 *self) {
    switch (self->m_a5) {
    case 0: {
        sub_DllSkyTrip_00008D48(self);
        sub_DllSkyTrip_0000A214(self);
        SkyTripMgr *mgr = (SkyTripMgr *)self->m_160;
        sub_DllSkyTrip_00008334(mgr, 0, 0, 0, 0, 0);
        sub_DllSkyTrip_0000159C(mgr);
        sub_DllSkyTrip_0000585C(mgr, 0, -1);
        sub_DllSkyTrip_0000585C(mgr, 1, -1);
        for (u32 i = 0; i < 2; i++) {
            sub_DllSkyTrip_0000585C(mgr, sub_DllSkyTrip_000003A8(100) < 30 ? 3 : 2, i);
        }
        sub_DllSkyTrip_00001968(mgr);
        AttachView(self->m_ac, self->m_d4, 0, 0);
        AttachModels(self->m_b0, self->m_d4, 0, 0);
        ShowPart(&self->m_ac->m_8, 1);
        ShowModels(self->m_b0, 1);
        sub_DllSkyTrip_000003B8(self->m_13c, 1, 1);
        sub_DllSkyTrip_0000691C(self);
        f32 range[4];
        range[0] = 0.0f;
        range[1] = 0.0f;
        range[2] = 0.0f;
        range[3] = 1.0f;
        sub_DllSkyTrip_000003C0(2, range);
        sub_DllSkyTrip_000003C8(2, 8);
        self->m_a8 = 1;
        self->m_a5++;
        break;
    }
    case 1:
        if (sub_DllSkyTrip_000003B0()) {
            Reset(self, 2);
        }
        break;
    }
}

