//@flags: O2
//! 0x003786AC sub_main_003786AC
#include "types.h"
#include "main/Unk_main_003786AC_Obj.h"

static void sub_main_003786AC_body(Unk_main_003786AC_Obj *obj, Unk_main_003786AC_Src **src)
{
    u32 value;
    if (src != 0) {
        s16 state = obj->m_6;
        if (state == 0) {
            value = (*src)->m_c(src);
            switch (value) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                obj->m_8 = (u8) value;
                obj->m_6 = 1;
                obj->m_10 = src;
                return;
            }
            obj->m_6 = 0;
            obj->m_8 = 0;
        } else {
            if (state != 1 || (*src)->m_c(src) != obj->m_8) {
                obj->m_0->m_8(obj);
                if (obj->m_6u != 0) {
                    return;
                }
                value = (*src)->m_c(src);
                switch (value) {
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                    obj->m_8 = (u8) value;
                    obj->m_6 = 1;
                    obj->m_10 = src;
                    return;
                }
                obj->m_6 = 0;
                obj->m_8 = 0;
            } else {
                obj->m_10 = src;
                return;
            }
        }
    } else {
        obj->m_0->m_8(obj);
    }
}

extern "C" void sub_main_003786AC(Unk_main_003786AC_Obj *obj, Unk_main_003786AC_Src **src)
{
    sub_main_003786AC_body(obj, src);
}
