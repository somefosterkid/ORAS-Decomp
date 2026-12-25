//@flags: fpreg
//! 0x00340E18 sub_main_00340E18
#include "types.h"
#include <new>
#include "HeapNew.h"
#include "Unk_DListOwner.h"
#include "Unk_main_vtable_005DCDF8.h"
#include "Unk_main_vtable_005DCEC4.h"
#include "main/Unk_main_ProfileData.h"
#include "main/Unk_Rec28_004E7328.h"
#include "Unk_main_vtable_005DCF0C.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_0014E380.h"
#include "proto/sub_main_00362580.h"
#include "DllField/FieldSmall.h"

extern "C" {
bool sub_main_004E7328(Unk_main_ProfileData *src, Unk_Rec28_004E7328 *rec);
void sub_main_004EAAA0(FieldPartF *a0, s32 a1, Unk_main_vtable_005DE3BC *buf);
void sub_main_003422AC(Unk_main_vtable_005DCEC4 *obj, const void *text, Unk_main_Heap *heap, s32 id, s8 a4, bool a5);
u32 sub_004E73F4(Unk_main_ProfileData *src);
void sub_main_00340CFC(Unk_main_vtable_005DCDF8 *self, Unk_main_ProfileViewArg *env, Unk_main_ProfileData *src);
void sub_main_003425FC(Unk_main_vtable_005DCEC4 *obj, s32 value, s32 id, Unk_main_Heap *heap, s32 label);
void sub_00361EBC(void *msg, Unk_main_vtable_005DE3BC *str, s32 id);
void sub_main_0034152C(Unk_main_vtable_005DCDF8 *self, s32 page, Unk_Rec28_004E7328 *rec);
}

static __forceinline void AddHistory(Unk_main_vtable_005DCEC4 *lines, const s32 &label, Unk_main_ProfileData *const &src) {
    Unk_main_ProfileLinePos pos = lines->NextPos();
    lines->Add(new (lines->m_4->m_4) Unk_main_vtable_005DCF0C(pos, lines->m_30, label, src));
}


extern "C" void sub_main_00340E18(Unk_main_vtable_005DCDF8 *self, Unk_main_ProfileViewArg *env, Unk_main_ProfileData *src) {
    Unk_Rec28_004E7328 rec;
    bool found = sub_main_004E7328(src, &rec);
    s32 kept = 0x11;
    s32 kept_2 = 0x13;
    if (self->m_10a1 != 0) {
        Unk_main_vtable_005DE3BC str(0x80, env->m_4);
        sub_main_004EAAA0(&static_cast<FieldGameSys *>(sub_0014E380())->m_1c->m_00->m_129a0, 0, &str);
        sub_main_003422AC(self->m_7c, str.Get4(), self->m_1098->m_4, 0xe, self->m_10a1, 1);
    } else {
        sub_main_003422AC(self->m_7c, src->GetName(), self->m_1098->m_4, sub_004E73F4(src) ? 0xf : 0xe, self->m_10a1, 1);
    }
    AddHistory(self->m_7c, kept, src);
    sub_main_00340CFC(self, env, src);
    if (found) {
        {
            const s32 &k = 0x12;
            Unk_main_vtable_005DCDF8 * self_in = self;
            sub_main_003425FC(self_in->m_7c, rec.m_8_0, kept_2, self_in->m_1098->m_4, k);
            sub_main_003425FC(self->m_7c, rec.m_8_20, 0x15, self->m_1098->m_4, 0x14);
            Unk_main_vtable_005DE3BC str(0x80, env->m_4);
            u32 money = rec.m_10_41;
            u32 high = sub_main_0016FACC(money, 100).m_quot;
            u32 low = sub_main_0016FACC(money, 100).m_rem;
            sub_main_00362580(self->m_5c, 0, high, 3, 0, 1);
            sub_main_00362580(self->m_5c, 1, low, 2, 2, 1);
            sub_00361EBC(self->m_5c, &str, 0xfd);
            sub_main_003422AC(self->m_7c, str.Get4(), self->m_1098->m_4, 0xfc, 0, 0);
        }
        sub_main_0034152C(self, self->m_10a1, &rec);
    }
}
