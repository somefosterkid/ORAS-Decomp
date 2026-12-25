//@flags: fpregO2
//! 0x00381D20 sub_main_00381D20
#include "types.h"
#include "Unk_main_vtable_005DDC24.h"
#include "Unk_main_vtable_005DD974.h"
#include "main/Unk_main_DDC24_Res.h"
#include "main/sub_main_0031E754.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

extern "C" s32 sub_main_00381D20(Unk_main_vtable_005DDC24 *self, Unk_main_vtable_005DDA20 *model) {
    s32 result;
    u32 index;
    Unk_main_DDC24_Res *res;
    if (self->m_10 == 0) {
        result = 1;
    } else {
        res = static_cast<Unk_main_DDC24_Res *>(self->m_c);
        sub_main_0031E754(&self->m_14, res, model->m_40);
        result = 1;
        index = 0;
        if (IsIndexValid(0, res->m_1c)) {
            do {
                if (self->m_14.m_elements[index] != 0) {
                    index += 1;
                } else {
                    result = 0;
                    break;
                }
            } while (!(res->m_1c <= index));
        }
    }
    return result;
}
