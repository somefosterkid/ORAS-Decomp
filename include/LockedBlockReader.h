#pragma once
#include "types.h"

namespace nn {
namespace nex {

struct LockedBlockReader {
    u8 ReadByte14();
    u8 ReadByte19();
    u8 ReadByte17();
    u32 ReadByte18();
    u32 ReadBits15();
    u32 ReadBits05();
    u32 ReadBits10();
    u32 ReadByte1A();
    u32 ReadByte1B();
    u32 ReadBits20();
    u32 ReadBits25();
    u32 ReadWord08();
    u32 ReadByte15Shift3();
    u16 ReadU16At00();
};

}
}

// A wrapper whose member at +0xc is the block reader; the selector picks one field reader.
struct Unk_ReaderHolder {
    u8 m_00[0xc];
    nn::nex::LockedBlockReader *m_0c;
};
