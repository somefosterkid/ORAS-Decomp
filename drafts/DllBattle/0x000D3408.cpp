//! DllBattle:0x000D3408 sub_DllBattle_000D3408
#include "types.h"
#include "DllBattle/Unk_DllBattle_000D3408.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "proto/sub_DllBattle_00000828.h"
#include "Unk_main_vtable_005DE89C.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" Unk_DllBattle_EntryTable *sub_DllBattle_00061A04(Unk_00061A04 *party, u32 i);
extern "C" bool sub_DllBattle_00063DCC(Unk_DllBattle_EntryTable *);
extern "C" int sub_DllBattle_0007399C(Unk_DllBattle_EntryTable *);
extern "C" u32 sub_DllBattle_000D352C(Unk_DllBattle_000D3408_Work *self, u8 pos);

extern "C" u32 sub_DllBattle_000D3408(Unk_DllBattle_000D3408_Work *self, int mode, u8 pos)
{
    switch (mode) {
    case 0:
        return sub_DllBattle_000D352C(self, pos);
    case 1:
        {
            u32 result = 0;
            {
                u8 idx = pos;
                u32 side;
                if (self->m_04->IsSplit()) {
                    side = (u8)(1 - idx / 3);
                    idx = (u8)(idx % 3);
                } else {
                    side = idx;
                }
                const int &k3 = 3;
                Unk_00061A04 *party = self->m_04->GetParty(side);
                if (idx >= party->m_count) {
                    result = k3;
                } else {
                    Unk_DllBattle_EntryTable *mon = sub_DllBattle_00061A04(party, idx);
                    if (sub_DllBattle_00000828(mon->m_0, 2) != 0) {
                        result = k3;
                    } else if (sub_DllBattle_00063DCC(mon)) {
                        result = 2;
                    } else if (sub_DllBattle_0007399C(mon)) {
                        result = 1;
                    }
                }
            }
            return result;
        }
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}
