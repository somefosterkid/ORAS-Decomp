//@flags: fpreg
//! 0x0031C77C sub_main_0031C77C
#include "types.h"
#include "Unk_main_vtable_005DE120.h"
extern "C" void sub_main_0031C77C(Unk_0031C77C_Node *arg0) {
    Unk_0031C77C_Node **temp_r5;
    Unk_0031C77C_Node **var_r4;
    Unk_0031C77C_Node *temp_r0;
    var_r4 = arg0->m_18;
    temp_r5 = arg0->m_1c;
    if (var_r4 != temp_r5) {
        do {
            temp_r0 = *var_r4;
            if (temp_r0 != 0) {
                temp_r0->m_c = 0;
                sub_main_0031C77C(*var_r4);
                *var_r4 = 0;
            }
            var_r4 += 1;
        } while (var_r4 != temp_r5);
    }
    arg0->~Unk_0039CEC8_Group();
    arg0->m_alloc->Free(arg0);
}
