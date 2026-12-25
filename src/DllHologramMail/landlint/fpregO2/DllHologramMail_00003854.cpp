//@flags: fpregO2
//! DllHologramMail:0x00003854 sub_DllHologramMail_00003854
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4602.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EEDC.h"
#include "DllHologramMail/sub_DllHologramMail_00000548.h"
#include "DllHologramMail/sub_DllHologramMail_00000550.h"
extern "C" s32 sub_DllHologramMail_00003854(Unk_DllHologramMail_vtable_0000EEDC *view, Unk_InputPad *pad) {
    s32 value;
    s32 index;
    u32 index2;
    u32 index3;
    if (view->m_98 == 0) {
        if (sub_DllHologramMail_00000548(pad, 2, 0) != 0) {
            index2 = 0;
            do {
                value = data_DllHologramMail_0000E264[index2].id;
                index2 += 1;
                s32 rhs = view->m_8c;
                if (value == rhs) {
                    index = index2 % 3;
                    sub_DllHologramMail_00000550(view, data_DllHologramMail_0000E264[index].id);
                    return 0;
                }
            } while (index2 < 3U);
        }
        if (sub_DllHologramMail_00000548(pad, 1, 0) != 0) {
            index3 = 0;
            do {
                if (data_DllHologramMail_0000E264[index3].id == (s32)view->m_8c) {
                    index = index3 - 1;
                    if (index < 0) {
                        index = 2;
                    }
                    sub_DllHologramMail_00000550(view, data_DllHologramMail_0000E264[index].id);
                    return 0;
                }
                index3 += 1;
            } while (index3 < 3U);
        }
        return 1;
    }
    return 1;
}
