//@flags: fpreg
//! 0x003F6A88 sub_main_003F6A88
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0014EA9C.h"
#include "Unk_main_0039DE78.h"
#include "main/sub_main_0019C680.h"
#include "main/sub_main_0019C688.h"
#include "main/sub_main_004E3F90.h"
#include "main/sub_main_0019C698.h"
using field::mmodel::MoveModel;
extern "C" void sub_main_003F6A88(Unk_MoveModel_Owner8B4 *self) {
    if (self->m_loading_3afc != 0) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    if (self->m_3b10 != 0) {
        s32 keyCount = sub_main_0019C680(self->m_3b14);
        s32 *keys = sub_main_0019C688(self->m_3b14);
        for (s32 i = 0; i < keyCount; i++) {
            s32 key = keys[i];
            MoveModel *model = FindMoveModel(self, key);
            if (model != 0) {
                FieldEvActor *actor = sub_main_004E3F90(model);
                if (actor != 0) {
                    sub_main_0019C698(actor);
                } else {
                    sub_00126174(0, 0, 0);
                }
            }
        }
    }
    self->m_3b10 = 0;
    if (self->m_3b04 != 0) {
        sub_main_00139DA4(self->m_3b04);
    }
    self->m_3b04 = 0;
    if (self->m_3b08 != 0) {
        sub_main_00139DA4(self->m_3b08);
    }
    self->m_3b08 = 0;
    self->m_loaded_3b1c = 0;
    self->m_started_3b1d = 0;
}
