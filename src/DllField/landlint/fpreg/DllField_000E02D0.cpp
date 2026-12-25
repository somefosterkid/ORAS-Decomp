//@flags: fpreg
//! DllField:0x000E02D0 sub_DllField_000E02D0
#include "DllField/FieldJ.h"
#include "DllField/sub_DllField_000013C8.h"
extern "C" FieldEvGameSys *sub_DllField_00001390(FieldEvMgr *, u32 *, u32);
extern "C" s32 sub_DllField_00001B70(FieldEvGameSys *);
extern "C" void sub_DllField_00005AD0(FieldEvMgr *, FieldEvGameSys *);
static __forceinline FieldEvGameSys *FindPair(FieldCmdFound *cmd) {
    FieldEvMgr *mgr = cmd->m_00->m_8b4;
    u32 it = 0;
    s32 a = sub_DllField_000013C8(cmd->m_00);
    s32 b = sub_DllField_00001B70(cmd->m_00);
    FieldEvGameSys *p;
    for (;;) {
        p = sub_DllField_00001390(mgr, &it, 0);
        if (!p) break;
        if (sub_DllField_000013C8(p) == a && sub_DllField_00001B70(p) == b && cmd->m_00 != p) return p;
    }
    return 0;
}
static __forceinline void Notify(FieldEvGameSys *g, FieldCmdFound *cmd) {
    FieldEvMgr *m = g->m_8b4;
    sub_DllField_00005AD0(m, cmd->m_00);
}
extern "C" void sub_DllField_000E02D0(s32, FieldCmdFound *cmd) {
    FieldEvGameSys *&out = cmd->m_0c;
    FieldEvGameSys *g = cmd->m_00;
    out = FindPair(cmd);
    Notify(g, cmd);
}
