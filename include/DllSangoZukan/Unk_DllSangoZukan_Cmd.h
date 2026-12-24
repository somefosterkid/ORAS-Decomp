#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_CMD_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_CMD_H
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DAC.h"
// the 16-byte stack record handed to sub_DllSangoZukan_00019188 / 00019410: a request and a time value
struct Unk_DllSangoZukan_Cmd {
    Unk_DllSangoZukan_Req m_0;
    u32 m_c;
    Unk_DllSangoZukan_Cmd() {}
    Unk_DllSangoZukan_Cmd(const Unk_DllSangoZukan_Req &req, u32 value) : m_0(req), m_c(value) {}
    void Set(const Unk_DllSangoZukan_Req &req, u32 value) { m_0 = req; m_c = value; }
};
#endif
