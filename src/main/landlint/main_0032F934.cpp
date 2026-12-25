//! 0x0032F934 sub_main_0032F934
#include "types.h"
#include "Unk_main_vtable_005DC3E8.h"
#include "main/Unk_SoundInstanceManager.h"
#include "main/sub_main_0032F020.h"
#include "main/sub_main_0033231C.h"

extern "C" void sub_main_0032F934(Unk_main_vtable_005DC3E8 *sound) {
    s8 active = sound->m_2c2e;
    if (active != 0) {
        sound->m_2c2e = 0;
        sub_main_0033231C(&sound->m_member1dac);
        sub_main_0032F020(sound);
        Unk_SoundInstanceManager *manager = sound->m_29e4;
        f_main_0017A828(&manager->m_priorityList, &sound->m_linkF4);
        sound->vf4();
        Unk_DList *freeList = &manager->m_freeList;  // needed for the match
        Unk_DNode *freeHead = &manager->m_freeHead;  // needed for the match
        sub_0017A868(freeList, freeHead, &sound->m_linkF4);
    }
}
