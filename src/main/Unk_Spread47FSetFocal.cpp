//@flags: O2
//~ 0x0047F508 sub_main_0047F508
#include "types.h"
#include "Unk_Spread47F.h"
#include "proto/sub_main_00164584.h"

extern "C" void sub_main_0047F508(Unk_Spread47F *self, f32 angle) {
    f32 sinCos[2];
    sub_main_00164584(&sinCos[0], &sinCos[1], angle * 0.5f * 0.7111111f);
    self->m_14 = 43.2666f / ((sinCos[0] / sinCos[1]) * 2.0f);
}
