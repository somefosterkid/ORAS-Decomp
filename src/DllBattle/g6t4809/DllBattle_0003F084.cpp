//! DllBattle:0x0003F084 sub_DllBattle_0003F084
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "Unk_main_004E7BA0.h"
#include "main/Unk_sub_001159A0_Arg0.h"
#include "DllBattle/sub_DllBattle_000010F8.h"
#include "DllBattle/sub_DllBattle_00001100.h"
#include "DllBattle/sub_DllBattle_00001108.h"
#include "DllBattle/sub_DllBattle_00001110.h"
#include "DllBattle/sub_DllBattle_00001118.h"

extern "C" u32 sub_DllBattle_0003F084(Unk_DllBattle_vtable_000E57E0 *self, u32 who)
{
    s32 a;
    s32 b;
    u32 result = 0xffffffff;
    if (self->field_C != 0) {
        a = self->vf39(who);
        b = self->vf40(who);
        Unk_main_004E7BA0 *p = self->vf23(who);
        if (p != 0 && self->vf91() != 0) {
            a = sub_DllBattle_000010F8(p);
            if (a != 0x18 && (a = sub_DllBattle_000010F8(p), a != 0x19)) {
                a = sub_DllBattle_00001100(p);
                if (a == 0) {
                    result = 4;
                }
                else {
                    result = 5;
                }
                return result;
            }
            a = sub_DllBattle_00001100(p);
            return a != 0;
        }
        if (self->vf69(who)) {
            if (self->vf70(who) == 0) {
                result = 0xf;
            }
            else {
                result = 0x10;
            }
            return result;
        }
        if (self->vf68(who)) {
            if (b == 0x6d) {
                result = 0x11;
            }
            else {
                result = 0x12;
            }
            return result;
        }
        if (a != 0) {
            Unk_sub_001159A0_Arg0 work;
            sub_DllBattle_00001108(&work);
            sub_DllBattle_00001110(&work, self->field_1C->vf13(), b);
            result = sub_DllBattle_00001118(&work);
        }
    }
    return result;
}
