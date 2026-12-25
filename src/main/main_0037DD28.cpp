//! 0x0037DD28 sub_main_0037DD28
#include "GridFree.h"
#include "Unk_main_vtable_005DDB10.h"
#include "main/sub_main_0037DD78.h"

extern "C" void sub_main_0037DD28(GridFree *g) {
    u32 i = 0;
    while (g->m_count > i) {
        g->m_pool[i].vf3();
        i += 1;
    }
    sub_main_0037DD78(g, 1);
}
