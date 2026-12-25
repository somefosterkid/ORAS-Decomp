//@flags: fpreg
//! 0x003FED60 sub_main_003FED60
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DF570.h"
#include "main/Unk_sub_main_003FE758_Arg0.h"
#include "main/sub_main_003AB088.h"
#include "main/Unk_main_Obj_003FED60.h"
#include "RemovedCall.h"

extern "C" void sub_main_003FC424(void *a0);

static __forceinline void Set(KgParam *prog, const char *name, s32 v)
{
    s32 *p = sub_main_003AB088(prog, name);
    if (p) *p = v;
}

static __forceinline void Run(Unk_main_Obj_003FED60 *self, Unk_main_Heap *heap, u32 a2, u32 a3, s32 zero)
{
    Unk_main_vtable_005DF570 *script = new (heap) Unk_main_vtable_005DF570(heap);
    Unk_sub_main_003FE758_Arg0 *win = new (self->m_8) Unk_sub_main_003FE758_Arg0(self->m_c, self->m_8, 0x80);
    script->m_90 = win;
    script->vf2(a2, a3, zero);
    Set(reinterpret_cast<KgParam *>(script), "g_mode", 1);
    script->vf5();
    if (script->m_8c != 0) sub_removed(0, 0, 0);
    delete win;
    delete script;
    sub_main_003FC424(self->m_14);
}

extern "C" void sub_main_003FED60(Unk_main_Obj_003FED60 *self, Unk_main_Heap *heap, u32 a2, u32 a3)
{
    Run(self, heap, a2, a3, 0);
}
