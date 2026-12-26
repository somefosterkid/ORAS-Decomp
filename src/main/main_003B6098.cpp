//@flags: fpreg
//~ 0x003B6098 sub_main_003B6098
#include "types.h"
#include "main/Unk_main_003B6098.h"
extern "C" void sub_0014EA9C(s32, s32, s32);
extern "C" s32 _Z12sub_004D3078P24Unk_main_vtable_005DE8D4(Unk_main_vtable_005DE8D4 *);
extern "C" s32 _Z12sub_004D3024P24Unk_main_vtable_005DE8D4j(Unk_main_vtable_005DE8D4 *, u32);
extern "C" void sub_main_003B3BFC(Unk_main_vtable_005DE8D4 *);

static __forceinline void SelectCursor(Unk_main_003B6098 *self) {
    for (s32 k = 0; k < self->m_18; k++) {
        if (_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j(self->m_00[k], 2) == 0) {
            self->m_19 = k;
            return;
        }
    }
    self->m_19 = 0;
}
static __forceinline void Part1(Unk_main_003B6098 *obj1, s32 i_1) { if ( _Z12sub_004D3078P24Unk_main_vtable_005DE8D4 ( obj1 -> m_00 [ i_1 ] ) != 0 ) { Unk_main_vtable_005DE8D4 * obj = obj1 -> m_00 [ i_1 ] ; for ( s32 j = i_1 + 1 ; j < 6 ; j ++ ) { obj1 -> m_00 [ j - 1 ] = obj1 -> m_00 [ j ] ; } obj1 -> m_00 [ 5 ] = obj ; } }
extern "C" void sub_main_003B6098(Unk_main_003B6098 *self, u32 index) {
    if (index < 6 && self->m_18 != 0) {
        if (self->m_00[index] != 0 && _Z12sub_004D3078P24Unk_main_vtable_005DE8D4(self->m_00[index]) == 0) {
            sub_main_003B3BFC(self->m_00[index]);
            for (s32 i = 4; i >= 0; i--) {
                Part1(self, i);
            }
            u8 cursor = self->m_19;
            self->m_18--;
            if (cursor > index) {
                self->m_19 = cursor - 1;
            }
            if (cursor == index) {
                SelectCursor(self);
            }
        }
        return;
    }
    sub_0014EA9C(0, 0, 0);
}
