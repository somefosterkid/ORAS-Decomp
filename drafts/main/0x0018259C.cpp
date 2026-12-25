//! 0x0018259C sub_main_0018259C
#include "types.h"

#include "main/Unk_0018259C.h"
typedef unsigned int uint;


extern Root_0018259C *data_00616D80;
extern u32 data_0061E3DC[];
extern "C" void sub_main_0018259C(u32 param_1, s32 param_2, u32 param_3, u32 param_4) {
    Node_0018259C *node;
    u32 *slot;
    u32 value;
    s32 index;
    uint *flag = (uint *)*data_0061E3DC;
    Root_0018259C *root = data_00616D80;
    for (node = root->m_4; node != 0; node = node->m_44) {
        if (param_4 <= node->m_40) {
            if (node != 0 && node->m_40 != param_4) {
                node = 0;
            }
            break;
        }
    }
    s32 v = param_2 - 0x8200;
    v -= 0x1a;
    if (v == 0) {
        index = 1;
    } else {
        v -= 0xa00;
        v -= 0xc6;
        if (v == 0) {
            index = 0;
        } else if (v == 0x20) {
            index = 1;
        } else {
            return;
        }
    }
    slot = (u32 *)root->m_8 + index * 4;
    if (param_4 == 0) {
        value = 0;
    } else {
        slot[3] = (u32)node;
        value = node->m_40;
    }
    slot[0] = 0;
    slot[1] = value;
    slot[2] = 0;
    *flag = *flag | 1;
}
