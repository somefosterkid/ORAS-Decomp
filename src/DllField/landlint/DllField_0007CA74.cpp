//! DllField:0x0007CA74 sub_DllField_0007CA74
#include "types.h"
#include "DllField/FieldBatch4905.h"
#include "DllField/sub_DllField_000018E8.h"
extern "C" void sub_DllField_0007CA74(FieldRowAnims *self, int row, int column, u32 a3)
{
    if (self->m_fc[row][column] != 0) {
        for (s32 i = 0; i < sub_DllField_000018E8(self->m_15c[row]); i++) {
            f32 v[4];
            v[0] = 0.0f;
            v[1] = 0.0f;
            v[2] = 0.0f;
            v[3] = 1.0f;
            self->m_15c[row]->vf21(i, 0, v);
            v[3] = 1.0f;
            self->m_15c[row]->vf20(i, 0, v);
        }
        self->m_15c[row]->vf66(self->m_8c, self->m_fc[row][column], 0, a3, -1, 0);
    }
}
