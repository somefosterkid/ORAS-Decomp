//@flags: fpreg
//! 0x004A7114 sub_main_004A7114
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "main/Unk_003B62C8.h"
#include "main/Unk_main_00113720.h"
#include "main/Unk_main_PlayData.h"
#include "main/Unk_main_004A7114.h"
#include "main/sub_main_004C5018.h"
#include "main/sub_main_004D1FA8.h"
#include "main/sub_main_004D1788.h"
#include "main/sub_main_0012FD84.h"
#include "main/sub_main_004EA098.h"
#include "main/sub_main_004CF388.h"

static __forceinline bool InRange(s32 i, u32 n) { return i >= 0 && (u32) i < n; }

extern "C" s32 sub_main_004A7114(Unk_main_Checker_004A7114 *self, s32 index, Unk_main_Heap *heap) {
    s8 kind;
    Unk_003B62C8 *party = self->m_14;
    s32 result = 0;
    if (InRange(index, sub_main_004C5018(party))) {
        Unk_main_vtable_005DE8D4 *member = sub_main_004D38E0(party, index);
        if (sub_004D3024(member, 2) == 0) {
            s32 state = sub_main_004D1FA8(member);
            if ((state != 1) && (state != 2) && (state != 3)) {
            } else {
                sub_main_00153310(member);
                Unk_sub_main_004EA098_Arg0 *record = &self->m_00->m_3418;  // needed for the match
                Unk_003B62C8 *party2 = self->m_14;
                Unk_main_vtable_005DE8D4 *reader = sub_main_004D38E0(party2, index);
                Unk_main_vtable_005DE3BC *name = new (heap) Unk_main_vtable_005DE3BC(0xD, heap);
                sub_main_004D1788(reader, name);
                Unk_main_vtable_005DE3BC *other = new (heap) Unk_main_vtable_005DE3BC(0xD, heap);
                s32 id = sub_main_004EA098(record, other, &kind);
                if ((sub_main_00153310(reader) == id) && (sub_main_0012FD84(reader) == (u8) kind) && (sub_main_004CF388(name, other) != 0)) {
                    result = 1;
                }
                delete other;
                delete name;
            }
        }
    }
    return result;
}
