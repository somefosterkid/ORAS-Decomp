//@flags: fpreg
#include "types.h"
#include "DllEggDemo/Unk_DllEggDemoScene.h"
extern "C" void _ZdlPv(void *);

extern "C" void *sub_DllEggDemo_00000190(u32 size, void *heap);
extern "C" Unk_DllEggDemoObj *sub_DllEggDemo_00000230(void *mem, u32 size, void *heap);
extern "C" void *sub_DllEggDemo_00000238(u32 size, void *heap, u32 flag);
extern "C" u32 sub_DllEggDemo_00000240(u32 n);
extern "C" Unk_DllEggDemoObj *sub_DllEggDemo_00000248(void *mem, u32 a, u32 b, void *heap, u32 c, u32 d);
extern "C" Unk_DllEggDemoObj *sub_DllEggDemo_00000250(void *mem, void *heap);
extern "C" void sub_DllEggDemo_00000258(Unk_DllEggDemoObj *obj, u32 a, u32 b);
extern "C" void sub_DllEggDemo_00000260(Unk_DllEggDemoObj *obj, u32 id, Unk_DllEggDemoObj *node);
extern "C" void sub_DllEggDemo_00000268(Unk_DllEggDemoObj *obj, Unk_DllEggDemoObj *a, Unk_DllEggDemoObj *node);
extern "C" void *sub_DllEggDemo_00000270(Unk_DllEggDemoObj *obj);

//! DllEggDemo:0x000009B4 sub_DllEggDemo_000009B4
extern "C" void sub_DllEggDemo_000009B4(Unk_DllEggDemoScene *a0, Unk_DllEggDemoInit *a1, u32 *a2)
{
    for (s32 i = 0; i < 2; i++) {
        void *mem = sub_DllEggDemo_00000190(0x10, a1->m_04);
        Unk_DllEggDemoObj *node = (Unk_DllEggDemoObj *)mem;
        if (mem != 0) {
            node = sub_DllEggDemo_00000230(mem, 0x78, a1->m_04);
        }
        a0->m_38[i] = node;
    }
    void *vmem = sub_DllEggDemo_00000238(0x28, a1->m_04, 1);
    Unk_DllEggDemoObj *view = (Unk_DllEggDemoObj *)vmem;
    if (vmem != 0) {
        view = sub_DllEggDemo_00000248(vmem, sub_DllEggDemo_00000240(8), 0x7D, a1->m_04, 0, 5);
    }
    void *cmem = sub_DllEggDemo_00000238(0x28, a1->m_04, 1);
    Unk_DllEggDemoObj *ctl;
    if (cmem == 0) {
        ctl = 0;
    } else {
        ctl = sub_DllEggDemo_00000250(cmem, a1->m_04);
    }
    if (*a2 != 0) {
        sub_DllEggDemo_00000258(ctl, 0, *a2);
    }
    void *nmem = sub_DllEggDemo_00000190(0x10, a1->m_04);
    Unk_DllEggDemoObj *node;
    if (nmem == 0) {
        node = 0;
    } else {
        node = sub_DllEggDemo_00000230(nmem, 0x78, a1->m_04);
    }
    sub_DllEggDemo_00000260(view, 0x26, node);
    sub_DllEggDemo_00000268(ctl, a0->m_38[0], node);
    sub_DllEggDemo_00000260(view, 0x27, node);
    sub_DllEggDemo_00000268(ctl, a0->m_38[1], node);
    if (node != 0) {
        node->v04();
    }
    if (ctl != 0) {
        _ZdlPv(sub_DllEggDemo_00000270(ctl));
    }
    if (view != 0) {
        view->v04();
    }
}
