#ifndef INCLUDE_DLLBATTLEVIDEOSAVE_UPSTREAM_F_DLLBATTLEVIDEOSAVE_00000A60_CLASSES_H
#define INCLUDE_DLLBATTLEVIDEOSAVE_UPSTREAM_F_DLLBATTLEVIDEOSAVE_00000A60_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBattleVideoSave_00000A60.cpp; names are guesses
#include "DllBattleVideoSave/upstream/f_DllBattleVideoSave_00000A60.h"

namespace app {
namespace battle_video_save {
class ParentView : public ::t_DllBattleVideoSave_000002C8 {
public:
    virtual ~ParentView();
    ::Unk_DllBattleVideoSave_Owned* m_74;
    u8 pad_78[0x28];
    ::Unk_DllBattleVideoSave_Owned* m_A0;
};

}
}

#endif
