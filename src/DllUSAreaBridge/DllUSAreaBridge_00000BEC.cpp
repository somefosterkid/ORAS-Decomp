//! DllUSAreaBridge:0x00000BEC sub_DllUSAreaBridge_00000BEC
#include "types.h"
#include "DllUSAreaBridge/Unk_DllUSAreaBridge_vtable_0000319C.h"
#include "DllField/FieldSysChain.h"
#include "DllUSAreaBridge/sub_DllUSAreaBridge_000001F0.h"
#include "DllUSAreaBridge/sub_DllUSAreaBridge_000001F8.h"

extern "C" void sub_DllUSAreaBridge_00000BEC(Unk_DllUSAreaBridge_vtable_0000319C *self)
{
    Vec3 pos;
    FieldMgr164 *actor = sub_DllUSAreaBridge_000001F0(self->m_4);
    sub_DllUSAreaBridge_000001F8(actor->m_c, &pos);
    self->m_c = pos;
}
