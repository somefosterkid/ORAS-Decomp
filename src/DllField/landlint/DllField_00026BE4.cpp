//! DllField:0x00026BE4 sub_DllField_00026BE4
#include "types.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/Unk_DllField_ElemArray1768.h"

extern "C" FieldBlockSet26A74 *sub_DllField_00026BE4(FieldBlockSet26A74 *self)
{
    if (self->m_4 != 0) {
        delete[] self->m_4;
        self->m_4 = 0;
        sub_DllField_00001768(self->m_c, 1);
        delete self->m_c;
        self->m_c = 0;
    }
    return self;
}
