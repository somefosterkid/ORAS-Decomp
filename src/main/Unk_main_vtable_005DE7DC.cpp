//@flags: fpreg
#include "Unk_main_vtable_005DE7DC.h"

void sub_00409CD8();
#include "Unk_main_vtable_005DD4D0.h"
void sub_001608E0(void* holder);

// ImageDBAccessor destructor: frees what it loaded while the flag at +0x2c is set
static inline void ImageDbRelease(Unk_main_vtable_005DE7DC* self_);
//! 0x003B058C Unk_main_vtable_005DE7DC::~Unk_main_vtable_005DE7DC@D1
//! 0x003B04E8 Unk_main_vtable_005DE7DC::~Unk_main_vtable_005DE7DC@D0
Unk_main_vtable_005DE7DC::~Unk_main_vtable_005DE7DC() {
    ImageDbRelease(this);
}

static inline void ImageDbRelease(Unk_main_vtable_005DE7DC* t) {
    if (t->m_2c) {
        sub_00409CD8();
        if (t->m_14) {
            sub_00139DA4(t->m_14);
            t->m_14 = 0;
        }
        if (t->m_18) {
            sub_00139DA4(t->m_18);
            t->m_18 = 0;
        }
        if (t->m_8) {
            sub_001608E0(t->m_8 + 1);
            if (t->m_8) {
                t->m_8->vf3();
                t->m_8 = 0;
            }
        }
        if (t->m_4) {
            sub_00139DA4(t->m_4);
            t->m_4 = 0;
        }
        t->m_2c = 0;
    }
}
