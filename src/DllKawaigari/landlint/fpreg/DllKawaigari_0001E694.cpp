//@flags: fpreg
//! DllKawaigari:0x0001E694 sub_DllKawaigari_0001E694
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_this_0001E574.h"
#include "DllKawaigari/KgScaled.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "DllKawaigari/sub_DllKawaigari_000002A0.h"
#include "DllKawaigari/sub_DllKawaigari_000002A8.h"
#include "DllKawaigari/sub_DllKawaigari_000002B0.h"
#include "DllKawaigari/sub_DllKawaigari_000002B8.h"
#include "DllKawaigari/sub_DllKawaigari_000002C0.h"
#include "DllKawaigari/sub_DllKawaigari_000002C8.h"
#include "DllKawaigari/sub_DllKawaigari_000002D0.h"
#include "DllKawaigari/sub_DllKawaigari_000002D8.h"
#include "DllKawaigari/sub_DllKawaigari_000002E0.h"

extern "C" void sub_DllKawaigari_00040394(void);

extern "C" void sub_DllKawaigari_0001E694(Unk_DllKawaigari_this_0001E574 *self, KgScaled *out) {
    sub_DllKawaigari_000002A0(self->m_F8, 0);
    sub_DllKawaigari_000002A8(self->m_F8, &sub_DllKawaigari_00040394, 0);
    sub_DllKawaigari_000002B0(self->m_F8, self->m_14, self->m_C, 0x20000);
    f32 scale = self->m_F8->m_3f0;
    out->m_scale.x = scale;
    out->m_scale.y = scale;
    out->m_scale.z = scale;
    sub_DllKawaigari_000002B8(self->m_F8);
    Unk_main_vtable_005E0EF0 *model = self->m_F8;
    sub_DllKawaigari_000002C0(model, self->m_14, 0, 0, -1, 0);
    void *motion = self->m_F8->m_1e4;
    if (motion != 0) {
        sub_DllKawaigari_000002C8(self->m_14, motion, 0);
        sub_DllKawaigari_000002D0(self->m_14, motion, 5);
    }
    sub_DllKawaigari_000002D8(self->m_14, 0xF1);
    sub_DllKawaigari_000002E0(self->m_14);
}
