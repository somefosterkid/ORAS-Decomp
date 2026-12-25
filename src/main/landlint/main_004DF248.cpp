//! 0x004DF248 sub_main_004DF248
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "main/sub_main_0019C2C8.h"
#include "main/Unk_004DF248_Attrs.h"
#include "main/sub_main_003016E0.h"
#include "main/sub_main_0019C2D0.h"
#include "main/sub_main_0019C3E0.h"
#include "main/sub_main_004DCD68.h"

extern "C" void sub_main_004DF248(field::mmodel::MoveModelBase *moveModelBase, Unk_004DF248_Attrs *attrs) {
    Unk_004DF248_Attrs *out = attrs;  // needed for the match
    PositionRequest rec;
    sub_main_0019C2C8(&rec, moveModelBase->ptr_8a0->m_7c, moveModelBase->ptr_8a0);
    out->m_0 = 0;
    out->m_2 = 0;
    out->m_4 = 2;
    out->m_6 = 2;
    sub_main_003016E0(out->m_8, sizeof(out->m_8));
    sub_main_0019C2D0(&rec, &moveModelBase->sub_e8, 1);
    if (sub_main_0019C3E0(&rec, -9.0f, -9.0f) != 0) {
        sub_main_004DCD68(moveModelBase, &rec, &out->m_8[0]);
    }
    sub_main_0019C2D0(&rec, &moveModelBase->sub_e8, 1);
    if (sub_main_0019C3E0(&rec, 9.0f, -9.0f) != 0) {
        sub_main_004DCD68(moveModelBase, &rec, &out->m_8[1]);
    }
    sub_main_0019C2D0(&rec, &moveModelBase->sub_e8, 1);
    if (sub_main_0019C3E0(&rec, -9.0f, 9.0f) != 0) {
        sub_main_004DCD68(moveModelBase, &rec, &out->m_8[2]);
    }
    sub_main_0019C2D0(&rec, &moveModelBase->sub_e8, 1);
    if (sub_main_0019C3E0(&rec, 9.0f, 9.0f) != 0) {
        sub_main_004DCD68(moveModelBase, &rec, &out->m_8[3]);
    }
}
