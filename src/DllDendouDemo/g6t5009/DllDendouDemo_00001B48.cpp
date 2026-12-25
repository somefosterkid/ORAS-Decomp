//! DllDendouDemo:0x00001B48 sub_DllDendouDemo_00001B48
#include "types.h"
#include "HeapNew.h"
#include "DllDendouDemo/Unk_DllDendouDemo_vtable_00004360.h"
#include "DllDendouDemo/Unk_DllDendouDemo_Model160.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000330.h"
#include "main/Unk_sub_00374E7C.h"
#include "DllDendouDemo/Unk_DllDendouDemo_Load.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000420.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000428.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000430.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000438.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000440.h"

extern "C" void sub_DllDendouDemo_00001B48(Unk_DllDendouDemo_vtable_00004360 *self, Unk_main_vtable_005DD6AC *object, Unk_DllDendouDemo_Load *load) {
    self->m_40 = new (load->m_4) Unk_DllDendouDemo_Model160;
    Unk_sub_00374E7C *model = new (load->m_4) Unk_sub_00374E7C;
    self->m_44 = model;
    sub_DllDendouDemo_00000420(model, load->m_8, load->m_4, object, 2, 1);
    sub_DllDendouDemo_00000428(self->m_44, load->m_c, load->m_10, 0, 1);
    self->m_40->vf4(load->m_c, load->m_10, self->m_44, 0, 0);
    sub_DllDendouDemo_00000430(sub_DllDendouDemo_00000330(self->m_8), self->m_40, 0);
    sub_DllDendouDemo_00000438(sub_DllDendouDemo_00000330(self->m_8), self->m_40, 0);
    sub_DllDendouDemo_00000440(sub_DllDendouDemo_00000330(self->m_8), self->m_40, 0, -1);
}
