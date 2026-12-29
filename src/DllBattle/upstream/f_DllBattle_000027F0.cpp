// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000027F0.cpp
#include "DllBattle/upstream/f_DllBattle_000027F0.h"
//! DllBattle:0x000027F0 _ZN3app14travelPokeDemo14trpk_MainScene3vf3Ev
static void Resize(app::travelPokeDemo::trpk_Viewer* view, Unk_DllBattle_Model_f_DllBattle_000027F0* model) {
    f32 size = f_DllBattle_0002D0E0(model);
    Vec3_f_DllBattle_000027F0 scale;
    scale.Set(size, size, size);
    f_DllBattle_0007C0D8(view, &scale);
}

static void SetStep(app::travelPokeDemo::trpk_MainScene* me, u32 step, s32 count) {
    me->m_step = step;
    me->m_count = count;
}
static void LoadText(app::travelPokeDemo::trpk_Viewer* view) {
    f_DllBattle_000001B0(view->m_other, 0, view->unk_CB4);
    f_DllBattle_00000188(view->m_ownedA[0], 0x4e, view->m_ownedB[0]);
    f_DllBattle_000001A8(view->m_other, view->m_ownedB[1], view->m_ownedB[0]);
}
static void Say(app::travelPokeDemo::trpk_Viewer* view) {
    f_DllBattle_0007C0AC(view->m_window, view->m_ownedB[1], 0);
}
static bool IsFinished(app::travelPokeDemo::trpk_Viewer* view) {
    return view->v11();
}
u32 app::travelPokeDemo::trpk_MainScene::vf3() {
    app::travelPokeDemo::trpk_Main* demo = m_main;  // needed for the match
    app::travelPokeDemo::trpk_Viewer* view = demo->m_view;
    switch (m_step) {
    case 0:
        SetStep(this, 1, 0);
        break;
    case 1:
        if (++m_count >= 30) {
            f_DllBattle_0007C11C(view, view->m_effect, 0x38c);
            Unk_DllBattle_Model_f_DllBattle_000027F0* model = view->m_model;
            Vec3_f_DllBattle_000027F0 place;
            model->GetPlace(6, &place);
            f_DllBattle_0003E994(view, &place);
            Resize(view, model);
            m_count = 0;
            m_step++;
        }
        break;
    case 2:
        if (++m_count >= 90) {
            SetStep(this, 3, 0);
        }
        break;
    case 3:
        LoadText(view);
        f_DllBattle_00000240(0xD0024, 0, -1, 0);
        Say(view);
        m_step++;
        break;
    case 4:
        if (!f_DllBattle_000AB780(view->m_window)) {
            m_step++;
        }
        break;
    case 5:
        if (f_DllBattle_00000248(this->m_main->m_keys, 0x10, 0) || f_DllBattle_00000248(this->m_main->m_keys, 0x20, 0)
        || f_DllBattle_00000250(this->m_main->m_touch)) {
            f_DllBattle_0007C058(view->m_window);
            u32* flags = &f_DllBattle_00000190()->save->save->unk_13648;
            f_DllBattle_00000260(flags, f_DllBattle_00000258(view->unk_D38->unk_50, 0), 1);
            m_step++;
        }
        break;
    case 6:
        f_DllBattle_00000268(2, 0, 5, 0);
        m_step++;
        break;
    case 7:
        if (f_DllBattle_00000230()) {
            m_step++;
        }
        break;
    case 8:
        demo->m_isClosing = true;
        if (IsFinished(view)) {
            if (demo->m_view != 0) {
                delete demo->m_view;
                demo->m_view = 0;
            }
            m_step++;
        }
        break;
    case 9:
        demo->m_isDone = true;
        break;
    }
    return 1;
}
