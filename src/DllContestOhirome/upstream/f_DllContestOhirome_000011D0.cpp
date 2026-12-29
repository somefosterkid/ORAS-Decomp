// from lovinitvernon/oras-decomp (CC0), src/DllContestOhirome/unsorted/f_DllContestOhirome_000011D0.cpp
#include "DllContestOhirome/upstream/f_DllContestOhirome_000011D0.h"
extern "C" bool f_DllContestOhirome_00000260(Unk_DllContestOhirome_Viewer* me, u32 id, u32 a2);
//! DllContestOhirome:0x000011D0 f_DllContestOhirome_000011D0
static const Unk_DllContestOhirome_ViewerRow* CurrentRow(const Unk_DllContestOhirome_Viewer* me) {
    return &me->state->rows[me->row];
}

extern "C" bool f_DllContestOhirome_000011D0(Unk_DllContestOhirome_Viewer* me, u32 id, u32 a2) {
    switch (id) {
    case 50:
        return me->GetRank() == 0;
    case 51:
        return me->GetRank() == 1;
    case 52:
        return me->GetRank() == 2;
    case 53:
        return me->GetRank() == 3;
    case 54:
        return me->GetRank() == 4;
    case 55:
        return me->GetRank() != 0;
    case 56:
        return me->GetRank() != 1;
    case 57:
        return me->GetRank() != 2;
    case 58:
        return me->GetRank() != 3;
    case 59:
        return me->GetRank() != 4;
    case 60:
        return CurrentRow(me)->kind == 0;
    case 61:
        return CurrentRow(me)->kind == 1;
    case 62:
        return CurrentRow(me)->kind == 2;
    case 63:
        return CurrentRow(me)->kind == 3;
    case 64:
        return me->setup->unk_1 == 0;
    case 65:
        return me->setup->unk_1 == 1;
    case 66:
        return me->setup->unk_1 == 2;
    case 67:
        return me->setup->unk_1 == 3;
    }
    return f_DllContestOhirome_00000260(me, id, a2);
}
