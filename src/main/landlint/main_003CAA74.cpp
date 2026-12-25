//! 0x003CAA74 sub_main_003CAA74
#include "types.h"
#include "main/Unk_main_struct_003CAA74.h"
#include "main/Unk_main_struct_003CAA74_A1.h"
#include "main/Unk_main_0049A658.h"


extern "C" void sub_main_003CAA74(Unk_main_struct_003CAA74 *arg0, Unk_main_struct_003CAA74_A1 *arg1) {
    if (arg1 != 0) {
        arg0->m_0 = arg1;
        if ((arg1->m_0 != 0x4547414B) || (arg1->m_4 != 0x13122500)) {
            arg0->m_0 = 0;
            /* Duplicate return node #4. Try simplifying control flow for better match */
            sub_main_0011F074(0, 0, 0);
            return;
        }
        return;
    }
    sub_main_0011F074(0, 0, 0);
}
