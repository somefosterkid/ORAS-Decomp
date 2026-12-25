//@flags: fpreg
//! 0x00369098 sub_main_00369098
#include "types.h"
#include "main/Unk_main_ProcUser_00368318.h"
#include "proto/sub_001235A8.h"
static inline CroScene *Make(CroSceneOwner *owner, u32 cro) {
    void *mem = sub_001235A8(sizeof(Unk_main_KawaigariProc_00369098), owner->m_heap);
    CroScene *scene = mem ? sub_main_0019C0E8(mem) : 0;
    scene->m_owner = owner;
    scene->m_cro = cro;
    return scene;
}
extern "C" CroScene *sub_main_00369098(Unk_main_ProcUser_00368318 *user) {
    CroSceneOwner *owner = user->m_14;
    CroScene *scene = Make(owner, sub_main_0036F518("rom:/DllKawaigari.cro", 0));
    sub_main_003AB610(owner, scene);
    return scene;
}
