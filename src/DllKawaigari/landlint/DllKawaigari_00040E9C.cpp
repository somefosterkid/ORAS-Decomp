#include "types.h"
#include "Unk_DllKawaigari_Root.h"

//! DllKawaigari:0x00040E9C sub_DllKawaigari_00040E9C
extern "C" s32 sub_DllKawaigari_00000380(Unk_KawaigariMain*, s32, s32);

extern "C" s32 sub_DllKawaigari_00040E9C(s32 unused0, const s32 *ptr) {
    Unk_KawaigariRoot &root = data_DllKawaigari_0010CD64;  // needed for the match
    s32 id = ptr[1];
    if (id == 0x19) {
        Unk_KawaigariEnv *env = root.m_48;
        Unk_KawaigariSub *sub = root.m_4;
        u16 a = env->m_44;
        u8 b = env->m_48;
        u8 c = sub->m_13e;
        if (a == 0x2D0 && b == 1 && c != 3) {
            return 0;
        }
    }
    return sub_DllKawaigari_00000380(root.m_10, id + 2, id);
}
