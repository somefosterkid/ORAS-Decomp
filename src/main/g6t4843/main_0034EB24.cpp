//@flags: O2
//! 0x0034EB24 sub_main_0034EB24
#include "types.h"
#include "main/Unk_main_PaneOwners.h"
#include "main/sub_main_00111AF4.h"
#include "main/sub_main_0016B670.h"
#include "main/sub_main_0011DA9C.h"
#include "main/sub_main_0011DA70.h"
static __forceinline void Piece1(Unk_main_PaneClamp *self, u32 t3) { sub_main_00111AF4(self->m_8, 0, (f32) t3); }
extern "C" void sub_main_0034EB24(Unk_main_PaneClamp *self, s16 arg1) {
    bool kHeld1 = true;
    s8 k85 = kHeld1;
    Unk_main_PaneClamp *layer = self;
    u32 temp_r1;
    layer->m_1e = arg1;
    Unk_main_PaneClamp *a_18 = layer;
    temp_r1 = 6 * arg1;
    u32 t3 = temp_r1 + 3;
    a_18->m_20 = (s16) (temp_r1 + 6);
    if (sub_main_0016B670(layer->m_8, 0) == 0) {
        sub_main_0011DA9C(layer->m_8, 0, 1);
    }
    Piece1(layer, t3);
    sub_main_0011DA70(layer->m_8, 0, kHeld1);
    layer->m_22 = k85;
}
