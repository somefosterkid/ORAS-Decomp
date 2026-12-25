//! 0x0035C72C sub_main_0035C72C
#include "types.h"
#include "main/sub_main_0011DA9C.h"
#include "main/sub_main_0016B670.h"
#include "main/sub_main_00111AF4.h"
#include "main/sub_main_0011DA70.h"
#include "main/sub_main_00111B68.h"
#include "Unk_main_vtable_005DD42C.h"
extern "C" void sub_main_0035C72C(Unk_main_vtable_005DD42C *object) {
    if (sub_main_0016B670(object->m_4, 0) == 0) {
        sub_main_0011DA9C(object->m_4, 0, 1);
    }
    switch (object->m_setUp.m_50) {
    case 0:
        sub_main_00111B68(object->m_4, 0, 0.5f);
        break;
    default:
        sub_main_00111B68(object->m_4, 0, 1.0f);
        break;
    }
    sub_main_00111AF4(object->m_4, 0, 0.0f);
    sub_main_0011DA70(object->m_4, 0, 1);
}
