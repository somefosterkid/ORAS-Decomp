//@flags: fpreg
//! 0x001E7680 sub_main_001E7680
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "main/Unk_003B62C8.h"
#include "main/Unk_main_00113720.h"
#include "main/Unk_main_PlayData.h"
#include "main/sub_main_004D1FA8.h"
#include "main/sub_main_004C5018.h"
#include "main/sub_main_0012FD84.h"
#include "main/sub_main_004D1788.h"
#include "main/sub_main_00462970.h"

static inline bool InRange(s32 index, u32 count) { return index >= 0 && (u32) index < count; }
extern "C" void sub_main_001E7680(Unk_main_001E7680 *self, s32 index, Unk_main_Heap *heap) {
    Unk_003B62C8 *party = self->m_14;
    Unk_main_vtable_005DE8D4 *mon;
    if (InRange(index, sub_main_004C5018(party)) && (mon = sub_main_004D38E0(party, index), (sub_main_004D3024(mon, 2) == 0))) {
        s32 kind = sub_main_004D1FA8(mon);
        if ((kind != 1) && (kind != 2) && (kind != 3)) {
            return;
        }
        sub_main_00153310(mon);
        Unk_main_001E7680_View *view = &self->m_0->m_3418;  // needed for the match
        Unk_003B62C8 *party2 = self->m_14;
        Unk_main_vtable_005DE8D4 *mon2 = sub_main_004D38E0(party2, index);
        Unk_main_vtable_005DE3BC *name = new (heap) Unk_main_vtable_005DE3BC(0xD, heap);
        sub_main_004D1788(mon2, name);
        s32 sex = sub_main_0012FD84(mon2);
        sub_main_00462970(view, sub_main_00153310(mon2), name, sex);
        delete name;
    }
}
