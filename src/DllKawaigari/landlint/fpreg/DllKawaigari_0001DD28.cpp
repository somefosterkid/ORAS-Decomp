//@flags: fpreg
//! DllKawaigari:0x0001DD28 sub_DllKawaigari_0001DD28
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "Unk_DllKawaigari_Slots.h"
#include "DllKawaigari/sub_DllKawaigari_00000240.h"
#include "DllKawaigari/sub_DllKawaigari_00000280.h"

extern "C" void sub_DllKawaigari_0001DD28(Unk_KgSlotOwner *self) {
    Vec3 vec3;
    Vec3 vec32;
    u32 i;
    u32 kind;
    Unk_KgSlotSet *layout = self->m_slots[1].m_set;

    self->m_8b = static_cast<s8>(static_cast<u32>(self->m_a0));
    self->m_8a = 0xFF;
    for (i = 0; i < 7; i++) {
        sub_DllKawaigari_00000280(self->m_20, layout, data_DllKawaigari_000E0FF0[i][0], &vec3);
        if (vec3.x == 70.0f) {
            self->m_8a = i;
            break;
        }
    }
    if (self->m_8a == 0xFF) {
        sub_DllKawaigari_00000240(0, 0, 0);
        sub_DllKawaigari_00000280(self->m_20, layout, 0x74, &vec3);
        kind = 1;
        self->m_8a = 0;
        do {
            sub_DllKawaigari_00000280(self->m_20, layout, data_DllKawaigari_000E0FF0[kind][0], &vec32);
            float fa = vec3.x;
            float fb = vec32.x;
            if (fabsf(fa - 25.0f) > fabsf(fb - 25.0f)) {
                self->m_8a = kind;
                vec3 = vec32;
            }
            kind += 1;
        } while (kind < 7);
    }
}
