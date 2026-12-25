//! DllField:0x00055A54 sub_DllField_00055A54
#include "types.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/Unk_DllField_struct_00055A54_A1.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "proto/sub_DllField_00002940.h"
#include "DllField/FieldSysChain.h"
extern "C" void sub_DllField_00002C10(FieldSysMgr* mgr, const u8* rec);
extern "C" u32 sub_DllField_00055A54(void* self, Unk_DllField_struct_00055A54_A1 *cmd) {
    u8 rec[4] = {0, 0, 0, 0};
    rec[0] = 7;
    rec[1] = 7;
    rec[2] = cmd->m_8;
    rec[3] = cmd->m_c;
    Unk_DllField_EffectWork* g = (Unk_DllField_EffectWork *)(sub_DllField_00001048());
    sub_DllField_00000278(8);
    sub_DllField_00002C10(g->m_0c, rec);
    sub_DllField_00002940(g);
    return 0;
}
