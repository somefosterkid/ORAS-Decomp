//! DllField:0x00059388 sub_DllField_00059388
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/Unk_DllField_Rec59388.h"

extern "C" s32 sub_DllField_00000418(Unk_DllField_Part129A0 *part);
extern "C" void sub_DllField_00002F40(Unk_DllField_Part129A0 *part, Unk_DllField_Rec59388 *rec);
extern "C" void sub_DllField_00002F48(Unk_DllField_Part129A0 *part, Unk_DllField_Rec59388 *rec);

extern "C" s32 sub_DllField_00059388(s32 arg0, const s32 *args) {
    s32 count = 0;
    s32 v1 = args[1];
    s32 v2 = args[2];
    s32 v3 = args[3];
    s32 v4 = args[4];
    s32 v5 = args[5];
    s32 v6 = args[6];
    s32 v7 = args[7];
    s32 last = args[8];
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    Unk_DllField_EffectSys48Holder_1C *holder = work->m_sys0C->m_1c;
    Unk_DllField_World59388 *world = reinterpret_cast<Unk_DllField_World59388 *>(holder->m_0);
    Unk_DllField_Part129A0 *part = &world->m_129a0;
    Unk_DllField_Rec59388 rec;
    if (sub_DllField_00000418(part) == 0) {
        sub_DllField_00002F48(part, &rec);
        if (rec.m_8[4] == v1) {
            count = 1;
        }
        if (rec.m_8[2] == v2) {
            count++;
        }
        if (rec.m_8[6] == v3) {
            count++;
        }
        if (rec.m_8[7] == v4) {
            count++;
        }
        if (rec.m_8[8] == v5) {
            count++;
        }
        if (rec.m_8[9] == v6) {
            count++;
        }
        if (rec.m_8[10] == v7) {
            count++;
        }
        if (rec.m_8[12] == last) {
            count++;
        }
    } else {
        sub_DllField_00002F40(part, &rec);
        if (rec.m_8[4] == v1) {
            count = 1;
        }
        if (rec.m_8[2] == v2) {
            count++;
        }
        if (rec.m_8[6] == v3) {
            count++;
        }
        if (rec.m_8[7] == v4) {
            count++;
        }
        if (rec.m_8[9] == v5) {
            count++;
        }
        if (rec.m_8[10] == v6) {
            count++;
        }
        if (rec.m_8[11] == v7) {
            count++;
        }
        if (rec.m_8[13] == last) {
            count++;
        }
    }
    return count;
}
