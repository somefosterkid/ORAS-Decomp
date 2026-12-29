//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00078F44.cpp
// file: src/main/unsorted/f_DllField_00078F44__DllField_0x00078F44.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_00078F44_classes.h"

//! DllField:0x00078F44 f_DllField_00078F44
extern "C" {
void f_DllField_00004090(void* a0);
void f_DllField_00002A98(void* a0);
bool f_DllField_00004098(void* a0);
void* f_DllField_000040A0(void* a0);
void f_DllField_00000240(void* a0);
bool f_DllField_000040A8(void* a0);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void f_DllField_0009ED1C(void* a0);
void f_DllField_0009F620(void* a0);
void f_DllField_000040B0(void* a0, u32 a1);
void f_DllField_000040B8(void* a0);
void f_DllField_00088FF4(void* a0, f32 a1);
void f_DllField_000040C0(void* a0, u32 a1);
void f_DllField_000040C8(void* a0, u32 a1, f32 a2, f32 a3, f32 a4, f32 a5);
void f_DllField_000040D0(u32 a0);
bool f_DllField_000040D8(void* a0);
}
static void Close(Unk_FieldScreens* self, u32 quick, u32 mode) {
    void* fade = self->unk_BC0;
    if (fade != 0) {
        f_DllField_00000240(f_DllField_000040A0(fade));
        self->unk_BC0 = 0;
    }
    void* cover = self->unk_B7C;
    if (cover != 0) {
        f_DllField_00000240(cover);
        self->unk_B7C = 0;
    }
    if (self->unk_5C != 0) {
        self->unk_5C = 0;
    }
    if (self->unk_AE4 != 0) {
        if (f_DllField_000040A8(self->unk_AE4)) {
            f_DllField_00000420(0, 0, 0);
        }
        self->unk_AE4 = 0;
        self->unk_AE8 = 0;
    }
    f_DllField_0009ED1C(self);
    f_DllField_0009F620(self);
    if (self->m_layer != 0) {
        f_DllField_000040B0(self->m_layer, 0xF1);
        self->m_layer->vf08();
        f_DllField_000040B8(self->m_layer);
        self->m_layer = 0;
        self->unk_30 = 0;
    }
    if (self->m_view != 0) {
        if (self->unk_AA8 != 0) {
            f_DllField_00088FF4(self->unk_13A0, 0.0f);
            if (quick != 0) {
                f_DllField_000040C0(self->m_view, mode);
            }
        }
        Unk_SceneLights* lights = &self->m_view->lights;
        for (u32 i = 0; i < 2; i++) {
            f_DllField_000040C8(self->m_view, i, lights->rows[i].x, lights->rows[i].y, lights->rows[i].z, lights->rows[i].w);
        }
    }
    f_DllField_000040D0(0);
}

extern "C" u32 f_DllField_00078F44(Unk_FieldScreens* self, u32 quick, u32 mode) {
    switch (self->m_step) {
    case 0:
        f_DllField_00004090(self->m_fade);
        f_DllField_00002A98(self->unk_BC0);
        self->m_step++;
    case 1:
        if (!f_DllField_00004098(self->m_fade)) {
            break;
        }
        Close(self, quick, mode);
        self->m_step++;
        break;
    case 2:
        if (quick != 0) {
            self->m_step = 3;
        } else if (self->m_view != 0 && f_DllField_000040D8(self->m_view)) {
            self->m_step++;
        }
        break;
    case 3:
        self->m_view = 0;
        return 1;
    }
    return 0;
}

