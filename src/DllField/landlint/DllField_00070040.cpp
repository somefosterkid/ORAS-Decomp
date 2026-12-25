//! DllField:0x00070040 sub_DllField_00070040
#include <string.h>
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010ACCC.h"
#include "DllField/Unk_DllField_000B9614.h"
#include "DllField/Unk_DllField_PmnGameData.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "DllField/sub_DllField_00003D78.h"
extern "C" s32 sub_DllField_00070040(Unk_DllField_vtable_0010ACCC *self) {
    Unk_DllField_ACCCReq *req = static_cast<Unk_DllField_ACCCReq *>(self->m_28any);
    memset(req, 0, sizeof(Unk_DllField_ACCCReq));
    req->m_00 = self->m_2c;
    req->m_04 = self->m_60;
    req->m_08 = self->m_64;
    req->m_14 = &self->m_18->m_1c->m_0->m_3994;
    req->m_18 = self->m_18->m_1c->m_14;
    Unk_FieldUnit_Group_004E73AC *group = sub_DllField_00003D08(self->m_68);
    req->m_0c = group->m_type;
    req->m_0d = group->m_bits15;
    req->m_0e = (group->m_bits & 0x40) >> 6;
    req->m_10 = group->m_20;
    req->m_1d = 0;
    Unk_FactoryObj *proc = sub_DllField_00003D78(static_cast<Unk_FactoryArg *>(self->m_1c), req);
    self->m_20 = proc;
    proc->vf2(self->m_1c);
    return 1;
}
