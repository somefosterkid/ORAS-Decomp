//! DllBattle:0x00047934 sub_DllBattle_00047934
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "main/Unk_sub_001159A0_Arg0.h"
#include "DllBattle/sub_DllBattle_00001108.h"
#include "DllBattle/sub_DllBattle_00001110.h"

extern "C" s32 sub_DllBattle_00001278(Unk_sub_001159A0_Arg0 *self, u8 index);

extern "C" s32 sub_DllBattle_00047934(Unk_DllBattle_vtable_000E57E0 *self, u32 kind, u32 id) {
    s32 result;

    switch (kind) {
    case 0:
    case 1:
    case 2:
        if (self->vf81()) {
            return (self->vf40((u8)id) - 1) * 3 + kind;
        } else {
            u32 species = self->vf40((u8)id);
            Unk_sub_001159A0_Arg0 data;
            sub_DllBattle_00001108(&data);
            sub_DllBattle_00001110(&data, self->field_1C->vf13(), species);
            result = sub_DllBattle_00001278(&data, (u8)kind);
            if (result != -1) {
                return result;
            }
        }
        break;
    case 3:
    case 4:
    case 5: {
        u16 species = (u16)id;
        Unk_sub_001159A0_Arg0 data;
        sub_DllBattle_00001108(&data);
        sub_DllBattle_00001110(&data, self->field_1C->vf13(), species);
        result = sub_DllBattle_00001278(&data, (u8)(kind - 3));
        if (result != -1) {
            return result;
        }
        break;
    }
    }
    return 0;
}
