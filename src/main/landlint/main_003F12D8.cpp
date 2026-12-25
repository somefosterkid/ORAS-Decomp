//! 0x003F12D8 sub_main_003F12D8
#include "types.h"
#include "main/Unk_sub_main_003F12D8.h"
#include "Unk_Time64.h"
#include "main/sub_main_0012FBDC.h"

extern "C" void sub_main_003F12D8(Unk_003F12D8_Self *self) {
    Unk_003F12D8_Rec &rec = self->m_0->m_EB0;  // needed for the match
    Unk_Time64 t;
    sub_001399F0(&t);
    sub_0012B724(&t);
    rec.Set28(sub_main_0012FBDC(&t));
    sub_00126174(&t);
}
