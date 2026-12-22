//! DllField:0x0002FD14 sub_DllField_0002FD14
#include "DllField/Unk_DllField_Loader2FD14.h"

extern "C" void sub_DllField_00000530(void *p);
extern "C" void sub_DllField_000881F4(Unk_DllField_Request *p);
extern "C" s32 sub_DllField_000881FC(Unk_DllField_Request *p);
extern "C" s32 sub_DllField_00088350(Unk_DllField_Request *p);
#include "DllField/sub_DllField_0008A42C.h"
extern "C" void sub_DllField_0009F60C(s32);
extern "C" void sub_DllField_0009F7B4(s32);

extern "C" s32 sub_DllField_0002FD14(Unk_DllField_Loader2FD14 *self)
{
    switch (self->m_state) {
    case 0:
        if (sub_DllField_00088350(&self->m_request) != 0)
            self->m_state++;
        break;
    case 1:
        if (self->m_91 != 0)
            sub_DllField_0009F7B4(self->m_1c);
        self->m_state++;
    case 2:
        if (sub_DllField_000881FC(&self->m_request) != 0) {
            if (self->m_91 != 0)
                sub_DllField_0009F60C(self->m_1c);
            sub_DllField_000881F4(&self->m_request);
            self->m_state++;
        }
        break;
    case 3:
        sub_DllField_0008A42C(&self->m_request);
        if (self->m_items != 0) {
            for (u32 i = 0; i < self->m_count; i++) {
                if (self->m_items[i] != 0) {
                    delete self->m_items[i];
                    self->m_items[i] = 0;
                }
            }
            if (self->m_items != 0) {
                sub_DllField_00000530(self->m_items);
                self->m_items = 0;
            }
        }
        return 1;
    }
    return 0;
}
