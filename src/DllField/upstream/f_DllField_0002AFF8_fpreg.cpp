//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0002AFF8.cpp
#include "Vec3.h"
#include <math.h>
#include "DllField/upstream/f_DllField_0002AFF8.h"

extern "C" {
void* f_DllField_0008C078(void* a0);
u8 f_DllField_00001A18(void* flight);
void f_DllField_00001850(Unk_DllField_FlightEvent* event, Unk_DllField_Place_f_DllField_0002AFF8 place);
bool f_DllField_00000DF0(void* a0);
void f_DllField_00001898(void* list, u32 id);
bool f_DllField_000018A0(void* list);
void* f_DllField_00000278(u32 id);
void f_DllField_000018A8(void* list, void* heap);
void f_DllField_00001A20(void* flight);
void f_DllField_00001868(void* character, s32 a1, u32 a2, f32 a3);
void f_DllField_000018B8(void* character);
void f_DllField_0008F710(void* a0);
void* f_DllField_000E5DC8(Unk_DllField_FieldWork* work);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
}
//! DllField:0x0002AFF8 f_DllField_0002AFF8
extern "C" bool f_DllField_0002AFF8(Unk_DllField_FlightEvent* self) {
    void* list = f_DllField_0008C078(self->unk_30->m_field);
    switch (self->m_step) {
    case 0: {
        Unk_DllField_Place_f_DllField_0002AFF8 place;
        place.unk_0 = 1;
        place.unk_2 = f_DllField_00001A18(self->m_flight);
        place.unk_3 = 1;
        f_DllField_00001850(self, place);
        self->m_step++;
        break;
    }
    case 1:
        if (f_DllField_00000DF0(self->m_character)) {
            self->m_step++;
        }
        break;
    case 2:
        f_DllField_00001898(list, 4);
        self->m_step++;
        break;
    case 3:
        if (f_DllField_000018A0(list)) {
            f_DllField_000018A8(list, f_DllField_00000278(9));
            f_DllField_00001A20(self->m_flight);
            f_DllField_00001868(self->m_character, 0, 0, 0.0f);
            f_DllField_000018B8(self->m_character);
            f_DllField_0008F710(f_DllField_000E5DC8(self->m_work));
            f_DllField_00000328(0xA016E, 0, -1, 0);
            return true;
        }
        break;
    }
    return false;
}
