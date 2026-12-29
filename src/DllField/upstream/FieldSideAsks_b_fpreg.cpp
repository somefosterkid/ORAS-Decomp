//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldSideAsks.cpp
#include "types.h"
#include "DllField/upstream/FieldSideAsks.h"
#include "DllField/upstream/FieldSideAsks_b.h"

static Unk_DllField_StageI* AddStage(void* list, void* process) {
    void* room = f_DllField_000001F8(0x2C, f_DllField_00000C18(list));
    Unk_DllField_StageI* stage = room != 0 ? f_DllField_00003310(room, f_DllField_00000C18(list)) : 0;
    stage->unk_14 = process;
    f_DllField_00000C28(list, stage);
    return stage;
}

static u8* RowOfT(void* table) {
    if (!f_DllField_00004280(table, 3, 0)) {
        return 0;
    }
    return f_DllField_000030B8(table, 3, 0);
}
//! DllField:0x0005FC38 f_DllField_0005FC38
extern "C" s32 f_DllField_0005FC38(Unk_At5FC38* a0, const s32* a1) {
    u16 id = a1[1];
    u16 kind = a1[2];
    Unk_DllField_FieldI* field = f_DllField_00001048()->unk_C;
    Unk_DllField_ViewI* view = field->unk_1C;
    void* hold = a0->unk_44->unk_90;
    if (f_DllField_00001C38(view->unk_28) != 0xA) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    if (f_DllField_00003308(view->unk_0->m_20400) == 0) {
        f_DllField_00000330(0, 0, 0);
    } else {
        void* list = field->unk_18;
        void* world = field->unk_48;
        Unk_DllField_StageI* stage = AddStage(list, f_DllField_00000C10(data_005F46F0, 0));
        f_DllField_00003318(stage, world, hold, id, kind);
    }
    return 0;
}

//! DllField:0x00097EA0 f_DllField_00097EA0
extern "C" u32 f_DllField_00097EA0(Unk_At97EA0* a0, Unk_DllField_FoeI* a1, u32 a2, u32 a3, u32 a4) {
    f_DllField_00000C00(a0->unk_4->unk_C);
    Unk_DllField_MixI mix;
    f_DllField_0007E168(&mix);
    u8* row = RowOfT(a1->unk_1C->unk_28);
    if (row == 0) {
        return 0;
    }
    u32 rest = row[a2] - 1;
    if (rest == 0) {
        return 0;
    }
    f_DllField_0007DE7C(&mix, a1, 1, a3, a2, a1->unk_2C->unk_1C);
    u32 part = f_DllField_0007DD5C(&mix, rest + a4, a1->unk_40, a0->unk_4);
    if (part <= f_DllField_00000BF8(0x64)) {
        return 0;
    }
    if (!f_DllField_0007DC4C(&mix, row, 3)) {
        return 0;
    }
    void* log = a1->unk_18;
    return f_DllField_000048B0(log, a1, &mix, 1, -1);
}
