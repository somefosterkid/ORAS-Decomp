//@flags: fpreg
//~ 0x0038D400 sub_main_0038D400
#include "types.h"
#include "Unk_main_vtable_005DDF40.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "main/sub_main_0038C070.h"
#include "main/sub_main_0038CFE0.h"
#include "main/sub_main_0038D400.h"
#include "main/sub_main_00376134.h"

extern "C" void sub_main_0038D400(Unk_main_vtable_005DDF40 *self, Unk_main_vtable_005DECDC *scene, Unk_DllField_Base *leftCamera, Unk_main_flow_0011CE58_Object *leftTarget,
                                  Unk_DllField_Base *rightCamera, Unk_main_flow_0011CE58_Object *rightTarget, s32 index, Unk_DllField_Base *camera, u32 sorted) {
    s32 a;
    s32 b;
    sub_main_0038C070(self, leftCamera, index, &a, &b);
    sub_main_00376134(self->m_40, scene, leftTarget, leftCamera->vf21(), rightTarget, rightCamera->vf21(), self->m_30[index].m_0, camera->vf21(), sorted);
    sub_main_0038CFE0(self, leftCamera, index, a, b);
    self->m_30[index].m_0->SetState(3);
    for (s16 i = 0; self->m_count > i; ++i) self->m_entries[i].m_item->m_18 = true;
}
