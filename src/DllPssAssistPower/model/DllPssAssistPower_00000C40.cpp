//@flags: fpreg
//! DllPssAssistPower:0x00000C40 sub_DllPssAssistPower_00000C40
#include "types.h"
#include "HeapNew.h"
#include "Unk_Time64.h"
#include "DllPssAssistPower/Unk_DllPssAssistPower_vtable_00004560.h"
#include "DllPssAssistPower/Unk_DllPssAssistPower_vtable_000046E8.h"

void *sub_0010E080(void *gameData);
u32 sub_0013E928(Unk_Time64 *t);
void sub_003A5E9C(Unk_Time64 *t);
void sub_0012DEC4(void *manager, Unk_iface_xy_system_event_SystemEventListener *listener);
extern "C" void sub_DllPssAssistPower_00001CA8(Unk_DllPssAssistPower_vtable_00004560 *menu);

inline Unk_DllPssAssistPower_vtable_00004560::Unk_DllPssAssistPower_vtable_00004560(
    Unk_DllPssAssistPower_vtable_00004560_Info *info, void *data)
    : m_8(data), m_c(0), m_28(info), m_2d(0), m_30(0), m_34(0)
{
    Unk_Time64 now;
    sub_001399F0(&now);
    sub_0012B724(&now);
    m_38 = sub_0013E928(&now);
    m_28->m_10 = 2;
    sub_DllPssAssistPower_00001CA8(this);
    sub_0012DEC4(sub_0012BADC(), this);
    sub_003A5E9C(&now);
}

extern "C" u32 sub_DllPssAssistPower_00000C40(Unk_DllPssAssistPower_vtable_000046E8 *self)
{
    self->m_24 = new (self->m_20) Unk_DllPssAssistPower_vtable_00004560(self->m_28, sub_0010E080(self->m_1c->m_14));
    return 1;
}
