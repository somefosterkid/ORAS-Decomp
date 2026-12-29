//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPoke3Select/unsorted/f_DllPoke3Select_00000A80.cpp
#include "DllPoke3Select/upstream/f_DllPoke3Select_00000A80.h"
#include "DllPoke3Select/upstream/f_DllPoke3Select_00000A80_classes.h"

//! DllPoke3Select:0x00000A80 f_DllPoke3Select_00000A80
extern "C" {
void* f_DllPoke3Select_000001F4(u32, void*);
void* f_DllPoke3Select_000001CC(void*);
void* f_DllPoke3Select_000001FC(void*);
void* f_DllPoke3Select_00000204(void*);
bool f_DllPoke3Select_00000CA8(void*, void*);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_SelectHeap* heap) {
    return f_DllPoke3Select_000001F4(size, heap);
}

extern "C" u32 f_DllPoke3Select_00000A80(Unk_SelectProc_f_DllPoke3Select_00000A80* me) {
    switch (me->m_step) {
    case 0: {
        me->m_input = new (me->m_heap) Unk_DllPoke3Select_vtable_000078C4(me->m_data->m_kind);
        void* a = f_DllPoke3Select_000001FC(f_DllPoke3Select_000001CC(me));
        void* b = f_DllPoke3Select_00000204(f_DllPoke3Select_000001CC(me));
        me->m_view = new (me->m_heap) t_DllPoke3Select_00001060(&me->m_parts, a, b, me->m_input);
        me->m_view->m_listener = &me->m_listener;
        me->m_step++;
    }
    case 1:
        if (f_DllPoke3Select_00000CA8(me->m_view, &me->m_parts)) {
            me->m_step++;
        }
        break;
    case 2:
        me->m_step = 0;
        return 1;
    }
    return 0;
}

