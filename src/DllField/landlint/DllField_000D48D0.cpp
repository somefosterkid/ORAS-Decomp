//! DllField:0x000D48D0 sub_DllField_000D48D0
#include "types.h"
#include "DllField/FieldAnimStep.h"

extern "C" int sub_DllField_000D48D0(FieldAnimStep *self)
{
    switch (self->m_12A) {
    case 0:
        sub_DllField_000699C4(self, 0);
        sub_DllField_00074630(self, 0, 2, 1);
        self->m_12C = 1;
        self->m_12A++;
        break;
    case 1:
        if (sub_DllField_00001260(self->m_98, 2)) {
            FieldAnimStopIfPlaying(self, 2);
            self->m_12A = 0;
            self->m_12C = 0;
            return 0;
        }
        break;
    }
    return 1;
}
