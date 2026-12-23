//! DllPssMessageWindow:0x00001828 sub_DllPssMessageWindow_00001828
#include "types.h"
#include "DllPssMessageWindow/Unk_DllPssMessageWindow_struct_00001714.h"
#include "DllPssMessageWindow/Unk_DllPssMessageWindow_struct_00001714_24.h"
#include "DllPssMessageWindow/Unk_DllPssMessageWindow_struct_00001714_24_4.h"
extern "C" void sub_DllPssMessageWindow_00000278(void* a, u32 b, u32 c, u32);
static inline void h(void *p, u32 v) { if (p != 0) sub_DllPssMessageWindow_00000278(p, 0, 0x29, v); }
extern "C" void sub_DllPssMessageWindow_00001828(Unk_DllPssMessageWindow_struct_00001714 *arg0, u32 v) {
    Unk_DllPssMessageWindow_struct_00001714_24 *a = arg0->m_24;
    if (a != 0) {
        Unk_DllPssMessageWindow_struct_00001714_24_4 *b = a->m_4;
        if (b != 0) h(b->m_5c, v);
    }
}
