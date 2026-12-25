// Calls and inline helpers shared by the states of the status screen's top object.
#ifndef STATUSTOPOPS_H
#define STATUSTOPOPS_H

#include "types.h"
#include "DllStatus/StatusStates.h"
#include "DllStatus/Unk_DllStatus_vtable_000112AC.h"
#include "DllStatus/Unk_DllStatus_vtable_000113F8.h"
#include "DllStatus/Unk_DllStatus_vtable_00011384.h"

struct StatusAnim;
typedef Unk_DllStatus_vtable_000113BC StatusTopObj;

extern "C" void sub_DllStatus_00000190(int a, int b, int c);
extern "C" void sub_DllStatus_000001C8(Unk_DllStatus_vtable_000113F8 *p, int v);
extern "C" void *sub_DllStatus_00000200(Unk_main_vtable_005DD480 *layout, int v);
extern "C" void sub_DllStatus_000002B8(void);
extern "C" int sub_DllStatus_00000330(Unk_main_vtable_005DE89C *input, int key);
extern "C" StatusAnim *sub_DllStatus_00000348(Unk_main_vtable_005DD480 *layout);
extern "C" void sub_DllStatus_00000358(StatusAnim *a, int b, int c, int d, int e);
extern "C" void sub_DllStatus_000003A8(StatusAnim *a, int b, int c, int d);
extern "C" s8 sub_DllStatus_00000458(void *p, s32 v);
extern "C" int sub_DllStatus_00000530(void *p);
extern "C" void *sub_DllStatus_00000AC0(Unk_DllStatus_vtable_000113F8 *p);
extern "C" int sub_DllStatus_00000538(void *p);
extern "C" void sub_DllStatus_00000AB8(void *p);
extern "C" void sub_DllStatus_00000AC8(Unk_DllStatus_vtable_000113F8 *p, int a, int b, int c);
extern "C" int sub_DllStatus_00000AD0(void *p);
extern "C" void sub_DllStatus_000070C4(StatusTopObj *self);
extern "C" void sub_DllStatus_0000713C(StatusTopList *list, Unk_main_vtable_005DE89C *input);
extern "C" void sub_DllStatus_000071F8(StatusTopList *list, Unk_main_vtable_005DE89C *input);
extern "C" void sub_DllStatus_000072B4(StatusTopObj *self, int v, int b);
extern "C" void sub_DllStatus_000075AC(StatusTopList *list, int a, int b, Unk_DllStatus_vtable_000113F8 *p, int c);
extern "C" void sub_DllStatus_0000764C(StatusTopMain *p);
extern "C" void sub_DllStatus_0000795C(StatusTopList *p);
extern "C" Unk_DllStatus_vtable_000113BC_Callback sub_DllStatus_00007A18(StatusTopObj *self,
    Unk_DllStatus_vtable_000113BC_Callback next, int a, int b);
extern "C" void sub_DllStatus_00007B7C(StatusTopSource *s, Unk_main_vtable_005DE89C *input);
extern "C" void sub_DllStatus_00009C8C(StatusTopPanel *p, u16 id);

inline void StatusSetState(StatusTopObj *self, Unk_DllStatus_vtable_000113BC_Callback next) {
    self->m_90 = 0;
    self->m_80 = next;
}

inline void StatusPanelShow(StatusTopPanel *p) {
    if (!p->m_1e) {
        p->m_1e = true;
        sub_DllStatus_000003A8(sub_DllStatus_00000348(&p->m_layout), 0, 5, 0);
        sub_DllStatus_00000358(sub_DllStatus_00000348(&p->m_layout), 0, 6, 1, 1);
    }
}

inline void StatusPanelHide(StatusTopPanel *p) {
    if (p->m_1e) {
        p->m_1e = false;
        sub_DllStatus_000003A8(sub_DllStatus_00000348(&p->m_layout), 0, 6, 0);
        sub_DllStatus_00000358(sub_DllStatus_00000348(&p->m_layout), 0, 5, 1, 1);
    }
}

#endif
