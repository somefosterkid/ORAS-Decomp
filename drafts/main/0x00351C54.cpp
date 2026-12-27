//! 0x00351C54 sub_main_00351C54
#include "types.h"
#include "main/UnkSmallHelpers2.h"
#include "main/Unk_00347DA4.h"
#include "main/sub_main_0034D964.h"

extern "C" void sub_main_0034E514(Unk_main_struct_0034D768 *self, u32 a1);
extern "C" void sub_main_003484E0(Unk_00347DA4 *self, s32 a1, s32 a2);
extern "C" void sub_main_0034DF60(Unk_main_struct_0034D768 *self, s32 a1, Vec2f pos);
extern "C" void sub_main_00419A28(void *a0, u32 a1, s32 a2);
extern "C" void sub_main_00419AEC(void *a0);
extern "C" void sub_main_00419C5C(void *a0);
extern "C" void sub_main_00347E60(Unk_00347DA4 *self, s32 a1);
extern "C" void sub_main_00347DA4(Unk_00347DA4 *self);
extern "C" s32 sub_main_0016B670(Unk_main_vtable_005DE89C *view, u32 id);
extern "C" void sub_main_0011DA9C(Unk_main_vtable_005DE89C *view, u32 id, u32 on);
extern "C" void sub_main_00111AF4(Unk_main_vtable_005DE89C *view, u32 id, f32 frame);
extern "C" void sub_main_0011DA70(Unk_main_vtable_005DE89C *view, u32 id, u32 on);

static inline void SetStep(Unk_main_struct_0034D768 *p, u32 step) {
    p->m_1e = step;
    step *= 6;
    u32 from = step + 3;
    step += 6;
    p->m_20 = step;
    bool on = true;
    if (sub_main_0016B670(p->m_8, 0) == 0) {
        sub_main_0011DA9C(p->m_8, 0, 1);
    }
    sub_main_00111AF4(p->m_8, 0, from);
    sub_main_0011DA70(p->m_8, 0, on);
    p->m_22 = on;
}
static inline void SetPlace(Unk_main_struct_0034D768 *p, s32 a1) {
    sub_main_0034DF60(p, a1, data_005F3DC0[p->m_1c].m_10);
}
static inline void ShowPane(Unk_main_struct_0034D768 *p) {
    s32 id = data_005F3DC0[p->m_1c].m_0->m_8;
    if (id != 0x8B) {
        sub_main_0034D964(p, id, 1);
    }
}
extern "C" void sub_main_00351C54(Unk_00347DA4 *self, s32 a1, u32 a2, u32 step, s32 a4) {
    u32 id = a2;
    sub_main_0034E514(&self->m_20, id);
    s32 kind = a1;
    Unk_00347DA4* a_72 = self;
    sub_main_003484E0(a_72, kind, 2);
    SetPlace(&self->m_20, 2);
    sub_main_00419AEC(self->m_1C);
    sub_main_00419C5C(self->m_1C);
    ShowPane(&self->m_20);
    sub_main_00347E60(self, a4);
    sub_main_00347DA4(self);
    SetStep(&self->m_20, step);
}
