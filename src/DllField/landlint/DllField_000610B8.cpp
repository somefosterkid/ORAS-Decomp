//! DllField:0x000610B8 sub_DllField_000610B8
//@flags: fpreg
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_MyBaseMenu.h"
#include "proto/sub_DllField_00002940.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_000034F0.h"
#include "DllField/sub_DllField_000034F8.h"
#include "DllField/sub_DllField_00001D38.h"
#include "DllField/sub_DllField_00003500.h"
#include "DllField/sub_DllField_00002B80.h"

extern "C" u32 sub_DllField_000610B8(u32, const FieldScriptArgs *args) {
    s32 flag = args->m_word[2];
    u16 id = (u16) args->m_word[1];
    FieldSysGlobal *sys = sub_DllField_00001048();
    FieldSysMgr *mgr = sys->m_0c;
    FieldSysSub1C *sub = mgr->m_1c;
    u8 *block = &sub->m_work->m_20400;
    sub_DllField_000034F0(sub, 1);
    u16 row = sub_DllField_000034F8(id)->m_10;
    {
        Vec3 pos;
        pos.Set(0.0f, 0.0f, 0.0f);
        sub_DllField_00001D38(id, &pos);
        pos.z = pos.z + 18.0f;
        sub_DllField_00003500(block);
        sub_DllField_00000328(0xa001d, 0, 0xffffffff, 0);
        sub_DllField_00002B80(mgr, row, &pos, 1, 0, 0, flag != 0, 1, 0, 1);
    }
    sub_DllField_00002940(sys);
    return 0;
}
