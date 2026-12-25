//@flags: fpregO2
//! DllKawaigari:0x0003BD9C sub_DllKawaigari_0003BD9C
#include <math.h>
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E2014.h"
#include "DllKawaigari/sub_DllKawaigari_00000618.h"
#include "DllKawaigari/sub_DllKawaigari_00000620.h"
#include "DllKawaigari/sub_DllKawaigari_00000628.h"
#include "DllKawaigari/sub_DllKawaigari_00000630.h"
#include "DllKawaigari/sub_DllKawaigari_00000638.h"
#include "DllKawaigari/sub_DllKawaigari_00000640.h"
#include "DllKawaigari/sub_DllKawaigari_00000648.h"
#include "DllKawaigari/sub_DllKawaigari_00000650.h"

extern "C" void sub_DllKawaigari_0003BD9C(Unk_DllKawaigari_vtable_000E2014 *self) {
    Unk_InputDeviceSet *devices;
    if (data_DllKawaigari_0010CD64.m_4 != 0) {
        devices = data_DllKawaigari_0010CD64.m_4->m_8;
    } else {
        return;
    }
    self->m_1a8 = sub_DllKawaigari_00000618(devices, 0);
    self->m_1ac = sub_DllKawaigari_00000620(devices, 0);
    self->m_1b0 = sub_DllKawaigari_00000628(devices, 0);
    self->m_1b4 = sub_DllKawaigari_00000620(devices, 0);
    Unk_InputStick *touch = sub_DllKawaigari_00000630(devices, 0);
    self->m_1e8 = sub_DllKawaigari_00000638(touch);
    self->m_1e9 = sub_DllKawaigari_00000640(touch);
    self->m_1ea = sub_DllKawaigari_00000648(touch);
    sub_DllKawaigari_00000650(touch, &self->m_1e4, &self->m_1e6);
    if (self->m_1ec != 0) {
        f32 spin = self->m_15c.y * 0.8f;
        self->m_15c.y = spin;
        union {
            f32 f;
            s32 i;
        } size;
        size.f = fabsf(spin);
        if (size.i >= 0x3C23D70A) {
            return;
        }
        self->m_15c.y = 0.0f;
        self->m_1ec = 0;
        Unk_KawaigariF8 *model = data_DllKawaigari_0010CD64.m_4->m_f8Obj;
        model->m_244 = 0.0f;
        model->m_337 = 1;
        data_DllKawaigari_0010CD64.m_8 = 0.0f;
    }
}
