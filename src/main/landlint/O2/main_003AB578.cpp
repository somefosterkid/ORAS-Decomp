//@flags: O2
//! 0x003AB578 sub_main_003AB578
#include "types.h"
#include "CroSceneTypes.h"

extern "C" CroScene *sub_main_003AB578(CroSceneOwner *manager, CroScene *scene)
{
    bool started = false;
    if (manager->m_10 != 0) {
        manager->m_9 = 1;
    }
    manager->m_c = scene;
    if (manager->m_10 == 0) {
        manager->m_8 = 1;
    }
    manager->m_a = started;
    return scene;
}
