//@flags: fpreg
//! 0x0012DEC4 sub_main_0012DEC4
#include "types.h"
#include "main/Unk_main_g6t4796.h"
extern "C" void sub_main_0012DEC4(Unk_main_0012DEC4_Set *set, Unk_main_vtable_005DF63C *object) {
    nn::nex::RecursiveMutex *recursiveMutex;
    u32 index;
    u32 index2;
    recursiveMutex = &set->m_88;
    sub_00160294(recursiveMutex);
    index = 0;
    for (;;) {
        if (set->m_8[index] != object) {
            index += 1;
            if (index >= 0x20U) {
                index2 = 0;
                for (;;) {
                    if (set->m_8[index2] != 0) {
                        index2 += 1;
                        if (index2 >= 0x20U) {
                            recursiveMutex->Unlock();
                            return;
                        }
                        continue;
                    }
                    set->m_8[index2] = object;
                    recursiveMutex->Unlock();
                    return;
                }
            }
            continue;
        }
        recursiveMutex->Unlock();
        break;
    }
}
