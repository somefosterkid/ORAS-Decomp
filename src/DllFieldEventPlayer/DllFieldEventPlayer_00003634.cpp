//! DllFieldEventPlayer:0x00003634 sub_DllFieldEventPlayer_00003634
#include "types.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004420.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_000042C0.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000198.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_000001A0.h"

extern "C" s32 sub_DllFieldEventPlayer_00003634(Unk_DllFieldEventPlayer_vtable_00004420 *object, s32 arg_p1, s32 arg_p2) {
    Unk_DllFieldEventPlayer_vtable_000042C0_Poly *player;
    Unk_DllFieldEventPlayer_vtable_000042C0_Poly *ptr0;
    player = object->m_20;
    switch (object->m_18) {
    case 0:
        player->m_734 = 1;
        object->m_20->vf3(0, 0);
        sub_DllFieldEventPlayer_00000198(object->m_20, 0xC, 1);
        object->m_18 = (s32) (object->m_18 + 1);
        break;
    case 1:
        if (player->m_24 != 0xC) {
            break;
        }
        sub_DllFieldEventPlayer_000001A0(player);
        ptr0 = object->m_20;
        ptr0->m_734 = 0;
        return 1;
    }
    return 0;
}
