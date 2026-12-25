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
    s32 var_ip;
    u32 var_r0;
    Unk_main_DDC24_Res *res;
    if (self->m_10 == 0) {
        var_ip = 1;
    } else {
        res = static_cast<Unk_main_DDC24_Res *>(self->m_c);
        sub_main_0031E754(&self->m_14, res, model->m_40);
        var_ip = 1;
        var_r0 = 0;
        if (IsIndexValid(0, res->m_1c)) {
            do {
                if (self->m_14.m_elements[var_r0] != 0) {
                    var_r0 += 1;
                } else {
                    var_ip = 0;
                    break;
                }
            } while (!(res->m_1c <= var_r0));
        }
    }
    return var_ip;
}
