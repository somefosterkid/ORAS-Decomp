#include "Unk_main_vtable_005DD364.h"

// each: ask the view for its handle, set it to a row's id
//! 0x00354714 sub_00354714
void Unk_main_vtable_005DD364::sub_00354714(int row) {
    u32 id = data_0057B718[row].m_id[5];
    GetView()->sub_0014D580(id);
}
//! 0x003548B8 sub_003548B8
void Unk_main_vtable_005DD364::sub_003548B8(int row) {
    u32 id = data_0057B718[row].m_id[7];
    GetView()->sub_0014D580(id);
}
//! 0x00354900 sub_00354900
void Unk_main_vtable_005DD364::sub_00354900(int row) {
    u32 id = data_0057B718[row].m_id[8];
    GetView()->sub_0014D580(id);
}
//! 0x00354948 sub_00354948
void Unk_main_vtable_005DD364::sub_00354948(int row) {
    u32 id = data_0057B718[row].m_id[6];
    GetView()->sub_0014D580(id);
}

void sub_00139404(void *, u32);
void sub_00372174(void *, u32);

//! 0x003549C8 Unk_main_vtable_005DD364D1Ev
Unk_main_vtable_005DD364::~Unk_main_vtable_005DD364() {
    sub_00139404(m_1a8, m_1ac);
    sub_00372174(m_1a8, m_1b0);
}
