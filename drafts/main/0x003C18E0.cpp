//@flags: fpreg
//! 0x003C18E0 sub_main_003C18E0
#include "types.h"
#include "main/Unk_main_003C18E0.h"

extern "C" void sub_main_003AE2F8(Unk_main_003C18E0_Node *obj, u8 *base, void *list, u32 count,
                                  Unk_main_003C18E0_Rec *begin, Unk_main_003C18E0_Rec *end);
extern "C" void sub_main_003AE880(Unk_main_003C18E0_Node *obj);
extern "C" void sub_main_003AEB00(Unk_main_003C18E0_Owner *self, Unk_main_003C18E0_BigRec *rec, s32 count);

static __forceinline void CopyVec(Unk_main_003C18E0_Vec *d, const Unk_main_003C18E0_Vec *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static __forceinline void ClearRange(Unk_main_003C18E0_Owner *self, u32 first, u32 last)
{
    u8 *p = self->At(first);
  u8 *end = self->m_40 + self->m_48 * self->m_4c;
  if (last != 0) {
      end = self->At(last);
  }
    while (p < end) {
        reinterpret_cast<Unk_main_003C18E0_BigRec *>(p)->m_114 = 0;
        p += self->m_4c;
    }
}

extern "C" void sub_main_003C18E0(Unk_main_003C18E0_Owner *self)
{
    Unk_main_003C18E0_Rec * h9;
    Unk_main_003C18E0_Node * obj_in_2;
    for (s32 i = 0; i < 8; i++) {
        Unk_main_003C18E0_Node *obj = self->m_e4[i];
        if (obj == 0) {
            continue;
        }
        switch (obj->m_64) {
        case 1:
            {
                Unk_main_003C18E0_Rec *src = obj->m_54;
                Unk_main_003C18E0_Rec *end = obj->m_58;
                if (end < src) {
                    u8 h5 = obj->m_48;
                    u8 * h3 = obj->m_40;
                    u32 h11 = obj->m_4c * h5;
                    end = reinterpret_cast<Unk_main_003C18E0_Rec *>(h3 + h11);
                }
                u8 *base = obj->m_40;
                Unk_main_003C18E0_Owner * h0 = self;
                Unk_main_003C18E0_Owner * h19 = h0;
                {
                    Unk_main_003C18E0_Rec * h17 = end;
                    void * *g_28 = &obj->m_28;
                    if ((*g_28) != 0) {
                        void * h7 = obj->m_28;
                        {
                            u8 *g_48 = &obj->m_48;
                            u8 * h12 = base;
                            u8 * h1 = h12;
                            u8 * h6 = g_48;
                            sub_main_003AE2F8(obj, h1, h7, (*h6), src, h17);
                        }
                    }
                    Unk_main_003C18E0_BigRec *head = reinterpret_cast<Unk_main_003C18E0_BigRec *>(h19->At(src->m_c4));
                    s8 h2 = obj->m_66;
                    if (h2 == 0) {
                        src++;
                        head++;
                    }
                    s32 count = end - src;
                    Unk_main_003C18E0_BigRec * h13 = head;
                    Unk_main_003C18E0_BigRec *dst = h13;
                    for (s32 j = 1; j < count + 1; j++, src++, dst++) {
                        dst->m_94 = src->m_94;
                        h9 = src;
                        CopyVec(dst->m_b0, h9->m_b0);
                        dst->m_a0 = src->m_a0;
                        dst->m_c7 = src->m_c7;
                    }
                    s32 h18 = h13->m_c6;
                    self->v08(h13, h18 + 1, 0);
                    sub_main_003AEB00(self, h13, h13->m_c6);
                    sub_main_003AE880(obj);
                    obj->m_60 += 1.0f;
                    f32 h16 = obj->m_20;
                    if (h16 == 0.0f) {
                        if ((self->m_140 & 0x100) == 0) {
                            obj->m_64 = 3;
                            Unk_main_003C18E0_Rec * h14 = obj->m_54;
                            Unk_main_003C18E0_Rec * h15 = obj->m_58;
                            ClearRange(self, h14->m_c4, h15->m_c4);
                        }
                    } else if (obj->m_1c <= obj->m_14) {
                        if (obj->m_65 != 0) {
                            u16 h10 = obj->m_4a;
                            obj->v06(h10);
                        } else {
                            f32 h4 = obj->m_14;
                            obj->m_18 = h4;
                            obj->m_64 = 2;
                            obj->m_14 = 0.0f;
                        }
                    }
                    break;
                }
            }
        case 2:
            sub_main_003AE880(obj);
            obj_in_2 = obj;
            obj_in_2->m_60 += 1.0f;
            if (obj->m_5c <= obj->m_14) {
                obj->m_64 = 3;
                Unk_main_003C18E0_Node * obj_in = obj;
                ClearRange(self, obj_in->m_54->m_c4, obj_in->m_58->m_c4);
            }
            break;
        }
    }
}
