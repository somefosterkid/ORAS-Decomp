//! DllField:0x000750D4 sub_DllField_000750D4
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_000A5858.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00000C70.h"

extern "C" void sub_DllField_000750D4(Unk_DllField_000750D4_Self *self, Unk_DllField_A5858_Req *req) {
    Vec3 vec3;
    self->m_38 = 0;
    self->m_3c = 0;
    if (req->m_0 == 9) {
        vec3.Set(0.0f, 0.0f, 0.0f);
        sub_DllField_00000C68(self->m_C, &vec3);
        sub_DllField_00000C70(self->m_C, &vec3);
        sub_DllField_000776F4(self, 0x45, sub_DllField_00000C30(self->m_C));
        self->m_14 = 0;
    } else {
        sub_DllField_00002180(self->m_C, &req->m_8, &req->m_24, req->m_34, req->m_14);
        if (self->m_695 != 0) {
            sub_DllField_000776F4(self, 0xAD, 9);
        } else {
            sub_DllField_000776F4(self, 0xFE, 9);
        }
        self->m_14 = 1;
    }
}
