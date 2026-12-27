//@flags: O2
//! 0x00480DC8 sub_main_00480DC8
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "main/Unk_main_ModelLoadRequest_00480DC8.h"
#include "main/sub_main_004813AC.h"
#include "main/sub_main_00397F0C.h"
#include "main/sub_main_00481204.h"
#include "main/sub_main_0014EA9C.h"

static __forceinline void Piece2(Unk_main_vtable_005E118C *self, s32 index, Unk_main_004C9300 *set) { sub_main_00397F0C(self, index, set); }
extern "C" void sub_main_00480DC8(Unk_main_vtable_005E118C *self, void *source, Unk_main_004C9300 *set, s32 a3, s32 index) {
    s32 kind = sub_main_004813AC(set);
    if (a3 == 0) {
        if (set == 0) {
            if (self->m_160[index] != 0) {
                if (self->m_160 != 0) {
                    if (self->m_160[index]->m_0 != 0) {
                        delete[] self->m_160[index]->m_0;
                        self->m_160[index]->m_0 = 0;
                        if (self->m_160[index] == 0) {
                            return;
                        }
                    }
                    delete self->m_160[index];
                    self->m_160[index] = 0;
                    return;
                }
                return;
            }
            sub_main_00397F0C(self, index, set);
        } else {
            if (self->vf47(index) == 0) {
                Unk_main_ModelLoadRequest_00480DC8 request(set);
                void *from = source;  // needed for the match
                self->vf46(from, index, &request);
            }
            switch (kind) {
            case 0:
                Piece2(self, index, set);
                break;
            case 1:
                sub_main_00481204(self, source, set, a3, index);
                break;
            default:
                sub_main_0014EA9C(0, 0, 0);
                break;
            }
        }
    } else {
        sub_main_0014EA9C(0, 0, 0);
    }
}
