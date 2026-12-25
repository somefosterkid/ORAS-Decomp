//@flags: fpreg
//! DllWazaOmoidashi:0x000047B0 sub_DllWazaOmoidashi_000047B0
#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00002A70.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000180.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000029F8.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000043A4.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000003E0.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000003E8.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000003F0.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000003F8.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000400.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000408.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000410.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000360.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000418.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000420.h"
#include "proto/sub_DllWazaOmoidashi_00000188.h"

extern "C" void sub_DllWazaOmoidashi_000047B0(Unk_DllWazaOmoidashi_struct_00002A70 *self) {
    s32 iVar1;
    Unk_InputDeviceSet *uVar3;
    Unk_InputPad *uVar4;
    Unk_InputStick *stick;
    iVar1 = sub_DllWazaOmoidashi_00000180(self);
    if (iVar1 != 0) {
        sub_DllWazaOmoidashi_000029F8(self);
        if (self->m_a1 != 0) {
            sub_DllWazaOmoidashi_000043A4(self);
            iVar1 = sub_DllWazaOmoidashi_000029F8(self);
            if (sub_DllWazaOmoidashi_000003E0(self->m_94) == 0) {
                sub_DllWazaOmoidashi_000003E8();
                uVar3 = sub_DllWazaOmoidashi_000003F0();
                uVar4 = sub_DllWazaOmoidashi_000003F8(uVar3, 1);
                stick = sub_DllWazaOmoidashi_00000400(uVar3, 0);
                if (sub_DllWazaOmoidashi_00000408(uVar4, 2, 0) && sub_DllWazaOmoidashi_00000410(stick) == 0 && iVar1 == 0) {
                    sub_DllWazaOmoidashi_00000360(0x60001, 0, -1, 0);
                    self->m_b4 = 1;
                    sub_DllWazaOmoidashi_000029F8(self);
                }
            }
        }
        sub_DllWazaOmoidashi_00000418(self->m_5c);
        sub_DllWazaOmoidashi_00000188(self);
        sub_DllWazaOmoidashi_000029F8(self);
        sub_DllWazaOmoidashi_00000420(self->m_a4);
    }
}
