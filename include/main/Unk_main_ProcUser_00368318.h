#ifndef INCLUDE_MAIN_UNK_MAIN_PROCUSER_00368318_H
#define INCLUDE_MAIN_UNK_MAIN_PROCUSER_00368318_H
#include "types.h"
#include "CroScene.h"
#include "main/Unk_main_CroArgs.h"
// read by 0x00367FE8 through the process manager
struct Unk_main_ProcState_00367FE8 {
    u8 unk_0[0x74];
    u32 m_74;
};
struct Unk_main_ProcData_00367FE8 {
    u8 unk_0[0x4c];
    Unk_main_ProcState_00367FE8 *m_4c;
};
// the object whose scene factories 0x00368318 and 0x00369098 start on its process manager (name guessed)
struct Unk_main_ProcUser_00368318 {
    u8 unk_0[0x14];
    CroSceneOwner *m_14;
    u8 unk_18[4];
    u32 m_1c;
};
// the scenes these factories allocate, by their size
struct Unk_main_Proc_00367FE8 : CroScene {
    u8 unk_20[0x34 - 0x20];
};
struct Unk_main_ConfigProc_00368318 : CroScene {
    u8 unk_20[0x78 - 0x20];
};
struct Unk_main_KawaigariProc_00369098 : CroScene {
    u8 unk_20[0x4c - 0x20];
};
struct Unk_main_FatalErrorProc_00369584 : CroScene {
    u8 unk_20[0x58 - 0x20];
};
extern "C" CroScene *sub_main_0019C020(void *mem);
extern "C" CroScene *sub_main_0019C040(void *mem);
extern "C" void sub_main_0019C048(CroScene *scene, void **arg, Unk_main_CroPair *pair);
extern "C" CroScene *sub_main_0019C0E8(void *mem);
extern "C" CroScene *sub_main_0019C128(void *mem, u8 *flag);
#endif
