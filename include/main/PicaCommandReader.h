// Walks a PICA200 command buffer: each command is {parameter word, header word, extra words}, padded to 8 bytes.
// Names are guesses.
#ifndef MAIN_PICACOMMANDREADER_H
#define MAIN_PICACOMMANDREADER_H

#include "types.h"
#include "main/PicaUniform.h"

// one decoded command
struct PicaCommand {
    void SetValid(const s8 &valid) { m_isValid = valid; }

    PicaWord *m_param;  // the first parameter word
    PicaWord *m_extraParams;  // the words behind the header, 0 when there are none
    u16 m_register;
    u16 m_6;
    s8 m_isValid;
    u8 m_mask;
    u8 m_extra;
    bool m_consecutive;
};

// a stored command list
struct PicaCommandList {
    PicaWord *m_data;
    u32 m_words;
};

class PicaCommandReader {
public:
    __forceinline PicaCommandReader(const PicaCommandList &list)
        : m_list(list), m_current(list.m_data) {}

    __forceinline void Next(PicaCommand &command) {
        PicaWord *end = m_list.m_data + m_list.m_words;
        if (m_current == end) {
            command.m_isValid = 0;
        } else {
            command.m_param = m_current++;
            u32 header = m_current++->m_U32;
            command.m_register = header;
            command.m_isValid = 1;
            command.m_mask = (header >> 16) & 0xf;
            command.m_extra = header >> 20;
            command.m_consecutive = header >> 31;
            command.m_extraParams = command.m_extra != 0 ? m_current : 0;
            m_current += command.m_extra;
            m_current = m_current < end ? m_current : end;
            if (m_current != end) {
                u32 odd = (m_current - m_list.m_data) & 1;
                if (odd != 0) {
                    m_current++;
                }
            }
        }
    }

    // the same step as code.bin 0x0039B798 inlines it in its loop: valid set through a reference, the sequence bit
    // converted to bool
    __forceinline void Read(PicaCommand &command) {
        PicaWord *end = m_list.m_data + m_list.m_words;
        if (m_current == end) {
            command.m_isValid = 0;
        } else {
            command.m_param = m_current++;
            u32 header = m_current++->m_U32;
            command.m_register = header;
            command.SetValid(1);
            command.m_mask = (header >> 16) & 0xf;
            command.m_extra = header >> 20;
            u32 consecutive = header >> 31;
            command.m_consecutive = consecutive != 0;
            command.m_extraParams = command.m_extra != 0 ? m_current : 0;
            m_current += command.m_extra;
            m_current = m_current < end ? m_current : end;
            if (m_current != end) {
                u32 odd = (m_current - m_list.m_data) & 1;
                if (odd != 0) {
                    m_current++;
                }
            }
        }
    }

private:
    PicaCommandList m_list;
    PicaWord *m_current;
};

// A reader with its current command.
class PicaCommandIterator {
public:
    __forceinline PicaCommandIterator(const PicaCommandList &list) : m_reader(list) { m_reader.Next(m_command); }
    __forceinline bool IsValid() const { return m_command.m_isValid; }
    __forceinline void operator++() { m_reader.Next(m_command); }
    __forceinline void Advance() { m_reader.Read(m_command); }

    PicaCommandReader m_reader;
    PicaCommand m_command;
};

#endif
