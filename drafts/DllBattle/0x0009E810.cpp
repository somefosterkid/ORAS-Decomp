//! DllBattle:0x0009E810 sub_DllBattle_0009E810
// twin of DllBattle:0x0009D56C sub_DllBattle_0009D56C (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "DllBattle/BtlApp9D56C.h"

extern "C" void sub_DllBattle_00000958(Unk_DllBattle_ArcLocal9D56C *arc, Unk_main_Heap *heap, int a2, int a3);
extern "C" void sub_DllBattle_00000BA0(Unk_DllBattle_ArcLocal9D56C *arc);
extern "C" u32 sub_DllBattle_00000B70(void *mgr, void *res, Unk_DllBattle_ArcLocal9D56C *arc, u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_00001CA0(void *mgr, void *res, const void *handle, int a3, int a4);
extern "C" void sub_DllBattle_00000B78(void *mgr, u32 handle, u32 size);
extern "C" void sub_DllBattle_00057EE0(Unk_DllBattle_App9D56C *self, u32 handle);
extern "C" void sub_DllBattle_000576A0(Unk_DllBattle_App9D56C *self, u32 handle);
extern "C" void sub_DllBattle_00057E3C(Unk_DllBattle_App9D56C *self, u32 handle);
extern "C" void *sub_DllBattle_000018B0(void *mgr, void *src, void *dst, u32 handle, u32 a, const u32 *ids, u32 count,
                                        u32 b, const char *name, u32 c, u32 d, u32 e);
extern "C" void sub_DllBattle_00057C44(Unk_DllBattle_App9D56C *self, void *ctrl, u32 a);
extern "C" const u32 data_DllBattle_000D9840[];
extern "C" const char data_DllBattle_00104D50[];

extern "C" void sub_DllBattle_0009E810(Unk_DllBattle_App9D56C *self, const void *handle) {
    void *res = self->m_18;
    void *mgr = self->m_1c;
    Unk_main_Heap *heap = self->m_c;
    if (handle == 0) {
        Unk_DllBattle_ArcLocal9D56C arc;
        sub_DllBattle_00000958(&arc, heap, 5, 1);
        self->m_f8 = sub_DllBattle_00000B70(mgr, res, &arc, 1, 1, 0x38);
        sub_DllBattle_00000BA0(&arc);
    } else {
        self->m_f8 = sub_DllBattle_00001CA0(mgr, res, handle, 1, 0x38);
        self->m_108 = handle;
    }
    sub_DllBattle_00000B78(mgr, self->m_f8, 0x10000);
    sub_DllBattle_00057EE0(self, self->m_f8);
    sub_DllBattle_000576A0(self, self->m_f8);
    sub_DllBattle_00057E3C(self, self->m_f8);
    void *ctrl = sub_DllBattle_000018B0(mgr, res, res, self->m_f8, 0x12, data_DllBattle_000D9840, 0x11, 0x87, data_DllBattle_00104D50, 0, 0, 0);
    self->m_f4 = ctrl;
    sub_DllBattle_00057C44(self, ctrl, 0x5A);
}