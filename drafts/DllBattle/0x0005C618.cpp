#include "DllBattle/Unk_DllBattle_vtable_000E57A0.h"
#include "DllBattle/Unk_DllBattle_vtable_000E57A0_28.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllBattle_00001820(void *waitable);
extern "C" s32 sub_DllBattle_00001830(Unk_DllBattle_vtable_000E57A0 *, int);

//! DllBattle:0x0005C618 sub_DllBattle_0005C618
extern "C" u8 sub_DllBattle_0005C618(u8 *arg0, s32 arg1) {
    u8 var_r0;
    u8 **temp_r0;
    u8 **temp_r0_2;
    Unk_DllBattle_vtable_000E57A0_28 *temp_r5;
    Unk_DllBattle_vtable_000E57A0 *var_r0_2;
    var_r0 = M2C_FIELD(arg0, u8 *, 0xA0);
    if (var_r0 != 1) {
        temp_r0 = M2C_FIELD(arg0, u8 ***, 0x6C);
        if (temp_r0 == 0) {
            temp_r5 = reinterpret_cast<Unk_DllBattle_vtable_000E57A0_28 *>(arg0 + 0x5C);
            var_r0_2 = new (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x70), Unk_main_Heap **, 0x1C))
                Unk_DllBattle_vtable_000E57A0(temp_r5->m_14->m_1c, temp_r5, M2C_FIELD(arg0, u32 *, 0xA1));
            M2C_FIELD(temp_r5, Unk_DllBattle_vtable_000E57A0 **, 0x10) = var_r0_2;
            sub_DllBattle_00001830(var_r0_2, 0);
        } else {
            if (sub_DllBattle_00001820(temp_r0) == 0) {
                temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x6C);
                if (temp_r0_2 != 0) {
                    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 4)(temp_r0_2);
                }
                M2C_FIELD(arg0, u8 ***, 0x6C) = 0;
                return 1U;
            }
        }
        return 0;
    }
    return var_r0;
}
