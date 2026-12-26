//@flags: fpreg
//! DllField:0x000A7388 sub_DllField_000A7388
#include "types.h"
#include "DllField/FieldStickCommand.h"
#include "DllField/Unk_DllField_000A5858.h"
#include "DllField/sub_DllField_000759F0.h"
//<header DllField/Unk_DllField_000A7388.h>
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_000A5858.h"
// the self of DllField:0x000A7388: the fields past the common part
#include "DllField/Unk_DllField_000A7388_Self.h"
// the request DllField:0x000A7388 is handed
#include "DllField/Unk_DllField_000A7388_Req.h"
//</header>

extern "C" void sub_DllField_000A7388(Unk_DllField_000A7388_Self *self, const Unk_DllField_000A7388_Req *req) {
    u8 state;
    if (req->m_0 == 9) {
        sub_DllField_00000330(0, 0, 0);
        state = 0;
    } else {
        sub_DllField_00002180(self->m_C, &req->m_8, &req->m_24, req->m_34, 1.0f);
        sub_DllField_000776F4(self, 0x3B, 9);
        if (req->m_2 == 4 || req->m_2 == 5) {
            sub_DllField_000759F0(self, FieldStickCommand::GetInfo(req->m_2).m_4, FieldStickCommand::GetInfo(req->m_2).m_a, 0);
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
        self->m_54 = 0x1E;
        state = 1;
    }
    self->m_14 = state;
}
