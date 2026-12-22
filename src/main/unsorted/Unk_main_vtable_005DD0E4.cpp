#include "proto/sub_00139404.h"
#include "Unk_main_vtable_005DD0E4.h"
#include "proto/sub_00372174.h"
#include "main/sub_main_004C8FC4.h"
#include "main/sub_main_0016B670.h"
#include "proto/sub_main_0012FAD8.h"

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


//! 0x0034ADD4 Unk_main_vtable_005DD0E4D1Ev
// D0 (0x0034AD9C): pool-load scheduling differs by 5 words, left unmatched
Unk_main_vtable_005DD0E4::~Unk_main_vtable_005DD0E4() {
    sub_00139404(m_1a8, m_1ac);
    sub_00372174(m_1a8, m_1b0);
}

//! 0x004C50E8 sub_main_004C50E8
s32 Unk_main_vtable_005DD0E4::sub_main_004C50E8(int row) {
    s32 id = data_0057B4D8[row].m_id[6];
    Unk_0014D580 *view = GetView();
    s32 r;
    if (sub_main_004C8FC4(view, id) == 0 || sub_main_0016B670(view, id) == 0 || (r = sub_main_0012FAD8(view, id)) != 0) {
        r = 1;
    }
    return r;
}

//! 0x004C516C sub_main_004C516C
s32 Unk_main_vtable_005DD0E4::sub_main_004C516C(int row) {
    s32 id = data_0057B4D8[row].m_id[7];
    Unk_0014D580 *view = GetView();
    s32 r;
    if (sub_main_004C8FC4(view, id) == 0 || sub_main_0016B670(view, id) == 0 || (r = sub_main_0012FAD8(view, id)) != 0) {
        r = 1;
    }
    return r;
}

//! 0x004C51D4 sub_main_004C51D4
s32 Unk_main_vtable_005DD0E4::sub_main_004C51D4(int row) {
    s32 id = data_0057B4D8[row].m_id[8];
    Unk_0014D580 *view = GetView();
    s32 r;
    if (sub_main_004C8FC4(view, id) == 0 || sub_main_0016B670(view, id) == 0 || (r = sub_main_0012FAD8(view, id)) != 0) {
        r = 1;
    }
    return r;
}
