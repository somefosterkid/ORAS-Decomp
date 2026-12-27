//@flags: fpreg
//! DllUSMirror:0x000002F4 sub_DllUSMirror_000002F4
#include "types.h"
#include "DllUSMirror/Unk_DllUSMirror_vtable_00001060.h"
#include "DllUSGymFlight/Unk_DllUSGymFlight_0000202C.h"

extern "C" s32 *sub_DllUSMirror_000001B0(Unk_DllUSGymFlight_202C_Res *res, s32 id);
extern "C" void sub_DllUSMirror_000001B8(Unk_DllUSGymFlight_202C_Res *res, s32 id);

static __forceinline void Prepare(Unk_DllUSGymFlight_202C_Res *res, s32 id) {
    if (res->m_4 == id) {
        sub_DllUSMirror_000001B0(res, res->m_4);
    } else {
        sub_DllUSMirror_000001B8(res, id);
    }
}

static __forceinline bool Request(Unk_DllUSGymFlight_202C_Res *res, s32 id) {
    bool same = res->m_4 == id;
    Prepare(res, id);
    return same;
}

static __forceinline s32 *Get(Unk_DllUSGymFlight_202C_Sys **sys) {
    Unk_DllUSGymFlight_202C_Res *res = &(*sys)->m_12ec;
    return sub_DllUSMirror_000001B0(res, res->m_4);
}

static __forceinline s32 *Open(Unk_DllUSGymFlight_202C_Sys **sys, s32 id, bool *same) {
    *same = Request(&(*sys)->m_12ec, id);
    return Get(sys);
}

extern "C" u32 sub_DllUSMirror_000002F4(Unk_DllUSMirror_vtable_00001060 *self) {
    Unk_DllUSGymFlight_202C_Mid * h1_1 = static_cast<Unk_DllUSGymFlight_202C_Owner *>(self->m_04)->m_60;
    Unk_DllUSGymFlight_202C_Sys **sys = h1_1->m_1c;
    bool same;
    self->m_0c = Open(sys, 6, &same);
    if (!same) {
        goto bf_late37;
    }
bf_back37:
    ;
    self->m_10 = 1;
    return 1;
bf_late37:
    {
        s32 h0 = -1;
        self->m_0c[0] = 0;
        s32 * h1_0 = self->m_0c;
        h1_0[0] = h0;
    }
    goto bf_back37;
}
