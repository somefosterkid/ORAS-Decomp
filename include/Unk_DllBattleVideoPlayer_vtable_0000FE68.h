#ifndef UNK_DLLBATTLEVIDEOPLAYER_VTABLE_0000FE68_H
#define UNK_DLLBATTLEVIDEOPLAYER_VTABLE_0000FE68_H

#include "Unk_main_RootObject.h"

#include "Unk_DestructibleMember.h"

#include "proto/f_DllBattleVideoPlayer_00000188.h"

class Unk_DllBattleVideoPlayer_vtable_0000FE68 : public Unk_main_RootObject {
public:
    static void operator delete(void* p) { f_DllBattleVideoPlayer_00000188(p); }
    Unk_DllBattleVideoPlayer_vtable_0000FE68();  // a constructor, DllBattleVideoPlayer:00000B88: it reads nothing but this (ctors.csv)
    virtual ~Unk_DllBattleVideoPlayer_vtable_0000FE68();
    Unk_DestructibleMember m_member;
};

#endif
