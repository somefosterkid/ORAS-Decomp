//@flags: fpreg
//~ 0x004C1990 sub_main_004C1990
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DC668.h"
#include "Unk_main_vtable_005DC830.h"

// reads one command argument of the given kind (1 u8, 2 s16, 3 variable length, 4 random, 5 variable)
extern "C" s32 sub_main_004C1F0C(Unk_main_vtable_005DC830 *parser, const u8 **ptr, Unk_main_vtable_005DC79C *player, Unk_main_vtable_005DC668 *track, s32 kind);

extern "C" s32 sub_main_004C1990(Unk_main_vtable_005DC830 *parser, Unk_main_vtable_005DC668 *track, s32 doNoteOn) {
    Unk_main_vtable_005DC668_Param &param = track->m_param;  // needed for the match
    Unk_main_vtable_005DC79C *player = track->m_player;
    s32 kind = 0;
    s32 kind2 = 0;
    bool useKind = false;
    bool execute = true;

    s32 command = parser->readByte(&param.m_current);
    if (command == 0xA2) {
        command = parser->readByte(&param.m_current);
        execute = param.m_cmpFlag != 0;
    }
    if (command == 0xA3) {
        command = parser->readByte(&param.m_current);
        kind2 = 2;
    } else if (command == 0xA4) {
        command = parser->readByte(&param.m_current);
        kind2 = 4;
    } else if (command == 0xA5) {
        command = parser->readByte(&param.m_current);
        kind2 = 5;
    }
    if (command == 0xA0) {
        command = parser->readByte(&param.m_current);
        kind = 4;
        useKind = true;
    } else if (command == 0xA1) {
        command = parser->readByte(&param.m_current);
        kind = 5;
        useKind = true;
    }

    if ((command & 0x80) == 0) {
        u8 velocity = parser->readByte(&param.m_current);
        if (!useKind) kind = 3;
        s32 length = sub_main_004C1F0C(parser, &param.m_current, player, track, kind);
        s32 key = command + param.m_transpose;
        if (!execute) return 0;
        key = __usat(key, 7);
        if (!param.m_muteFlag && doNoteOn) {
            parser->vf3(track, key, velocity, length > 0 ? length : -1, param.m_tieFlag);
        }
        if (param.m_noteWaitFlag) {
            param.m_wait = length;
            if (length == 0) param.m_noteFinishWait = 1;
        }
    } else {

    s32 value2 = 0;
    s32 value3 = 0;
    switch (command & 0xF0) {
    case 0x80:
        switch (command) {
        case 0x80: {
            s32 wait = sub_main_004C1F0C(parser, &param.m_current, player, track, useKind ? kind : 3);
            if (execute) param.m_wait = wait;
            break;
        }
        case 0x81:
            value2 = sub_main_004C1F0C(parser, &param.m_current, player, track, useKind ? kind : 3);
            if (execute) parser->vf2(track, command, value2, value3);
            break;
        case 0x88: {
            u8 trackNo = parser->readByte(&param.m_current);
            u32 offset = parser->read24(&param.m_current);
            if (execute) parser->vf2(track, command, trackNo, offset);
            break;
        }
        case 0x89: {
            u32 offset = parser->read24(&param.m_current);
            if (execute) parser->vf2(track, command, offset, value3);
            break;
        }
        case 0x8A: {
            u32 offset = parser->read24(&param.m_current);
            if (execute) parser->vf2(track, command, offset, value3);
            break;
        }
        }
        break;
    case 0xB0:
    case 0xC0:
    case 0xD0: {
        Unk_main_vtable_005DC79C* player2 = player;  // needed for the match
        u8 value = sub_main_004C1F0C(parser, &param.m_current, player2, track, useKind ? kind : 1);
        if (kind2 != 0) value3 = sub_main_004C1F0C(parser, &param.m_current, player, track, kind2);
        if (execute) {
            switch (command) {
            case 0xC3:
            case 0xC4:
                value2 = (s8)value;
                break;
            default:
                value2 = value;
                break;
            }
            parser->vf2(track, command, value2, value3);
        }
        break;
    }
    case 0xA0:
        break;
    case 0x90:
        if (execute) parser->vf2(track, command, value2, value3);
        break;
    case 0xE0:
        value2 = (s16)sub_main_004C1F0C(parser, &param.m_current, player, track, useKind ? kind : 2);
        if (execute) parser->vf2(track, command, value2, value3);
        break;
    case 0xF0:
        switch (command) {
        case 0xFE:
            parser->readByte(&param.m_current);
            parser->readByte(&param.m_current);
            break;
        case 0xFF:
            if (execute) return 1;
            break;
        case 0xF0: {
            s32 extended = parser->readByte(&param.m_current);
            switch (extended & 0xF0) {
            case 0x80:
            case 0x90: {
                u8 varNo = parser->readByte(&param.m_current);
                s32 value = (s16)sub_main_004C1F0C(parser, &param.m_current, player, track, useKind ? kind : 2);
                if (execute) parser->vf2(track, (command << 8) + extended, varNo, value);
                break;
            }
            case 0xE0:
                value2 = (u16)sub_main_004C1F0C(parser, &param.m_current, player, track, useKind ? kind : 2);
                if (execute) parser->vf2(track, (command << 8) + extended, value2, value3);
                break;
            case 0xA0:
            case 0xB0:
                value2 = parser->readByte(&param.m_current);
                if (execute) parser->vf2(track, (command << 8) + extended, value2, value3);
                break;
            }
            break;
        }
        default:
            if (execute) parser->vf2(track, command, value2, value3);
            break;
        }
        break;
    }
    }
    return 0;
}
