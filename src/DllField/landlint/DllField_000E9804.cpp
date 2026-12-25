//! DllField:0x000E9804 sub_DllField_000E9804
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "proto/sub_DllField_000005F8.h"
#include "DllField/sub_DllField_00000600.h"
#include "proto/sub_DllField_0006A8D8.h"

extern "C" void sub_DllField_000E9804(Unk_iface_xy_system_event_SystemEventListener *systemEventListener) {
    Unk_DllField_vtable_0010B094 &self = static_cast<Unk_DllField_vtable_0010B094 &>(*systemEventListener);
    sub_DllField_000005F8();
    if ((sub_DllField_00000600() == 0) && (self.m_48 != 0)) {
        sub_DllField_0006A8D8();
    }
}
