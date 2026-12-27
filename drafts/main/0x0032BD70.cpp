//! 0x0032BD70 sub_main_0032BD70
#include "types.h"
struct Unk_main_Rtti { const Unk_main_Rtti *m_parent; };
class Unk_main_Owner { public: virtual const Unk_main_Rtti *GetRtti(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); };
struct Unk_main_Stream;
struct Unk_main_StreamRef { Unk_main_Stream *m_obj; };
class Unk_main_Stream : public Unk_main_Owner {
public:
    virtual bool vf6();
    virtual void vf7();
    u8 m_pad04[0x29dc];
    Unk_main_StreamRef *m_29e0;
};
extern const Unk_main_Rtti data_006173E8;
extern "C" Unk_main_StreamRef *sub_main_0032BD70(Unk_main_StreamRef *self, Unk_main_Owner **src)
{
    self->m_obj = 0;
    Unk_main_Owner *o;
    s32 h0_0 = src != 0 && (o = *src) != 0;
    const Unk_main_Rtti *want = &data_006173E8;
    if (h0_0) {
        const Unk_main_Rtti *r = o->GetRtti();
        Unk_main_Stream *s = 0;
        do {
            if (r == want) {
                s = static_cast<Unk_main_Stream *>(o);
                break;
            }
            r = r->m_parent;
        } while (r != 0);
        if (s != 0) {
            Unk_main_StreamRef * h0 = self;
            h0->m_obj = s;
            if (s->vf6()) {
                self->m_obj->vf7();
            }
            self->m_obj->m_29e0 = self;
        }
    }
    return self;
}
