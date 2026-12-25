//@flags: fpregO2
//! 0x00369584 sub_main_00369584
#include "types.h"
#include "main/Unk_main_ProcUser_00368318.h"
#include "proto/sub_001235A8.h"
static inline CroScene *Make(CroSceneOwner *owner, const void *path, u8 *slot) {
    u32 cro = sub_main_0036F518(path, 0);
    void *mem = sub_001235A8(sizeof(Unk_main_FatalErrorProc_00369584), owner->m_heap);
    CroScene *scene = mem ? sub_main_0019C128(mem, slot) : 0;
    scene->m_owner = owner;
    scene->m_cro = cro;
    return scene;
}
extern "C" void sub_main_00369584(CroSceneOwner *owner, s32) {
    u8 value = 0;
    sub_main_003AB610(owner, Make(owner, "rom:/DllFatalErrorProc.cro", &value));
}
