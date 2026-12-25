//! 0x00484C94 sub_main_00484C94
#include "types.h"
#include "DllBag/Unk_DllBag_MainSystemTask.h"
#include "main/sub_main_004C811C.h"
#include "main/sub_main_004C80A8.h"
#include "main/sub_main_004C8060.h"
struct Unk_InputPad;

extern "C" void sub_main_00484C94(Unk_DllBag_MainSystemTask *mainSystemTask) {
    s8 value;
    Unk_InputPad *a0;
    s32 out[3];
    a0 = sub_main_004C811C(mainSystemTask->m_0, 0);
    value = sub_main_004C80A8(a0);
    if (value != 0) {
        sub_main_004C8060(a0, out);
        if (out[2] < 0x3f000000) {
            mainSystemTask->m_8 = 0;
        } else {
            mainSystemTask->m_8 = mainSystemTask->m_8 + mainSystemTask->m_c;
            if ((mainSystemTask->m_8 > mainSystemTask->m_10) && (mainSystemTask->m_4 == 0)) {
                mainSystemTask->m_4 = 1;
            }
        }
    }
    return;
}
