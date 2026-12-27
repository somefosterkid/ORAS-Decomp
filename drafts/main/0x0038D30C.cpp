//@flags: fpreg
//! 0x0038D30C sub_main_0038D30C
#include "types.h"
#include "Unk_main_vtable_005DDF40.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "main/sub_main_0038C070.h"
#include "main/sub_main_0038CFE0.h"
#include "main/sub_main_0038D400.h"

extern "C" void sub_main_0038D30C(Unk_main_vtable_005DDF40 *self, Unk_main_vtable_005DECDC *scene, Unk_DllField_vtable_00107604 *camera,
                                  Unk_main_flow_0011CE58_Object *leftTarget, Unk_main_flow_0011CE58_Object *rightTarget, s32 index, u32 sorted) {
    s32 a;
    s32 b;
    sub_main_0038C070(self, camera, index, &a, &b);
    Unk_DllField_Base *view = camera;
    if (camera->m_94 != 0) view = camera->m_94;
    sub_main_0038D400(self, scene, camera->m_98s[0], leftTarget, camera->m_98s[1], rightTarget, index, view, sorted);
    sub_main_0038CFE0(self, camera, index, a, b);
    self->m_30[index].m_0->SetState(3);
    for (s16 i = 0; self->m_count > i; ++i) self->m_entries[i].m_item->m_18 = true;
}
