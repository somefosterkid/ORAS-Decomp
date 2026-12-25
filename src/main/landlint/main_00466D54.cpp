//! 0x00466D54 sub_main_00466D54
#include "types.h"
#include "Unk_main_vtable_005E0DA8.h"
#include "main/sub_main_003016E0.h"
#include "Unk_main_vtable_005DE8D4.h"

extern const u32 data_0058DCC4[7];

// clears the list and puts the seven starting ids in it
extern "C" void sub_main_00466D54(Unk_main_vtable_005E0DA8* self) {
    s32 var_r4;

    sub_main_003016E0(self->m_ids, sizeof(*self) - sizeof(void*));
    var_r4 = 0;
    do {
        u8 val = (u8)data_0058DCC4[var_r4];
        if (var_r4 < 0x64) {
            self->m_ids[var_r4] = val;
        } else {
            sub_00126174(0, 0, 0);
        }
        var_r4 += 1;
    } while ((u32)var_r4 < 7U);
}
