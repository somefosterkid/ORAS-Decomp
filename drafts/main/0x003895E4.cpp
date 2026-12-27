//@flags: fpreg
//! 0x003895E4 sub_main_003895E4
#include "types.h"
#include "Unk_main_vtable_005DDF40.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "main/sub_main_0038C070.h"
#include "main/sub_main_0038CFE0.h"
struct Unk_QuadScene;
struct Unk_QuadImage;
extern "C" void sub_main_00392098(Unk_main_vtable_005DDF40 *self, Unk_QuadScene *scene, Unk_DllField_Base *camera, Unk_QuadImage *target, s32 index, s32 sorted);

extern "C" void sub_main_003895E4(Unk_main_vtable_005DDF40 *self, Unk_QuadScene *scene, Unk_DllField_vtable_00107604 *camera, Unk_QuadImage *leftTarget,
                                  Unk_QuadImage *rightTarget, s32 index, s32 sorted) {
    s32 a;
    s32 b;
    sub_main_0038C070(self, camera, index, &a, &b);
    sub_main_00392098(self, scene, camera->m_98s[0], leftTarget, index, sorted);
    sub_main_00392098(self, scene, camera->m_98s[1], rightTarget, index, sorted);
    sub_main_0038CFE0(self, camera, index, a, b);
    self->m_30[index].m_0->SetState(3);
    for (s16 i = 0; self->m_count > i; ++i) self->m_entries[i].m_item->m_18 = true;
}
