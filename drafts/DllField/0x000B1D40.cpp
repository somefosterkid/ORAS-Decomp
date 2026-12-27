//@flags: fpreg
//! DllField:0x000B1D40 sub_DllField_000B1D40
#include "types.h"
#include "DllField/Unk_DllField_FmPmnFlow.h"
#include "proto/sub_001235A8.h"
#include "DllField/Unk_DllField_struct_00073794_A1.h"

extern "C" extern const Unk_DllField_PmnData data_DllField_000FCB60;
extern "C" s32 sub_DllField_000C620C(Unk_DllField_FmPmnFlow *self);
extern "C" void *sub_DllField_0007108C(Unk_DllField_FmPmnFlow *self);
extern "C" s32 sub_DllField_00003BD0(void *res, u32 *ids);
extern "C" Unk_DllField_struct_00073794_A1 *sub_DllField_00073794(Unk_DllField_FmPmnFlow *self, Unk_DllField_struct_00073794_A1 *rec, s32 first);
extern "C" void sub_DllField_000C61CC(Unk_DllField_FmPmnFlow *self, Unk_DllField_struct_00073794_A1 *rec, Unk_DllField_PmnSlot *slots, Unk_DllField_struct_00073794_A1 *item, s32 n);
extern "C" void sub_DllField_000741C4(Unk_DllField_FmPmnFlow *self, Unk_DllField_struct_00073794_A1 *rec, Unk_DllField_PmnSlot *slots, Unk_DllField_struct_00073794_A1 *item, s32 n);
extern "C" void sub_DllField_000C5F64(Unk_DllField_FmPmnFlow *self, Unk_DllField_struct_00073794_A1 *rec, s32 first, s32 count, s32 n);
extern "C" void sub_DllField_00001280(u32 obj, s32 on);
extern "C" void sub_DllField_000B179C(Unk_DllField_FmPmnFlow *self, s32 index);
extern "C" void *sub_DllField_000004F0(Unk_DllField_PmnEvent *event);
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" Unk_main_vtable_005E1014 *sub_DllField_00005068(void *mem);
extern "C" void sub_DllField_00005070(Unk_main_vtable_005E1014 *list, void *res, Unk_main_Heap *heap, s32 count, s32 size, s32 flags);
extern "C" Unk_DllField_PmnProc *sub_DllField_0000DA88(void *mem, Unk_DllField_PmnProcArg *arg);
extern "C" void sub_DllField_00070EEC(Unk_DllField_PmnProc *proc, u32 *value);
extern "C" void sub_DllField_00005078(Unk_main_vtable_005E0374 *a, Unk_DllField_vtable_00106CA4 *b);

extern "C" s32 sub_DllField_000B1D40(Unk_DllField_FmPmnFlow *self) {
    Unk_DllField_PmnModel *model;
    Unk_DllField_PmnSlot *slots;
    Unk_DllField_struct_00073794_A1 *item;
    void *res;
    void *mem;
    Unk_DllField_PmnOwner *owner;
    void *pmem;
    Unk_DllField_PmnProc *proc;
    u32 *value;
    Unk_DllField_PmnUiRequest *ui;
    u32 *value_in;
    if (sub_DllField_000C620C(self)) {
        return 0;
    }
    if (!sub_DllField_00003BD0(sub_DllField_0007108C(self), self->m_594)) {
        return 0;
    }
    Unk_DllField_PmnEvent * h4 = self->m_8->m_14;
    model = (h4)->m_1c->m_1e4;
    slots = self->GetSlots();
    if (self->m_5d8 < 3) {
        Unk_DllField_struct_00073794_A1 rec = data_DllField_000FCB60.m_recs[0];
        switch (self->m_5d8) {
        case 0:
            sub_DllField_00073794(self, &rec, 1);
            break;
        case 1:
            {
                item = sub_DllField_00073794(self, &rec, 0);
                if (!item) {
                    return 0;
                }
                sub_DllField_000741C4(self, &rec, slots, item, 1);
                break;
            }
        default:
            {
                item = sub_DllField_00073794(self, &rec, 0);
                if (!item) {
                    return 0;
                }
                sub_DllField_000C61CC(self, &rec, slots, item, 1);
                break;
            }
        }
        self->m_5d8++;
        return 0;
    } else if (self->m_5d8 == 3) {
        Unk_DllField_struct_00073794_A1 rec = data_DllField_000FCB60.m_recs[1];
        sub_DllField_000C5F64(self, &rec, 1, 1, 1);
        sub_DllField_00001280(slots[1].m_0, 0);
        self->m_5d8++;
        return 0;
    } else if (self->m_5d8 < 7) {
        sub_DllField_000B179C(self, self->m_5d8 - 4);
        self->m_5d8++;
        return 0;
    } else if (self->m_5d8 == 7) {
        res = sub_DllField_000004F0((h4));
        mem = sub_DllField_000001F8(sizeof(Unk_main_vtable_005E1014), self->m_4->m_4);
        self->m_590 = mem ? sub_DllField_00005068(mem) : 0;
        sub_DllField_00005070(self->m_590, res, self->m_4->m_4, 10, 0x40, 0);
        self->m_5a4.m_0 = self->m_590;
        self->m_5a4.m_4 = self->m_588;
        self->m_5a4.m_10 = self->m_4->m_0;
        self->m_5a4.m_18 = self->GetSlots();
        self->m_5a4.m_1c = 2;
        self->m_5a4.m_8 = self->m_58c;
        self->m_5a4.m_c = self->m_594;
        self->m_5a4.m_14 = self->GetC4();
        self->m_5a4.m_20 = self->GetD0();
        self->m_5a4.m_24 = model->m_c;
        owner = self->m_8;
        pmem = sub_DllField_000001F8(sizeof(Unk_DllField_PmnProc), owner->m_4);
        proc = pmem ? sub_DllField_0000DA88(pmem, &self->m_5a4) : 0;
        proc->m_1c = owner;
        self->m_5cc = proc;
        self->m_5cc->vf2(self->m_8);
        value = &self->m_57c;
        sub_DllField_00070EEC(self->m_5cc, value);
        self->m_5d0->Set(self->m_8, self->m_580, self->m_4->m_0, self->GetC4(), self->GetD0());
        if (self->m_580) {
            sub_DllField_00005078(self->m_580, self->m_5cc->Get24());
        }
        ui = &self->m_e0;
        Unk_main_vtable_005E0374 * h2 = self->m_580;
        Unk_DllField_PmnProc * h3 = self->m_5cc;
        Unk_main_vtable_005E1014 * h1 = self->m_590;
        Unk_DllField_PmnOwner * h0 = self->m_8;
        value_in = value;
        ui->Set(self->m_5d0, h0, h3, h2, h1, self->GetC4(), self->GetD0(), value_in);
        self->m_515 = 0;
        self->m_510 = 0;
        sub_DllField_00001280(slots[0].m_0, 1);
        sub_DllField_00001280(slots[1].m_0, 1);
        self->m_5d8 = 0;
    }
    return 1;
}
