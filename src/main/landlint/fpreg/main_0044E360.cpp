//@flags: fpreg
//! 0x0044E360 sub_main_0044E360
#include "types.h"
#include "main/sub_main_0044BB10.h"
#include "main/sub_main_0044BCE0.h"
#include "main/sub_main_0044BE98.h"
#include "main/sub_main_0044BF7C.h"
#include "main/sub_main_0044C0D0.h"
#include "main/sub_main_0044C114.h"
#include "main/sub_main_0044C330.h"
#include "main/sub_main_0044C434.h"
#include "main/sub_main_0044C494.h"
#include "main/sub_main_0044C4D8.h"
#include "Unk_MainState.h"
#include "main/Unk_main_0044B6E4.h"

extern "C" void sub_main_0044E360(s32 arg0) {
    sub_main_0044C330(data_005F4F88.m_04p, 0, 0, 1);
    sub_main_0044BF7C(data_005F4F88.m_04p, 0xA);
    sub_main_0044C114(data_005F4F88.m_04p);
    bool run = true;
    if (data_005F4F88.m_04p->m_28 != 0) {
        if (arg0 != -1) {
            sub_main_0044BB10(data_005F4F88.m_04p, 0);
        } else {
            sub_main_0044BB10(data_005F4F88.m_04p, 0x3C);
            run = false;
        }
    } else if (arg0 == -1) {
        run = false;
    }
    if (run) {
        sub_main_0044C4D8(data_005F4F88.m_04p, arg0);
        sub_main_0044C494(data_005F4F88.m_04p);
        sub_main_0044C434(data_005F4F88.m_04p);
        sub_main_0044BCE0(data_005F4F88.m_04p);
        sub_main_0044BE98(data_005F4F88.m_04p, 0x3C);
        sub_main_0044C114(data_005F4F88.m_04p);
    }
    sub_main_0044C0D0(data_005F4F88.m_04p);
}
