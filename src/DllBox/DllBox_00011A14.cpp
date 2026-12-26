//! DllBox:0x00011A14 sub_DllBox_00011A14
#include "types.h"
#include "proto/sub_DllBox_00011A14.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_00000198.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/sub_DllBox_000001C8.h"
#include "DllBox/sub_DllBox_00000580.h"
#include "DllBox/sub_DllBox_00000588.h"
#include "DllBox/sub_DllBox_00000590.h"
#include "gdata/DllBox.h"

// Shows one of the box screen's help messages in the text window; the ones with a name or a number set it first.
extern "C" void sub_DllBox_00011A14(Unk_DllBoxUiCtx *ui, u32 message, u32 *arg, Unk_DllBoxSink *sink, u32 number)
{
    s32 row = 1;
    switch (message) {
    case 0:
        sub_DllBox_00000580(ui->m_04, 0, sink);
        sub_DllBox_00000588(ui->m_04, 2, 0x58, 0x56, arg);
        break;
    case 1:
        sub_DllBox_00000590(ui->m_04, 0, sub_DllBox_00000198(sink), 1);
        sub_DllBox_00000588(ui->m_04, 2, 0x58, 0x60, arg);
        break;
    case 2:
        sub_DllBox_00000590(ui->m_04, 0, sub_DllBox_00000198(sink), 1);
        sub_DllBox_00000588(ui->m_04, 2, 0x58, 0x62, arg);
        break;
    case 3:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x61, arg);
        break;
    case 4:
        row = 2;
        sub_DllBox_000001C8(ui->m_04, 2, 0x14B, 0x7E, arg);
        break;
    case 5:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x63, arg);
        break;
    case 6:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x7C, arg);
        break;
    case 7:
        row = 2;
        sub_DllBox_000001C8(ui->m_04, 2, 0x14B, 0x7D, arg);
        break;
    case 8:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x55, arg);
        break;
    case 9:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x5C, arg);
        break;
    case 10:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x5E, arg);
        break;
    case 11:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x5F, arg);
        break;
    case 12:
        row = 0;
        sub_DllBox_000001C8(ui->m_04, 2, 0x53, 0x5D, arg);
        break;
    case 13:
        row = 2;
        sub_DllBox_000001C8(ui->m_04, 2, 0x14B, 0x80, arg);
        break;
    case 14:
        row = 2;
        sub_DllBox_000001C8(ui->m_04, 2, 0x14B, 0x6F, arg);
        break;
    case 15:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x65, arg);
        break;
    case 16:
        sub_DllBox_00000580(ui->m_04, 0, sink);
        sub_DllBox_00000588(ui->m_04, 2, 0x58, 0x66, arg);
        break;
    case 17:
        sub_DllBox_00000580(ui->m_04, 0, sink);
        sub_DllBox_00000588(ui->m_04, 2, 0x58, 0x67, arg);
        break;
    case 18:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x6A, arg);
        break;
    case 19:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x58, arg);
        break;
    case 20:
        row = 2;
        sub_DllBox_000001C8(ui->m_04, 2, 0x14B, 0x6B, arg);
        break;
    case 21:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x6C, arg);
        break;
    case 22:
        sub_DllBox_00000580(ui->m_04, 0, sink);
        sub_DllBox_00000588(ui->m_04, 2, 0x58, 0x6D, arg);
        break;
    case 23:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x6E, arg);
        break;
    case 24:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x64, arg);
        break;
    case 25:
        row = 0;
        sub_DllBox_000001C8(ui->m_04, 2, 0x53, 0x59, arg);
        break;
    case 26:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x5A, arg);
        break;
    case 27:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x5B, arg);
        break;
    case 28:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x77, arg);
        break;
    case 29:
        row = 2;
        sub_DllBox_000001C8(ui->m_04, 2, 0x14B, 0x75, arg);
        break;
    case 30:
        row = 2;
        sub_DllBox_000001C8(ui->m_04, 2, 0x14B, 0x7A, arg);
        break;
    case 31:
        row = 2;
        sub_DllBox_000001C8(ui->m_04, 2, 0x14B, 0x76, arg);
        break;
    case 32:
        row = 2;
        sub_DllBox_000001C8(ui->m_04, 2, 0x14B, 0x74, arg);
        break;
    case 33:
        row = 2;
        sub_DllBox_000001C8(ui->m_04, 2, 0x14B, 0xC9, arg);
        break;
    case 34:
        row = 2;
        sub_DllBox_000001C8(ui->m_04, 2, 0x14B, 0xCC, arg);
        break;
    case 35:
        sub_DllBox_00000590(ui->m_04, 0, number, 1);
        sub_DllBox_00000588(ui->m_04, 2, 0x58, 0x68, arg);
        break;
    case 36:
        sub_DllBox_000001C8(ui->m_04, 2, 0x58, 0x69, arg);
        break;
    }
    const s32 *panes = &data_DllBox_000208D0 + row * 2;
    for (s32 i = 0; i < 2; i++) {
        sub_DllBox_000001B8(ui->m_04, 2, panes[i], 1);
    }
}
