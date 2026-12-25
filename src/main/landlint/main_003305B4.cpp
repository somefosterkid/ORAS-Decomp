//! 0x003305B4 sub_main_003305B4
#include "types.h"
#include "main/Unk_main_vtable_005DC398.h"
#include "main/Unk_SoundInstanceManager.h"
#include "main/sub_main_0032F020.h"

extern "C" void sub_main_003305B4(Unk_main_vtable_005DC4B4 *sound) {
    if (sound->m_11c != 0) {
        sound->m_11c = 0;
        sound->m_11d = 0;
        sub_main_0032F020(sound);
        Unk_SoundInstanceManager *manager = sound->m_manager;
        f_main_0017A828(&manager->m_priorityList, &sound->m_linkF4);
        sound->vf4();
        Unk_DList *freeList = &manager->m_freeList;  // needed for the match
        Unk_DNode *freeHead = &manager->m_freeHead;  // needed for the match
        sub_0017A868(freeList, freeHead, &sound->m_linkF4);
    }
}
