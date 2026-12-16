#include "Unk_BitFlag.h"

#include "main/Unk_Obj3035F4.h"

//! code.bin:0x003035F4 sub_003035F4
void sub_003035F4(Unk_Obj3035F4* obj) {
    obj->flags_3c.bits &= ~0x60u;
    if (obj->flags_3c.IsMaskOn(0x180u)) {
        obj->flags_3c.bits |= 0x40u;
        if (obj->flags_3c.IsOn(9)) {
            obj->flags_3c.bits |= 0x20u;
        }
    }
}
