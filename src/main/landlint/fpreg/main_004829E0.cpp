//@flags: fpreg
//! 0x004829E0 sub_main_004829E0
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "Unk_Disp_004829E0.h"

extern "C" void sub_main_00195BF8(Mtx34* out, const Mtx34* a, const Mtx34* b);
extern "C" void sub_main_00195D10(Mtx34* out, Vec3* scale, Mtx34* in);
extern "C" void sub_main_00377C10(Unk_Node_004829E0* node, int f);
extern "C" void sub_main_0039321C(Unk_Node_004829E0* node, Mtx34* m, int f);
extern "C" void sub_main_004CB9A0(Unk_Node_004829E0* node, Mtx34* out);

extern "C" void sub_main_004829E0(Unk_Disp_004829E0* self, const Mtx34* view) {
    Vec3 scale;
    scale.Set(-1.0f, 1.0f, 1.0f);
    Mtx34 m;
    Unk_Node_004829E0* last;
    if (self->m_14 == 0) {
        self->m_10->vf18();
        sub_main_004CB9A0(self->m_10, &m);
        sub_main_00195BF8(&m, &m, view);
        if (self->m_71 != 0) {
            sub_main_00195D10(&m, &scale, &m);
        }
        last = self->m_10;
    } else {
        Unk_Node_004829E0* node = self->m_10;
        sub_main_00377C10(node, 1);
        sub_main_004CB9A0(node->m_98, &m);
        sub_main_00195BF8(&m, &m, view);
        if (self->m_71 != 0) {
            sub_main_00195D10(&m, &scale, &m);
        }
        sub_main_0039321C(node->m_98, &m, 1);
        sub_main_004CB9A0(node->m_9c, &m);
        sub_main_00195BF8(&m, &m, view);
        if (self->m_71 != 0) {
            sub_main_00195D10(&m, &scale, &m);
        }
        sub_main_0039321C(node->m_9c, &m, 1);
        last = node;
        if (node->m_94 != 0) {
            last = node->m_94;
        }
        sub_main_004CB9A0(last, &m);
        sub_main_00195BF8(&m, &m, view);
        if (self->m_71 != 0) {
            sub_main_00195D10(&m, &scale, &m);
        }
        last = node;
        if (node->m_94 != 0) {
            last = node->m_94;
        }
    }
    sub_main_0039321C(last, &m, 1);
}
