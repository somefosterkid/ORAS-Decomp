//@flags: fpreg
//! DllWazaOboe:0x00004E48 sub_DllWazaOboe_00004E48
#include "types.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "DllWazaOboe/Unk_DllWazaOboe_struct_00004E48.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000320.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000328.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000330.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000340.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000348.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000350.h"

extern char data_DllWazaOboe_00009FF0[];
extern u8 data_DllWazaOboe_00007018[];
extern "C" s32 data_DllWazaOboe_0000758C[][2];

extern "C" void sub_DllWazaOboe_00004E48(Unk_DllWazaOboe_struct_00004E48 *self)
{
    u32 id;
    Unk_main_Heap *heap;
    Unk_DllBattle_vtable_000E5E8C_Part *part;
    Unk_DllField_LytSys *sys;

    heap = self->m_4;
    part = self->m_10;
    sys = self->m_14;
    Unk_main_vtable_005DD6F8 arc(heap, 0x1e, 1);
    id = sub_DllWazaOboe_00000320(sys, part, &arc, 1, 1, 0xdd);
    self->m_28 = id;
    sub_DllWazaOboe_00000340(sys, id, 0x10000);
    for (s32 i = 0; i < 7; i++) {
        { Unk_main_vtable_005DD6F8 file(heap, data_DllWazaOboe_0000758C[i][0], 1);
        id = sub_DllWazaOboe_00000328(sys, part, &file, data_DllWazaOboe_0000758C[i][1], 1, 0);
        self->m_2c[i] = id;
        sub_DllWazaOboe_00000330(sys, id, self->m_28, 0x10000);
        }
    }
    FieldAnimTarget *target = sub_DllWazaOboe_00000348(sys, self->m_28, 0x21, data_DllWazaOboe_00007018, 0xb, 0xb, data_DllWazaOboe_00009FF0, 0, 0, 0);
    self->m_24 = target;
    sub_DllWazaOboe_00000350(target, 0);
}
