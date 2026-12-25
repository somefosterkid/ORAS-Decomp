// Getter whose one instruction armlink put in place of the bl; the body was dropped.
#include "iface/Unk_iface_app_ui_UIInputListener.h"
#include "types.h"
#include "Unk_main_vtable_005DCC40.h"

//!removed _ZNK24Unk_main_vtable_005DCC408GetOwnedEv
Unk_main_vtable_005DCC40_Owned* Unk_main_vtable_005DCC40::GetOwned() const { return m_10; }

//!removed _ZN24Unk_main_vtable_005DCC4011SetListenerEP32Unk_iface_app_ui_UIInputListener
void Unk_main_vtable_005DCC40::SetListener(Unk_iface_app_ui_UIInputListener *l) {
    m_14 = reinterpret_cast<Unk_main_vtable_005DCC40_Poly*>(l);
}
