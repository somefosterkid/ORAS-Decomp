//! DllUSSecretBase:0x00001CC8 sub_DllUSSecretBase_00001CC8
#include "types.h"
#include "DllUSSecretBase/SecretBaseGrid.h"
#include "DllUSSecretBase/SecretBaseSlope.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000088A0.h"
extern "C" void sub_DllUSSecretBase_00001CC8(Unk_SBGrid *grid, s32 index, s32 index2, f32 arg_s0) {
    Unk_SBNode *node;
    node = grid->m_38[index2][index];
    if (node->m_34 != 0) {
        node->m_0c.y = arg_s0;
        sub_DllUSSecretBase_000088A0(node);
        return;
    }
    sub_DllUSSecretBase_000001B0(0, 0, 0);
}
