// Walks a PICA200 command buffer: each command is {parameter word, header word, extra words}, padded to 8 bytes.
// Names are guesses.
#ifndef MAIN_PICACOMMANDREADER_H
#define MAIN_PICACOMMANDREADER_H

#include "types.h"

// one decoded command
struct PicaCommand {
    u32 *m_param;  // the first parameter word
    u16 m_register;
    u16 m_6;
    s8 m_isValid;
    u8 m_mask;
    u8 m_extra;
    bool m_consecutive;
};

// a stored command list
struct PicaCommandList {
    u32 *m_data;
    u32 m_words;
};

class PicaCommandReader {
public:
    __forceinline PicaCommandReader(const PicaCommandList &list)
        : m_list(list), m_current(list.m_data) {}

    __forceinline void Next(PicaCommand &command) {
        u32 *end = m_list.m_data + m_list.m_words;
        if (m_current == end) {
            command.m_isValid = 0;
        } else {
            command.m_param = m_current;
            u32 header = m_current[1];
            command.m_register = header;
            command.m_isValid = 1;
            command.m_mask = (header >> 16) & 0xf;
            command.m_extra = header >> 20;
            command.m_consecutive = header >> 31;
            u32 *next = m_current + 2;
            next += command.m_extra;
            if (next >= end) {
                next = end;
            }
            if (next != end && ((next - m_list.m_data) & 1)) {
                next++;
            }
            m_current = next;
        }
    }

private:
    PicaCommandList m_list;
    u32 *m_current;
};

#endif
