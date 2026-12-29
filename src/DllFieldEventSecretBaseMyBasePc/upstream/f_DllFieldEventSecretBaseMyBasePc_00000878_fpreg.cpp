//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventSecretBaseMyBasePc/unsorted/f_DllFieldEventSecretBaseMyBasePc_00000878.cpp
#include "DllFieldEventSecretBaseMyBasePc/upstream/f_DllFieldEventSecretBaseMyBasePc_00000878.h"
#include "DllFieldEventSecretBaseMyBasePc/upstream/f_DllFieldEventSecretBaseMyBasePc_00000878_classes.h"

extern "C" {
u32 f_DllFieldEventSecretBaseMyBasePc_000001A8();
void f_DllFieldEventSecretBaseMyBasePc_000001B0(u32 sound, u32 a1, s32 a2, u32 a3);
bool f_DllFieldEventSecretBaseMyBasePc_000001B8(u32 sound, s32 a1);
void f_DllFieldEventSecretBaseMyBasePc_000001C0(u32 a0, u32 a1, u32 a2);
void f_DllFieldEventSecretBaseMyBasePc_000001C8(u32 id, u32 a1, u32 a2, u32 a3);
void f_DllFieldEventSecretBaseMyBasePc_000001D0(void* record, u32 id);
void f_DllFieldEventSecretBaseMyBasePc_000001D8(void* window);
void* f_DllFieldEventSecretBaseMyBasePc_000001E0(Unk_DllFieldEventSecretBaseMyBasePc_FieldRoot* field);
void f_DllFieldEventSecretBaseMyBasePc_000001E8(void* owner);
Unk_DllFieldEventSecretBaseMyBasePc_Camera* f_DllFieldEventSecretBaseMyBasePc_000001F0(Unk_DllFieldEventSecretBaseMyBasePc_FieldRoot* field);
void* f_DllFieldEventSecretBaseMyBasePc_000001F8(Unk_DllFieldEventSecretBaseMyBasePc_FieldRoot* field);
void f_DllFieldEventSecretBaseMyBasePc_00000200(void* actors);
Unk_DllFieldEventSecretBaseMyBasePc_EventPlayer* f_DllFieldEventSecretBaseMyBasePc_00000208(Unk_DllFieldEventSecretBaseMyBasePc_FieldRoot* field);
void f_DllFieldEventSecretBaseMyBasePc_00000210(void* model);
void f_DllFieldEventSecretBaseMyBasePc_00000218(Unk_DllFieldEventSecretBaseMyBasePc_BaseManager* manager);
void* f_DllFieldEventSecretBaseMyBasePc_00000220(void* actors, u32* at, u32 a2);
void f_DllFieldEventSecretBaseMyBasePc_00000228(void* actor, u32 flag);
bool f_DllFieldEventSecretBaseMyBasePc_00000230(void* owner);
void f_DllFieldEventSecretBaseMyBasePc_00000238(void* layout, Unk_DllFieldEventSecretBaseMyBasePc_FieldRoot* field, s32 changed);
void f_DllFieldEventSecretBaseMyBasePc_00000240(u32 kind, u32 frames);
}
//! DllFieldEventSecretBaseMyBasePc:0x00000878 _ZN5field10secretBase6layout12StateEndFade3vf4Ev
static Unk_DllFieldEventSecretBaseMyBasePc_BaseManager* GetManager(Unk_DllFieldEventSecretBaseMyBasePc_FieldRoot* field) {
    Unk_DllFieldEventSecretBaseMyBasePc_BaseManager* manager = field->m_manager;
    if (manager == 0) {
        f_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    return manager;
}

namespace field {
namespace secretBase {
namespace layout {
u32 StateEndFade::vf4() {
    switch (m_step) {
    case 0:
        if (f_DllFieldEventSecretBaseMyBasePc_000001A8()) {
            if (m_work->m_isChanged) {
                f_DllFieldEventSecretBaseMyBasePc_000001B0(0x6003F, 0, -1, 0);
            }
            m_step = 1;
        }
        break;
    case 1: {
        if (m_work->m_isChanged && !f_DllFieldEventSecretBaseMyBasePc_000001B8(0x6003F, -1)) {
            break;
        }
        ::Unk_DllFieldEventSecretBaseMyBasePc_FieldRoot* field = m_work->m_field;
        ::Unk_DllFieldEventSecretBaseMyBasePc_Game* game = m_work->m_game;
        GetManager(field);
        if (m_work->m_isChanged) {
            f_DllFieldEventSecretBaseMyBasePc_000001C8(0x237, 0, 0, 0);
            f_DllFieldEventSecretBaseMyBasePc_000001D0(game->m_data->m_save->m_1C8D4, 0x4F);
        }
        f_DllFieldEventSecretBaseMyBasePc_000001D8(m_work->m_window);
        m_work->m_window = 0;
        f_DllFieldEventSecretBaseMyBasePc_000001E8(f_DllFieldEventSecretBaseMyBasePc_000001E0(field));
        field->m_place = m_work->m_place;
        f_DllFieldEventSecretBaseMyBasePc_000001F0(field)->m_mode.Set(2);
        void* actors = f_DllFieldEventSecretBaseMyBasePc_000001F8(field);
        f_DllFieldEventSecretBaseMyBasePc_00000200(actors);
        f_DllFieldEventSecretBaseMyBasePc_00000210(f_DllFieldEventSecretBaseMyBasePc_00000208(field)->m_model);
        f_DllFieldEventSecretBaseMyBasePc_00000218(GetManager(m_work->m_field));
        {
            u32 at = 0;
            do {
                void* actor = f_DllFieldEventSecretBaseMyBasePc_00000220(actors, &at, 0);
                if (actor == 0) {
                    break;
                }
                f_DllFieldEventSecretBaseMyBasePc_00000228(actor, 4);
                f_DllFieldEventSecretBaseMyBasePc_00000228(actor, 0x1000000);
            } while (at < 0x63);
        }
        m_step = 2;
        break;
    }
    case 2: {
        ::Unk_DllFieldEventSecretBaseMyBasePc_FieldRoot* field = m_work->m_field;
        if (f_DllFieldEventSecretBaseMyBasePc_00000230(f_DllFieldEventSecretBaseMyBasePc_000001E0(field))) {
            f_DllFieldEventSecretBaseMyBasePc_00000238(GetManager(m_work->m_field)->m_layout, field, m_work->m_isChanged);
            f_DllFieldEventSecretBaseMyBasePc_00000240(2, 8);
            m_step = 3;
        }
        break;
    }
    case 3:
        if (f_DllFieldEventSecretBaseMyBasePc_000001A8()) {
            m_step = 4;
        }
        break;
    case 4:
        m_work->m_isDone = 1;
        break;
    }
    return 0;
}

}
}
}
