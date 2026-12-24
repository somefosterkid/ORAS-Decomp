// nw::gfx graphics file and its dictionaries (g6t921; started by g6t906, from code.bin 0x0030E680 / 0x0030EB2C, which
// walk the file's dictionaries to set up / clean up every resource; ResDicData is in nw_gfx_Model_g6t888.h). Names
// are ours.
#ifndef NW_GFX_RESGRAPHICSFILE_G6T921_H
#define NW_GFX_RESGRAPHICSFILE_G6T921_H
#include "types.h"
#include "nw_gfx_Model_g6t888.h"

namespace nw { namespace gfx {

// a dictionary of a graphics file: entry count and a self-relative pointer to the dictionary
struct ResDicRef {
    s32 m_Count;
    ResPtr<ResDicData> m_Dic;
};

// the graphics file's data: after the file and data block headers, 16 dictionaries in the order the file stores them
struct ResGraphicsFileData {
    u8 m_Header[0x1c];
    ResDicRef m_Dics[16];       // +0x1c; 15 = the particle emitters (code.bin 0x0039C5F4)
};
// the handle (ResGraphicsFile) is declared in nw_gfx_Model_g6t888.h

} }

#endif
