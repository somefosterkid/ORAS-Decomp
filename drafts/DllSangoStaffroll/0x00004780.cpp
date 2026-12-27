//! DllSangoStaffroll:0x00004780 sub_DllSangoStaffroll_00004780
#include "types.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_Roll_00004780.h"

typedef Unk_DllSangoStaffroll_Roll_00004780 Roll;

extern "C" Roll::Func data_DllSangoStaffroll_00006008[];

extern "C" void *sub_DllSangoStaffroll_00000190(u32 size, void *heap);
extern "C" void sub_DllSangoStaffroll_000001A0(void *p);
extern "C" void sub_DllSangoStaffroll_000001F0(s32 a, s32 b, s32 c);
extern "C" void sub_DllSangoStaffroll_00000398(void *p, s32 a);
extern "C" void *sub_DllSangoStaffroll_000003B0(u32 size, void *heap);
extern "C" void *sub_DllSangoStaffroll_000003E0(void *p);
extern "C" void sub_DllSangoStaffroll_000003E8(void *allocator, void *p);
extern "C" void sub_DllSangoStaffroll_000003F0(void *allocator, void *p);
extern "C" void *sub_DllSangoStaffroll_00000408(void *p);
extern "C" void *sub_DllSangoStaffroll_00000658(s32 a);
extern "C" Unk_DllSangoStaffroll_Obj_00004780 *sub_DllSangoStaffroll_00000660(void *self, void *a, s32 b, void *heap, s32 c, s32 d);
extern "C" void sub_DllSangoStaffroll_00000668(Unk_DllSangoStaffroll_ArcLarge_00004780 *arc, void *heap, s32 id, s32 mode);
extern "C" u32 sub_DllSangoStaffroll_00000670(Unk_DllSangoStaffroll_ArcLarge_00004780 *arc, s32 index);
extern "C" void sub_DllSangoStaffroll_00000678(Unk_DllSangoStaffroll_ArcLarge_00004780 *arc, s32 index, void *dst);
extern "C" void sub_DllSangoStaffroll_00000680(Unk_DllSangoStaffroll_ArcLarge_00004780 *arc);
extern "C" void sub_DllSangoStaffroll_00000688(void *p, s32 a);
extern "C" void sub_DllSangoStaffroll_00000690(void *p, s32 a);
extern "C" void sub_DllSangoStaffroll_00000698(void *p, s32 a);
extern "C" void sub_DllSangoStaffroll_000006A0(void *p);
extern "C" void sub_DllSangoStaffroll_000006A8(void *p);
extern "C" void sub_DllSangoStaffroll_00003B7C(Roll *self);
extern "C" void sub_DllSangoStaffroll_00003CE4(Roll *self);
extern "C" void sub_DllSangoStaffroll_0000436C(Roll *self);

static __forceinline void Advance(Roll *self)
{
    self->m_seq.Next();
    self->m_seq.m_cont = true;
}

static __forceinline void Update(Roll *self)
{
    if (self->m_74) {
        if ((self->*(self->m_74))()) {
            self->SetFunc(data_DllSangoStaffroll_00006008[1]);
        }
    }
}

static __forceinline void LoadData(Roll *self)
{
    Unk_DllSangoStaffroll_ArcLarge_00004780 arc;
    sub_DllSangoStaffroll_00000668(&arc, self->m_4, 0xe6, 1);
    u32 size = sub_DllSangoStaffroll_00000670(&arc, 0);
    self->m_68 = size / 0x28;
    if (size % 0x28 != 0) {
        sub_DllSangoStaffroll_000001F0(0, 0, 0);
    }
    self->m_64 = sub_DllSangoStaffroll_000003B0(self->m_68 * 0x28, self->m_4);
    sub_DllSangoStaffroll_00000678(&arc, 0, self->m_64);
    sub_DllSangoStaffroll_00000680(&arc);
}

extern "C" void sub_DllSangoStaffroll_00004780(Roll *self) {
    void *mem;
    Unk_DllSangoStaffroll_Obj_00004780 *obj;
    Unk_DllSangoStaffroll_Config_00004780 *config;
    void *p;
    void *allocator;
    s32 i;
    Roll *self_in;
    do {
        switch (self->m_seq.m_state) {
        case 0:
            self->m_seq.m_cont = false;
            if (self->m_54 == 1) {
                self->m_seq.SetState(1);
                self->m_seq.m_cont = true;
                self->m_54 = 0;
            }
            break;
        case 1:
            {
                mem = sub_DllSangoStaffroll_00000190(0x28, self->m_4);
                obj = mem ? sub_DllSangoStaffroll_00000660(mem, sub_DllSangoStaffroll_00000658(8), 0x29, self->m_4, 1, 5) : 0;
                self->m_60 = obj;
                LoadData(self);
                config = self->m_20;
                Roll * h1 = self;
                if (self->m_20->m_0 == 0) {
                    if (self->m_20->m_4 == 0) {
                        self->m_68 = 0x2B2;
                    }
                    self->m_seq.Next();
                } else {
                    if (self->m_20->m_0 == 3) {
                        self->m_6c = 0x2B3;
                    }
                    h1->m_seq.Next();
                }
                self->m_seq.m_cont = true;
                break;
            }
        case 2:
            sub_DllSangoStaffroll_0000436C(self);
            break;
        case 3:
            self->SetFunc(data_DllSangoStaffroll_00006008[0]);
            self->m_seq.SetState(4);
            self->m_seq.m_cont = false;
            break;
        case 4:
            {
                self->m_seq.m_cont = false;
                p = sub_DllSangoStaffroll_00000408(self->m_14);
                sub_DllSangoStaffroll_00000398(p, 0);
                sub_DllSangoStaffroll_00000688(p, 0);
                sub_DllSangoStaffroll_00000690(p, 0);
                sub_DllSangoStaffroll_00000698(p, 0);
                if (self->m_54 == 2) {
                    self->m_seq.Next();
                    self->m_seq.m_cont = true;
                    self->m_54 = 0;
                } else if (self->m_58) {
                    if (self->m_74) {
                        if ((self->*(self->m_74))()) {
                            self->SetFunc(data_DllSangoStaffroll_00006008[1]);
                        }
                    }
                    sub_DllSangoStaffroll_00003B7C(self);
                    sub_DllSangoStaffroll_00003CE4(self);
                }
                break;
            }
        case 5:
            self->m_30->m_b7 = (u8)(self->m_30->m_b7 & 0xFE);
            self->m_3c->m_b7 = (u8)(self->m_3c->m_b7 & 0xFE);
            self->m_seq.Next();
            self->m_seq.m_cont = false;
            break;
        case 6:
            Roll * h0 = self;
            {
                allocator = sub_DllSangoStaffroll_000003E0(self->m_1c);
                for (i = 0; i < 20; i++) {
                    if (self->m_88[i]) {
                        delete self->m_88[i];
                        self->m_88[i] = 0;
                    }
                }
                sub_DllSangoStaffroll_000003E8(allocator, self->m_38);
                self->m_38 = 0;
                sub_DllSangoStaffroll_000003E8(allocator, self->m_2c);
                self->m_2c = 0;
                sub_DllSangoStaffroll_000003F0(allocator, self->m_28);
                self->m_28 = 0;
                if (self->m_24) {
                    sub_DllSangoStaffroll_000006A0(self->m_24);
                    self->m_24 = 0;
                }
                self->m_3c = 0;
                h0->m_38 = 0;
                self->m_30 = 0;
                self->m_2c = 0;
                self->m_28 = 0;
                self_in = self;
                if (self_in->m_64) {
                    sub_DllSangoStaffroll_000001A0(self_in->m_64);
                    self->m_64 = 0;
                }
                if (self->m_60) {
                    delete self->m_60;
                    self->m_60 = 0;
                }
                Advance(self);
                break;
            }
        case 7:
            self->m_seq.SetState(8);
            self->m_seq.m_cont = true;
            break;
        default:
            self->m_seq.m_cont = false;
            break;
        }
    } while (self->m_seq.m_cont);
    if (self->m_38) {
        sub_DllSangoStaffroll_000006A8(self->m_38);
    }
    if (self->m_2c) {
        sub_DllSangoStaffroll_000006A8(self->m_2c);
    }
}
