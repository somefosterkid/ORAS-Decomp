//@flags: fpreg
//! DllField:0x0006D970 sub_DllField_0006D970
#include "types.h"
#include "DllField/Unk_DllField_0006D970.h"
#include "DllField/Unk_DllField_000C8FF4.h"
#include "DllField/Unk_DllField_000C62E0.h"
#include "DllField/Unk_DllField_000D2BE0.h"
#include "proto/sub_DllField_000010A8.h"
#include "DllField/sub_DllField_00003C00.h"
#include "DllField/sub_DllField_00003C08.h"
#include "DllField/sub_DllField_00003C10.h"
#include "DllField/sub_DllField_00003C18.h"
#include "DllField/sub_DllField_00003C20.h"

extern "C" {
extern const Unk_data_DllField_000FA088 data_DllField_000FA088[];
}

extern "C" void sub_DllField_0006D970(Unk_DllField_0006D970 *self)
{
    s32 i = 0;
    do {
        Unk_main_CueReader *reader = static_cast<Unk_main_CueReader *>(sub_DllField_000010A8(self->m_e8, i));
        s32 state = sub_DllField_00003C00(reader);
        if ((sub_DllField_00000B40(reader) != 0) && (sub_DllField_00000B38(reader, 2) == 0)) {
            if ((sub_DllField_00002588(reader) != 0) && (state != 5)) {
                s32 kind = sub_DllField_00003C08(reader);
                s32 count = sub_DllField_00003C10(reader);
                if ((kind != 0) && (count == 0)) {
                    switch (data_DllField_000FA088[kind].m_2) {
                    default:
                        break;
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 11:
                    case 12:
                    case 13:
                        state = 4;
                        break;
                    }
                }
            }
            if ((sub_DllField_00002588(reader) != 0) && (state == 5)) {
                state = 0;
            }
            if ((sub_DllField_00002588(reader) == 0) && (state != 5)) {
                s32 kind = sub_DllField_00003C08(reader);
                s32 count = sub_DllField_00003C10(reader);
                if ((kind != 0) && ((count > 0) || (state == 4))) {
                    sub_DllField_00003C18(reader, (u8) data_DllField_000FA088[kind].m_8);
                }
                state = 5;
            }
            sub_DllField_00003C20(reader, state);
        }
        i += 1;
    } while (i < 6);
}
