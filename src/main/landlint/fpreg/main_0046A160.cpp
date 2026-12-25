//@flags: fpreg
//! 0x0046A160 sub_main_0046A160
#include "types.h"
#include "main/Unk_main_vtable_005E0E38.h"
#include "main/Unk_sub_main_004EDC68_Arg0.h"
#include "DllBattle/Unk_DllBattle_ActOrder_00026F4C.h"
extern "C" u16 sub_main_004EDC68(Unk_sub_main_004EDC68_Arg0 *self, u32 index);

static __forceinline void Clear(Unk_main_vtable_005E0E38 *self) { self->m_count = 0; }
static __forceinline void Add(Unk_main_vtable_005E0E38 *self, u32 i) { self->m_list[self->m_count++] = i; }
extern "C" void sub_main_0046A160(Unk_main_vtable_005E0E38 *self, u32 from, u32 to) {
    if (self->m_source == 0 || from == 0xffff || to == 0xffff || from > to) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    Clear(self);
    u32 id = from;
    do {
        for (u32 i = 0; i < self->m_source->Count(); i++) {
            if (self->m_source->Get(i) == sub_main_004EDC68(reinterpret_cast<Unk_sub_main_004EDC68_Arg0 *>(self->m_10), id)) {
                bool ok = true;
                for (s32 j = 0; j < 16; j++) {
                    if (self->m_filters[j]) {
                        ok = (self->*self->m_filters[j])(i) & ok;
                    }
                }
                if (ok) {
                    Add(self, i);
                }
            }
        }
        id++;
    } while (id <= to);
}
