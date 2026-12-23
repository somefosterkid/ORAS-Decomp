//! DllField:0x000D47CC sub_DllField_000D47CC
#include "types.h"
#include "DllField/FieldAnimStep.h"

extern "C" int sub_DllField_000D47CC(FieldAnimStep *self)
{
    switch (self->m_12A) {
    case 0:
        sub_DllField_000699C4(self, 0);
        sub_DllField_00074630(self, 0, 3, 1);
        self->m_12C = 1;
        self->m_12A++;
        break;
    case 1:
        if (sub_DllField_00001260(self->m_98, 3)) {
            FieldAnimStopIfPlaying(self, 3);
            self->m_12A = 0;
            self->m_12C = 0;
            return 0;
        }
        break;
    }
    return 1;
}
