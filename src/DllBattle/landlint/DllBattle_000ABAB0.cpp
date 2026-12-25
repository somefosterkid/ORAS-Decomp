//! DllBattle:0x000ABAB0 sub_DllBattle_000ABAB0 //@flags: O2
#include "types.h"
#include "DllBattle/Unk_DllBattle_000ABAB0.h"
#include "DllBattle/Unk_DllBattle_CaptureViewerSetup.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"
extern "C" void sub_DllBattle_000A0784(Unk_main_Heap *heap, u32 arcId, void *mgr, bool a3, int a4, Unk_CaptureViewer_Msg *msg);
extern "C" void *sub_DllBattle_0009FE88(void *mem, Unk_DllBattle_000ABAB0_Module *module);
extern "C" void sub_DllBattle_000ABAB0(Unk_DllBattle_000ABAB0 *self) {
    Unk_main_Heap *heap = self->m_module->m_heap;
    Unk_CaptureViewer_Msg *msg = (Unk_CaptureViewer_Msg *)sub_DllBattle_000001E8(0x28, heap);
    if (msg != 0) {
        msg = sub_DllBattle_000002F8(msg, sub_DllBattle_000002F0(8), 0x96, heap, 1, 5);
    }
    bool flag = !self->m_module->vf91();
    Unk_DllBattle_000ABAB0_Module *m0 = self->m_module;
    sub_DllBattle_000A0784(heap, m0->m_arcId, m0->m_80, flag, 0, msg);
    Unk_DllBattle_000ABAB0_Module *m = self->m_module;
    self->m_a1 = m->vf25();
    self->m_a2 = m->vf24();
    self->m_a3 = m->vf42();
    self->m_a4 = m->vf91();
    void *p = sub_DllBattle_000001E8(8, heap);
    if (p != 0) {
        p = sub_DllBattle_0009FE88(p, self->m_module);
    }
    self->m_9c4 = p;
}
