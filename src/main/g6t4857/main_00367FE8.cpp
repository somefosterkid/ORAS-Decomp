//! 0x00367FE8 sub_main_00367FE8
#include "types.h"
#include "main/Unk_main_ProcUser_00368318.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_main_0012BCA4.h"
#include "gdata/main.h"
extern "C" void sub_main_00367FE8(CroSceneOwner *owner, s32 value) {
    if (value != 0) {
        sub_main_0012BCA4(0xF1);
        owner->m_14->m_4c->m_74 = sub_main_0036F518(data_00580B58, 0);
    }
    void *mem = sub_001235A8(sizeof(Unk_main_Proc_00367FE8), owner->m_heap);
    CroScene *scene = mem ? sub_main_0019C020(mem) : 0;
    scene->m_owner = owner;
    sub_main_003AB610(owner, scene);
}
