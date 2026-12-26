#ifndef DLLVSDEMO_SUBVIEW_H
#define DLLVSDEMO_SUBVIEW_H
#include "types.h"
#include "DllVSDemo/VSDemoUIListener.h"
struct Unk_DllVSDemo_vtable_000033E0_Obj4;
// RTTI: app::vs_demo::SubView, the base of app::vs_demo::BattleBeforeView (vtable 00003484).  The 16 slots are
// declared here; which of them SubView itself introduces is not known (the layout is the same either way).
class Unk_DllVSDemo_SubView {
public:
    Unk_DllVSDemo_SubView(Unk_DllVSDemo_vtable_000033E0_Obj4 *app, Unk_DllVSDemo_VSDemoUIListener *listener)
        : m_04(app), m_08(listener), m_0c(0) {}
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual ~Unk_DllVSDemo_SubView() {}
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();

    Unk_DllVSDemo_vtable_000033E0_Obj4 *m_04;
    Unk_DllVSDemo_VSDemoUIListener *m_08;
    u8 m_0c;
};
#endif
