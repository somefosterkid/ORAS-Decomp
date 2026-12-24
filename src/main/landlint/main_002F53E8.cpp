//! 0x002F53E8 sub_main_002F53E8
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "Unk_main_002F4150.h"
extern "C" void sub_main_002F4150(Unk_main_002F4150 *self, s32 force, Unk_main_002F4150_Entry *entry);
extern "C" void sub_main_0031ABC0(void);
static __forceinline void Notify(Unk_main_002F4150 *self, Unk_main_002F4150_Entry *entry) {
    if (!nw::ut::CheckFlag<u32>(self->m_14, 1)) {
        self->m_12c->vf3(self, entry);
    }
}
extern "C" void sub_main_002F53E8(Unk_main_002F4150 *self) {
    if (self->m_12) {
        sub_main_0031ABC0();
        self->m_12 = 0;
    }
    Unk_main_002F4150_Entry *cur = self->m_24;
    Unk_main_002F4150_Entry *next = self->m_20;
    if (cur == next) {
        return;
    }
    if (cur && nw::ut::CheckFlag<u32>(cur->m_8->m_18, 0x20) && nw::ut::CheckFlag<u32>(next->m_8->m_18, 0x20)) {
        self->m_13 = 0;
        Notify(self, next);
    } else {
        sub_main_002F4150(self, 0, next);
    }
    self->m_24 = self->m_20;
}
