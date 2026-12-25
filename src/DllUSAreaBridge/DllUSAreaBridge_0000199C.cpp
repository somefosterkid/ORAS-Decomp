//! DllUSAreaBridge:0x0000199C sub_DllUSAreaBridge_0000199C
#include "types.h"
#include "DllUSAreaBridge/Unk_DllUSAreaBridge_vtable_000031CC.h"
#include "DllField/FieldSysChain.h"
#include "DllUSAreaBridge/sub_DllUSAreaBridge_000001F0.h"
#include "DllUSAreaBridge/sub_DllUSAreaBridge_000001F8.h"

extern "C" void sub_DllUSAreaBridge_0000199C(Unk_DllUSAreaBridge_vtable_000031CC *self)
{
    Vec3 pos;
    FieldMgr164 *actor = sub_DllUSAreaBridge_000001F0(self->m_4);
    sub_DllUSAreaBridge_000001F8(actor->m_c, &pos);
    self->m_c = pos;
}
