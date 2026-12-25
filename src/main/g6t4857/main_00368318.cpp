//@flags: O2
//! 0x00368318 sub_main_00368318
#include "types.h"
#include "main/Unk_main_ProcUser_00368318.h"
#include "proto/sub_001235A8.h"
static __forceinline void Start(CroScene *scene, Unk_main_ProcUser_00368318 *user, s32 value)
{
    Unk_main_CroArgs3 args;
    args.m_04.m_04 = 0;
    args.m_00 = user;
    args.m_04.m_00 = user->m_1c;
    args.m_04.m_04 = value;
    sub_main_0019C048(scene, &args.m_00, &args.m_04);
}
extern "C" void sub_main_00368318(Unk_main_ProcUser_00368318 *user, s32 value2) {
    CroSceneOwner *owner = user->m_14;
    const void *path = "rom:/DllConfig.cro";
    u32 cro = sub_main_0036F518(path, 0);
    void *mem = sub_001235A8(sizeof(Unk_main_ConfigProc_00368318), owner->m_heap);
    CroScene *scene = mem ? sub_main_0019C040(mem) : 0;
    scene->m_owner = owner;
    scene->m_cro = cro;
    CroScene *scene2 = scene;  // needed for the match
    sub_main_003AB610(owner, scene2);
    Start(scene2, user, value2);
}
