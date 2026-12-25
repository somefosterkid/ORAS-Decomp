//@flags: O2
//! DllField:0x0001BBCC sub_DllField_0001BBCC
#include "types.h"
#include "DllField/FieldK.h"
#include "DllField/FieldMonMessage.h"

static inline u16 ihget_llField_0001BBCC_0_c(FieldTblEnt *p) { return p->m_06; }
static inline u16 ihget_llField_0001BBCC_1_c(FieldTblEnt *p) { return p->m_0e[0]; }
extern "C" void sub_DllField_0001BBCC(u8 **ptr, s32 value, s32 value2) {
    u32 index;
    u8 *ptr2;
    FieldTblEnt *fieldTblEnt;
    u8 **ptr3 = ptr;  // needed for the match
    s32 value3 = value;  // needed for the match
    s32 value4 = value2;  // needed for the match
    int kHeld4C = 0x4C;
    index = 0;
    for (;;) {
        fieldTblEnt = &data_DllField_000F1E24[index];
        if ((ihget_llField_0001BBCC_0_c(fieldTblEnt) == value4) && (ihget_llField_0001BBCC_1_c(fieldTblEnt) == value3)) {
            if (index < 0x5AU) {
                ptr2 = *ptr3 + index;
                if (ptr2 != 0) {
                    *ptr2 |= 1;
                }
                return;
            }
            sub_DllField_00000330(0, 0, 0);
            return;
        }
        index += 1;
        if (index >= kHeld4C) {
            return;
        }
    }
}
