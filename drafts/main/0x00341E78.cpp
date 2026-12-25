//! 0x00341E78 _ZN24Unk_main_vtable_005DCDF8C1EP23Unk_main_ProfileViewArgP24Unk_main_vtable_005E1930P25Unk_main_flow_0047CCFC_A0P20Unk_main_ProfileDatajj
#include "Unk_main_vtable_005DCDF8.h"
#include "Unk_main_vtable_005DCFC0.h"
#include "Unk_main_003FBA14.h"
#include "main/Unk_00362F5C.h"

extern "C" void sub_main_0033D768(Unk_main_vtable_005DCDF8 *self, Unk_main_vtable_005DCCE8 *child);
extern "C" void sub_main_0033DC44(Unk_main_vtable_005DCDF8 *, Unk_main_ProfileViewArg *, u32);
extern "C" void sub_main_00340504(Unk_main_vtable_005DCDF8 *, Unk_main_ProfileViewArg *, Unk_main_vtable_005E1930 *);
extern "C" void sub_main_00340774(Unk_main_vtable_005DCDF8 *);
extern "C" void sub_main_00340A74(Unk_main_vtable_005DCDF8 *, Unk_main_ProfileViewArg *);
extern "C" void sub_main_00340E18(Unk_main_vtable_005DCDF8 *, Unk_main_ProfileViewArg *, Unk_main_ProfileData *);
extern "C" void sub_main_00341110(Unk_main_vtable_005DCDF8 *, Unk_main_ProfileViewArg *, u32);
extern "C" void sub_main_003420D0(Unk_main_vtable_005DCEC4 *, s32);
extern "C" void sub_main_00344898(Unk_main_vtable_005DCCE8 *);
extern "C" bool sub_main_004E71A4(Unk_main_ProfileData *);

Unk_main_vtable_005DCDF8::Unk_main_vtable_005DCDF8(Unk_main_ProfileViewArg *arg, Unk_main_vtable_005E1930 *source,
                                                   Unk_main_flow_0047CCFC_A0 *icons, Unk_main_ProfileData *data, u32 a5, u32 a6)
    : Unk_main_vtable_005DCCE8(arg, arg->m_10, arg->m_10)
{
    m_10a2 = a6;
    m_109c = 0;
    m_1098 = arg;
    m_10a1 = sub_main_004E71A4(data);
    sub_main_0033DC44(this, arg, a6);
    sub_main_00340504(this, arg, source);
    sub_main_00340774(this);
    Unk_main_vtable_005DCFC0 *view = new (arg->m_4) Unk_main_vtable_005DCFC0(arg, source, icons, data, m_layout5c->m_28, m_layout5c->Get30());
    m_1094 = view;
    view->m_84 = reinterpret_cast<Unk_main_vtable_005DCFC0_Handler *>(static_cast<Unk_iface_app_pss_pss_profile_PssProfileMenuBarListener *>(this));
    sub_main_0033D768(this, m_1094);
    sub_main_00340A74(this, arg);
    sub_main_00341110(this, arg, a5);
    sub_main_00340E18(this, arg, data);
    sub_main_00344898(m_1094);
    sub_main_003420D0(m_7c, 1);
    SetListener(static_cast<Unk_iface_app_ui_UIInputListener *>(this));
}
