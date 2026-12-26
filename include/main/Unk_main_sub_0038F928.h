#ifndef INCLUDE_MAIN_UNK_MAIN_SUB_0038F928_H
#define INCLUDE_MAIN_UNK_MAIN_SUB_0038F928_H
#include "types.h"
struct Unk_QuadSource;
struct Unk_RenderScene;
struct Unk_main_sub_0038F928 {
    u8 unk_0[0x50];
    Unk_QuadSource *m_50;
};
extern "C" void sub_main_0038F928(Unk_main_sub_0038F928 *self, Unk_RenderScene *scene, u32 a3);
#endif
