#include "Unk_main_vtable_005DD0E4.h"

// each: ask the view for its handle, set it to a row's id
//! 0x0034AB24 sub_0034AB24
void Unk_main_vtable_005DD0E4::sub_0034AB24(int row) {
    u32 id = data_0057B4D8[row].m_id[5];
    GetView()->sub_0014D580(id);
}
//! 0x0034ACC4 sub_0034ACC4
void Unk_main_vtable_005DD0E4::sub_0034ACC4(int row) {
    u32 id = data_0057B4D8[row].m_id[7];
    GetView()->sub_0014D580(id);
}
//! 0x0034AD0C sub_0034AD0C
void Unk_main_vtable_005DD0E4::sub_0034AD0C(int row) {
    u32 id = data_0057B4D8[row].m_id[8];
    GetView()->sub_0014D580(id);
}
//! 0x0034AD54 sub_0034AD54
void Unk_main_vtable_005DD0E4::sub_0034AD54(int row) {
    u32 id = data_0057B4D8[row].m_id[6];
    GetView()->sub_0014D580(id);
}

void sub_00139404(void *, u32);
void sub_00372174(void *, u32);

//! 0x0034ADD4 Unk_main_vtable_005DD0E4D1Ev
// D0 (0x0034AD9C): pool-load scheduling differs by 5 words, left unmatched
Unk_main_vtable_005DD0E4::~Unk_main_vtable_005DD0E4() {
    sub_00139404(m_1a8, m_1ac);
    sub_00372174(m_1a8, m_1b0);
}
