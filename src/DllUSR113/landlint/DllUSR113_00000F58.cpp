//! DllUSR113:0x00000F58 sub_DllUSR113_00000F58
#include "types.h"
#include "DllUSR113/Unk_DllUSR113_vtable_00002060.h"
#include "Unk_g6t4612_objects.h"
#include "DllUSR113/sub_DllUSR113_00000240.h"
#include "DllUSR113/sub_DllUSR113_00000248.h"
#include "DllUSR113/sub_DllUSR113_00000660.h"
#include "DllUSR113/sub_DllUSR113_00000198.h"
#include "DllUSR113/sub_DllUSR113_00000218.h"
#include "DllUSR113/sub_DllUSR113_00000250.h"
#include "DllUSR113/sub_DllUSR113_00000220.h"
extern Vec3 data_DllUSR113_00000010[];
extern "C" void sub_DllUSR113_00000F58(Unk_DllUSR113_vtable_00002060 *self) {
    void **mem;
    void *temp;
    self->m_2c = 7;
    self->m_30 = data_DllUSR113_00000010;
    mem = static_cast<void **>(sub_DllUSR113_00000240(7 * sizeof(void *), self->m_4->m_4));
    self->m_28 = mem;
    sub_DllUSR113_00000248(mem, self->m_2c * sizeof(void *));
    sub_DllUSR113_00000660(self, self->m_30, self->m_2c);
    {
        u16 *g_50 = &self->m_50;
        (*g_50) = self->m_8->m_f0;
        temp = sub_DllUSR113_00000218(sub_DllUSR113_00000198(self->m_8)->m_c);
        if (temp == 0) {
            sub_DllUSR113_00000250(0, 0, 0);
        }
        sub_DllUSR113_00000220(temp, &self->m_44);
        self->m_11 = 1;
    }
}
