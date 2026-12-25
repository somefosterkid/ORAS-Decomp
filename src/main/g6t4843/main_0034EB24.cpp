//@flags: O2
//! 0x0034EB24 sub_main_0034EB24
#include "types.h"
#include "main/Unk_main_PaneOwners.h"
#include "main/sub_main_00111AF4.h"
#include "main/sub_main_0016B670.h"
#include "main/sub_main_0011DA9C.h"
#include "main/sub_main_0011DA70.h"
static __forceinline void Piece1(Unk_main_PaneClamp *self, u32 t3) { sub_main_00111AF4(self->m_8, 0, (f32) t3); }
extern "C" void sub_main_0034EB24(Unk_main_PaneClamp *self, s16 value) {
    bool kHeld1 = true;
    s8 k85 = kHeld1;
    Unk_main_PaneClamp *layer = self;  // needed for the match
    u32 value2;
    layer->m_1e = value;
    Unk_main_PaneClamp *paneClamp = layer;  // needed for the match
    value2 = 6 * value;
    u32 t3 = value2 + 3;
    paneClamp->m_20 = (s16) (value2 + 6);
    if (sub_main_0016B670(layer->m_8, 0) == 0) {
        sub_main_0011DA9C(layer->m_8, 0, 1);
    }
    Piece1(layer, t3);
    sub_main_0011DA70(layer->m_8, 0, kHeld1);
    layer->m_22 = k85;
}
