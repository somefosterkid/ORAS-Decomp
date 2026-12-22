//! DllField:0x000D2EA4 sub_DllField_000D2EA4
#include "types.h"
#include "DllField/FieldAnimStep.h"

extern "C" int sub_DllField_000D2EA4(FieldAnimStep *self)
{
    switch (self->m_12A) {
    case 0:
        sub_DllField_000699C4(self, 0);
        sub_DllField_00074630(self, 0, 0xb, 1);
        self->m_12C = 1;
        self->m_12A++;
        break;
    case 1:
        if (sub_DllField_00001260(self->m_98, 0xB)) {
            FieldAnimStopIfPlaying(self, 0xB);
            self->m_12C = 0;
            self->m_12A = 0;
            return 0;
        }
        break;
    }
    return 1;
}
