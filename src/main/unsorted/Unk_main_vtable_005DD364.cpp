#include "Unk_main_vtable_005DD364.h"
#include "proto/sub_00372174.h"
#include "main/sub_main_004C8FC4.h"
#include "main/sub_main_0016B670.h"
#include "proto/sub_main_0012FAD8.h"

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

//! 0x003549C8 Unk_main_vtable_005DD364D1Ev
Unk_main_vtable_005DD364::~Unk_main_vtable_005DD364() {
    sub_00139404(m_1a8, m_1ac);
    sub_00372174(m_1a8, m_1b0);
}

//! 0x004C631C sub_main_004C631C
s32 Unk_main_vtable_005DD364::sub_main_004C631C(int row) {
    s32 id = data_0057B718[row].m_id[6];
    Unk_0014D580 *view = GetView();
    s32 r;
    if (sub_main_004C8FC4(view, id) == 0 || sub_main_0016B670(view, id) == 0 || (r = sub_main_0012FAD8(view, id)) != 0) {
        r = 1;
    }
    return r;
}

//! 0x004C63A0 sub_main_004C63A0
s32 Unk_main_vtable_005DD364::sub_main_004C63A0(int row) {
    s32 id = data_0057B718[row].m_id[7];
    Unk_0014D580 *view = GetView();
    s32 r;
    if (sub_main_004C8FC4(view, id) == 0 || sub_main_0016B670(view, id) == 0 || (r = sub_main_0012FAD8(view, id)) != 0) {
        r = 1;
    }
    return r;
}

//! 0x004C6408 sub_main_004C6408
s32 Unk_main_vtable_005DD364::sub_main_004C6408(int row) {
    s32 id = data_0057B718[row].m_id[8];
    Unk_0014D580 *view = GetView();
    s32 r;
    if (sub_main_004C8FC4(view, id) == 0 || sub_main_0016B670(view, id) == 0 || (r = sub_main_0012FAD8(view, id)) != 0) {
        r = 1;
    }
    return r;
}
