//@flags: fpreg
//! DllUSSecretBase:0x0000B4D8 sub_DllUSSecretBase_0000B4D8
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_0001339C.h"
#include "DllUSSecretBase/SecretBaseEvent.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000002A8.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_ColorState_0000DF98.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000003E8.h"
#include "main/Unk_main_FieldHolder.h"

// the camera follows the script actor
static inline void SBSetCameraTarget(Unk_DllUSSecretBase_vtable_0001339C *self) {
    Unk_SBScriptWork *work = self->m_1c4;
    Unk_SBScriptActor *actor = sub_DllUSSecretBase_000002A8(self->m_1c4);
    work->m_1F8 = actor != 0 ? &actor->m_698 : 0;
}

extern "C" void sub_DllUSSecretBase_0000B4D8(Unk_DllUSSecretBase_vtable_0001339C *self) {
    SBSetCameraTarget(self);
    SBFieldCamera *camera = static_cast<SBFieldCamera *>(sub_DllUSSecretBase_00000668(self->m_1c4));
    SBFieldCamera::SBCameraState *state = &camera->m_C2C;
    state->m_40 = &static_cast<Unk_main_FieldHolder *>(sub_DllUSSecretBase_000003E8())->m_1c.m_00[4]->m_8d40.m_records[3].m_70[0xc];
}
