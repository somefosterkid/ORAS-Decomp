//! 0x00339300 sub_main_00339300
#include "types.h"
#include "Unk_main_vtable_005DBEB4.h"
#include "NwMathXform.h"
#include "main/gfx_CommandCursor.h"
#include "DllBattleVideoPlayer/Sheet.h"
static __forceinline void Call1(u32 *const &a0, Unk_UniformLoad_005DBEB4 *const &a1, const s32 &a2) { sub_00145334(a0, a1, a2); }
extern "C" void sub_main_00339300(Unk_main_vtable_005DBEB4 *self, Mtx34 *mtx) {
    u32 *cursor = data_0061E0BC;
    u32 first;
    sub_main_001452B4(&self->m_238.m_mtx, mtx);
    self->m_25 = 3;
    {  // needed for the match
        u32 *header = &self->m_238.m_header;
        first = (*header);
        (*header) = 0xBF02C1;
    }
    Unk_UniformLoad_005DBEB4 *load = &self->m_238;  // needed for the match
    load->m_first = first;
    self->m_238.m_end = 0;
    Call1(cursor, &self->m_238, 0x40);
    self->m_25 = 0;
    data_0061E0BC = cursor + 0x10;
}
